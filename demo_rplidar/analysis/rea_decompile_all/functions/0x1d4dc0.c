// rea decompile_all
// name: FUN_001d4dc0
// address: 0x1d4dc0
// body: available
// range: 0x1d4dc0-0x1d4def inclusive
// range: 0x1d4e10-0x1d5051 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001d4dc0(int param_1,char param_2,char param_3,uint param_4)

{
  uint uVar1;
  float fVar2;
  float local_18;
  undefined4 local_14;
  
  local_18 = DAT_004d2278;
  local_14 = *(undefined4 *)(param_1 + 0x10);
  switch(*(undefined4 *)(param_1 + 0x10)) {
  case 0:
  case 1:
    if (*(int *)(param_1 + 0x28) == 0) {
      if (*(int *)(param_1 + 0x2c) == 0) {
        if (((param_3 != '\0') || (*(char *)(param_1 + 0x24) != '\0')) || (param_2 != '\0')) {
          local_14 = 4;
        }
      }
      else if ((param_4 & *(uint *)(param_1 + 0x2c)) == 0) {
        local_14 = 7;
      }
      else {
        local_14 = 4;
      }
    }
    else if ((*(uint *)(param_1 + 0x28) & 0xe) == 0) {
      if (*(int *)(param_1 + 0x10) == 1) {
        FUN_001d4c5c(param_1 + 0x20);
      }
      local_14 = 2;
    }
    else {
      local_14 = 7;
    }
    break;
  case 2:
  case 3:
    if ((((*(int *)(param_1 + 0x2c) == 0) && (*(int *)(param_1 + 0x28) == 0)) &&
        (*(char *)(param_1 + 0x24) == '\0')) && (param_2 == '\0')) {
      fVar2 = (float)FUN_001d4d80(param_1 + 0x14);
      if (*(float *)(param_1 + 0x20) < fVar2) {
        local_14 = 0;
      }
    }
    else if (*(int *)(param_1 + 0x10) == 3) {
      local_14 = 1;
    }
    else {
      local_14 = 4;
    }
    break;
  case 4:
  case 5:
    if (*(int *)(param_1 + 0x28) == 0) {
      if (((*(int *)(param_1 + 0x2c) == 0) && (param_3 == '\0')) &&
         (*(char *)(param_1 + 0x24) == '\0')) {
        if (param_2 == '\0') {
          if (*(int *)(param_1 + 0x10) == 4) {
            fVar2 = (float)FUN_001f5640();
            local_18 = local_18 - fVar2;
            if ((local_18 <= 0.0) || (DAT_004d2270 != 1)) {
              if ((local_18 < 0.0) && (DAT_004d2270 == 0)) {
                local_18 = local_18 + 6.2831855;
              }
            }
            else {
              local_18 = local_18 - 6.2831855;
            }
            if (ABS(local_18) < 1.5707964) {
              local_14 = 5;
            }
          }
        }
        else {
          local_14 = 3;
          FUN_001d4c5c(param_1 + 0x20);
        }
      }
      else {
        local_14 = 7;
      }
    }
    else if ((*(uint *)(param_1 + 0x28) & 0xe) == 0) {
      local_14 = 3;
    }
    else {
      local_14 = 7;
    }
    break;
  case 6:
  case 7:
    fVar2 = (float)FUN_001d4d80(param_1 + 0x14);
    if (((*(int *)(param_1 + 0x2c) == 0) && (*(int *)(param_1 + 0x28) == 0)) &&
       (*(char *)(param_1 + 0x24) == '\0')) {
      if (ABS(fVar2) <= 0.008) {
        uVar1 = FUN_001cf7cc(*(undefined4 *)(param_1 + 0x34));
        if (7000 < uVar1) {
          FUN_001d4c04(&DAT_003e3e3c);
          local_14 = 3;
        }
      }
      else {
        FUN_001d4c04(&DAT_003e3e38);
        local_14 = 1;
      }
    }
    else {
      local_14 = 3;
    }
  }
  return local_14;
}

