
## Prerequisites
* docker

## Initialization
After cloning this project, if it was not pulled using --recursive-submodules then the submodules can be initialized using:
```bash
git submodule update --init --recursive
```
To compile custom libraries for the pico, you can add the path to the compile.sh script and run it:
```bash
./compile.sh
```

## ROS Packages
You have to source your install folder which comes when you run 
```bash
colcon build
```

either your put in into ~/.bashrc: 
```bash
source <Workspace folder>/Intercropping-hitch-controller/install/setup.bash
```
remember to source .bashrc if you want to reuse the terminal

or you just run the command the source command in every terminal

## Compiling for pico
in ```/firmware/hitch_controller_pico/build/```
```
cmake -S .. -B build_pico -G Ninja -DPICO_BOARD=pico -DCMAKE_BUILD_TYPE=Debug -DCMAKE_EXPORT_COMPILE_COMMANDS=ON
cmake --build build_pico
```

## flashing pico
still in build folder
```bash
picotool reboot -f -u ; sleep 2 && picotool load -v build_pico/*.uf2 && picotool reboot && sleep 2
```
or
```bash
sudo picotool reboot -f -u ; sleep 2 && sudo picotool load -v build_pico/*.uf2 && sudo picotool reboot && sleep 2
```

## Run agent
To run the microros, you have to have an agent running actively, because the pico cannot run ROS2 itself.
```bash
docker run -it --rm -v /dev:/dev --privileged --net=host \
  microros/micro-ros-agent:jazzy serial --dev /dev/ttyACM0 -b 115200
```

## Testing
### Debug
You can see debug on 
```bash
ros2 topic echo /hitch_controller/pico_debug
```

### Moving actuators
x float
y float
```bash
ros2 topic pub --once /hitch_controller/target hitch_controller_interfaces/msg/HitchTarget "{x: $x, y: $y}"
```

### Watching info
```bash
ros2 topic echo /hitch_controller/state
```

### Setting zero
```bash
ros2 topic pub --once /hitch_controller/set_zero std_msgs/msg/Bool "{data: true}"
```