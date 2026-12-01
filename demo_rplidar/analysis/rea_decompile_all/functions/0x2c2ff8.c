// rea decompile_all
// name: FUN_002c2ff8
// address: 0x2c2ff8
// body: available
// range: 0x2c2ff8-0x2c3129 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c2ff8(int param_1,undefined4 *param_2,undefined4 *param_3,undefined1 *param_4,
                 int param_5)

{
  uint uVar1;
  size_t __n;
  int iVar2;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 *local_40 [4];
  int local_30;
  int local_2c;
  int local_28;
  uint local_24;
  int local_20;
  uint local_1c;
  
  if (param_5 == 0) {
    param_5 = 8;
  }
  else if (param_5 == 1) {
    param_5 = 4;
  }
  local_50 = *param_2;
  local_4c = param_2[1];
  local_44 = param_3[1];
  local_48 = *param_3;
  FUN_002c2dac(local_40,param_1,&local_50,&local_48,param_5,1);
  if (*(int *)(param_1 + 4) < 1) {
    if (0 < local_2c) {
      __n = 0;
LAB_002c30ea:
      iVar2 = 0;
      do {
        memcpy(local_40[0],param_4,__n);
        iVar2 = iVar2 + 1;
        uVar1 = local_30 >> 0x1f;
        local_30 = local_28 + (uVar1 & local_24) + local_30;
        local_40[0] = local_40[0] + local_20 + (uVar1 & local_1c);
      } while (local_2c != iVar2);
      return;
    }
  }
  else {
    __n = *(size_t *)(*(int *)(param_1 + 0x2c) + (*(int *)(param_1 + 4) + 0x3fffffff) * 4);
    if (0 < local_2c) {
      if (__n == 1) {
        iVar2 = 0;
        do {
          iVar2 = iVar2 + 1;
          *local_40[0] = *param_4;
          local_40[0] = local_40[0] + local_20 + (local_1c & local_30 >> 0x1f);
          local_30 = (local_24 & local_30 >> 0x1f) + local_28 + local_30;
        } while (local_2c != iVar2);
        return;
      }
      if (__n != 3) goto LAB_002c30ea;
      iVar2 = 0;
      do {
        iVar2 = iVar2 + 1;
        *local_40[0] = *param_4;
        local_40[0][1] = param_4[1];
        local_40[0][2] = param_4[2];
        local_40[0] = local_40[0] + local_20 + (local_1c & local_30 >> 0x1f);
        local_30 = (local_24 & local_30 >> 0x1f) + local_28 + local_30;
      } while (local_2c != iVar2);
    }
  }
  return;
}

