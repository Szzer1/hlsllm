# DAC1110

This repository provides the **HLS implementation of the Fire module**, including both the software reference implementation (SW) and the hardware HLS design (HW). The structure is clean and suitable for integration into larger model or system pipelines.

## 📁 Directory Structure

```
fire/
 ├── sys/     # Software reference implementation
 └── hw/      # Hardware HLS implementation and Vivado project
```

## 🚀 Running the Software Implementation (SW)

To run the software-based HLS flow:

```bash
cd fire/sys
sh run_sys.sh
```

The core command in `run_sys.sh` is:

```bash
nohup vivado_hls -f <YOUR_PATH>/fire/sys/prj/solution1/script.tcl >> hls.log 2>&1 &
```

Replace  
`<YOUR_PATH>/fire/sys/prj/solution1/script.tcl`  
with the path on your local environment.

## 🧩 Running the Hardware Implementation (HW)

The hardware version is provided as a complete Vivado project.  
You can open it directly in Vivado:

```bash
cd fire/hw/project_1
vivado project_1.xpr
```

This allows immediate synthesis, implementation, and export to downstream flows such as bitstream generation or system integration.

## 🛠 Environment & Target Platform

- **Vivado HLS Version:** 2019.2  
- **Vivado Version:** 2019.2  
- **Target Platform:** Xilinx ZCU102  
- **Target Frequency:** 100 MHz  

This configuration has been validated for the provided designs.

## 📌 Future Work

Additional model components and system-level code will be progressively released, including:

- More HLS modules  
- Full model pipeline integration  
- Automation scripts and additional system utilities  

Stay tuned for future updates.
