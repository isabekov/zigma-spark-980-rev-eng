// rea decompile_all
// name: cJSON_Compare
// address: 0x1e0b6
// body: available
// range: 0x1e0b6-0x1e1dd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool cJSON_Compare(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  byte extraout_r3;
  int *piVar3;
  bool bVar4;
  
  if ((((param_1 == 0) || (param_2 == 0)) ||
      (((*(uint *)(param_2 + 0xc) ^ *(uint *)(param_1 + 0xc)) & 0xff) != 0)) ||
     (iVar1 = cJSON_IsInvalid(), iVar1 != 0)) {
    return false;
  }
  if (extraout_r3 != 8) {
    if (extraout_r3 < 9) {
      if (extraout_r3 == 0) {
        return false;
      }
      if (extraout_r3 < 3) goto LAB_0001e0f4;
      bVar4 = extraout_r3 == 4;
    }
    else {
      if (extraout_r3 == 0x20) goto LAB_0001e0f4;
      if (extraout_r3 < 0x21) {
        bVar4 = extraout_r3 == 0x10;
      }
      else {
        if (extraout_r3 == 0x40) goto LAB_0001e0f4;
        bVar4 = extraout_r3 == 0x80;
      }
    }
    if (!bVar4) {
      return false;
    }
  }
LAB_0001e0f4:
  if (param_1 != param_2) {
    if (extraout_r3 == 8) {
      return *(double *)(param_1 + 0x18) == *(double *)(param_2 + 0x18);
    }
    if (8 < extraout_r3) {
      if (extraout_r3 == 0x20) {
        piVar2 = *(int **)(param_2 + 8);
        for (piVar3 = *(int **)(param_1 + 8); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          if (piVar2 == (int *)0x0) {
            return false;
          }
          iVar1 = cJSON_Compare(piVar3,piVar2,param_3);
          if (iVar1 == 0) {
            return false;
          }
          piVar2 = (int *)*piVar2;
        }
      }
      else {
        if (extraout_r3 < 0x21) {
          bVar4 = extraout_r3 == 0x10;
        }
        else {
          if (extraout_r3 == 0x40) {
            piVar2 = *(int **)(param_1 + 8);
            while( true ) {
              if (piVar2 == (int *)0x0) {
                piVar2 = *(int **)(param_2 + 8);
                while( true ) {
                  if (piVar2 == (int *)0x0) {
                    return true;
                  }
                  iVar1 = FUN_0001ce84(param_1,piVar2[8],param_3);
                  if (iVar1 == 0) break;
                  iVar1 = cJSON_Compare(piVar2,iVar1,param_3);
                  if (iVar1 == 0) {
                    return false;
                  }
                  piVar2 = (int *)*piVar2;
                }
                return false;
              }
              iVar1 = FUN_0001ce84(param_2,piVar2[8],param_3);
              if (iVar1 == 0) {
                return false;
              }
              iVar1 = cJSON_Compare(piVar2,iVar1,param_3);
              if (iVar1 == 0) break;
              piVar2 = (int *)*piVar2;
            }
            return false;
          }
          bVar4 = extraout_r3 == 0x80;
        }
        if (!bVar4) {
          return false;
        }
        if (*(char **)(param_1 + 0x10) == (char *)0x0) {
          return false;
        }
        if (*(char **)(param_2 + 0x10) == (char *)0x0) {
          return false;
        }
        piVar2 = (int *)strcmp(*(char **)(param_1 + 0x10),*(char **)(param_2 + 0x10));
      }
      return piVar2 == (int *)0x0;
    }
    if (extraout_r3 == 0) {
      return false;
    }
    if ((2 < extraout_r3) && (extraout_r3 != 4)) {
      return false;
    }
  }
  return true;
}

