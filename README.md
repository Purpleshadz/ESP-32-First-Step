# ESP-32 First Step

A beginner-friendly ESP32 starter project using [ESP-IDF](https://docs.espressif.com/projects/esp-idf/en/stable/esp32/index.html). The project includes a simple blinking example and a potentiometer-controlled LED example.

---

## Prerequisites

- [Visual Studio Code](https://code.visualstudio.com/)
- [ESP-IDF VS Code Extension](https://marketplace.visualstudio.com/items?itemName=espressif.esp-idf-extension) (v1.6 or later)
- A USB cable and an ESP32 development board

---

## Getting Started

### 1. Install the ESP-IDF VS Code Extension

1. Open VS Code.
2. Go to the **Extensions** view (`Ctrl+Shift+X` / `Cmd+Shift+X`).
3. Search for **ESP-IDF** and install the extension by **Espressif Systems**.
4. Follow the extension's setup wizard:
   - Press `Ctrl+Shift+P` / `Cmd+Shift+P` and run **ESP-IDF: Configure ESP-IDF Extension**.
   - Choose **Express** setup, select the ESP-IDF version you want to install, and click **Install**.
   - Wait for the download and installation to complete (this may take several minutes).

### 2. Open the Project

1. Clone or download this repository.
2. In VS Code, choose **File → Open Folder** and select the repository root.
3. VS Code will detect the `CMakeLists.txt` and the ESP-IDF extension will activate automatically.

### 3. Select Your Target Device

1. Press `Ctrl+Shift+P` / `Cmd+Shift+P` and run **ESP-IDF: Set Espressif Device Target**.
2. Choose **esp32** (or the specific variant you are using, e.g. `esp32s3`).

### 4. Configure the Project (Optional)

To change any project settings (e.g. log level, FreeRTOS tick rate), press `Ctrl+Shift+P` / `Cmd+Shift+P` and run **ESP-IDF: SDK Configuration Editor (Menuconfig)**.

### 5. Build the Project

- Click the **Build** button (🔨) in the VS Code status bar, **or**
- Press `Ctrl+Shift+P` / `Cmd+Shift+P` and run **ESP-IDF: Build your Project**.

### 6. Flash to the Device

1. Connect your ESP32 board via USB.
2. Select the correct serial port by pressing `Ctrl+Shift+P` / `Cmd+Shift+P` and running **ESP-IDF: Select Port to Use**.
3. Click the **Flash** button (⚡) in the status bar, **or** run **ESP-IDF: Flash your Project**.

### 7. Monitor Serial Output

- Click the **Monitor** button (🖥️) in the status bar, **or**
- Press `Ctrl+Shift+P` / `Cmd+Shift+P` and run **ESP-IDF: Monitor your Device**.

The `hello_world_main.c` example prints the following output in the monitor:

```
Hello, World!
```

The `first_step_main.c` example uses a potentiometer to control the flashing speed of the onboard LED. It reads the potentiometer through ADC1 channel 6, toggles the LED on `GPIO2`, and uses the ADC reading to calculate the delay between each toggle. Turning the potentiometer changes the delay and therefore changes how quickly the LED flashes. The program also logs the raw ADC value to the serial monitor.

`GPIO2` is the usual built-in LED pin on many ESP32 development boards. The potentiometer should be connected to the ADC input configured as `ADC_CHANNEL_6`; the exact physical GPIO depends on the ESP32 variant and board. If your board uses a different LED pin or ADC input, update `BLINK_GPIO` or `ADC_PIN` in `main/first_step_main.c`.

> **Tip:** You can build, flash, and open the monitor in one step with the **ESP-IDF: Build, Flash and Start a Monitor on your Device** command.

---

## Project Structure

```
ESP-32-First-Step/
├── CMakeLists.txt          # Top-level CMake file (required by ESP-IDF)
├── main/
│   ├── CMakeLists.txt      # Component CMake file
│   ├── first_step_main.c   # Potentiometer-controlled LED example
│   └── hello_world_main.c  # Hello World and blinking example
└── README.md
```

---

## Troubleshooting

| Problem | Solution |
|---|---|
| Port not detected | Install the CP210x or CH340 USB-to-serial driver for your board |
| Build fails with `IDF_PATH` error | Re-run the ESP-IDF extension setup wizard |
| Flash fails | Hold the **BOOT** button on the board while flashing begins |

---

## Resources

- [ESP-IDF Programming Guide](https://docs.espressif.com/projects/esp-idf/en/stable/esp32/index.html)
- [ESP-IDF VS Code Extension docs](https://docs.espressif.com/projects/vscode-esp-idf-extension/en/latest/)
- [ESP32 Datasheet](https://www.espressif.com/sites/default/files/documentation/esp32_datasheet_en.pdf)
