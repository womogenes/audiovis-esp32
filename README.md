# Audio visualizer

- To find RTOS headers: find ~/.arduino15 -name "FreeRTOS.h"
- Compile: `arduino-cli compile --fqbn esp32:esp32:esp32 ./`
- Flash: `arduino-cli upload -p /dev/ttyUSB0 --fqbn esp32:esp32:esp32 ./`​
- Monitor: `arduino-cli monitor -p /dev/ttyUSB0 -b 115200`

## Configuration stuff

Use `arduino-cli config init` to make `~/.arduino15/arduino-cli.yaml`. In it, I have:

```yaml
board_manager:
  additional_urls: []

directories:
  user: /home/willi/.arduino15
```

And I have:

```
$ tree -L 1 ~/.arduino15/libraries/
/home/willi/.arduino15/libraries/
├── arduino-audio-tools
└── ESP32-A2DP
```

`.vscode/c_cpp_properties.json` is configured to put relevant paths in the `includePath` so that vscode doesn't give red squigglies.
