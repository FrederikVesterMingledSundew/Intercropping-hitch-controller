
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
You have to source your install folder which comes when you run ```colcon build```

either your put in into ~/.bashrc: ```bash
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

## Debug information
```bash
docker run -it --rm -v /dev:/dev --privileged --net=host \
  microros/micro-ros-agent:jazzy serial --dev /dev/ttyACM0 -b 115200
```

## Moving actuator
dir is either -1, 0 or 1. It can only run at full speed.
```bash
ros2 topic pub --once /soil_sampler/vertical_actuator/command soil_sampler_interfaces/msg/ActuatorCommand "{direction: $dir}"
```