// rea decompile_all
// name: FUN_00371a68
// address: 0x371a68
// body: available
// range: 0x371a68-0x371bc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00371a68(int *param_1,uint *param_2,uint *param_3,int *param_4,undefined1 param_5,
                 undefined1 param_6)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int local_68;
  int local_64;
  uint local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  
  uVar6 = param_3[1];
  local_4c = param_2[2];
  local_48 = 1;
  if (param_2[1] != 1) {
    local_48 = param_2[3];
  }
  local_50 = param_2[4];
  local_54 = 0;
  iVar5 = 0;
  local_60 = *param_2 & 0x4fff | 0x42420000;
  local_5c = *(undefined4 *)param_2[0xb];
  local_58 = 0;
  if (uVar6 == 1) {
    local_2c = 1;
  }
  else {
    local_2c = param_3[3];
  }
  local_30 = param_3[2];
  local_34 = param_3[4];
  local_38 = 0;
  local_40 = *(undefined4 *)param_3[0xb];
  local_44 = *param_3 & 0x4fff | 0x42420000;
  local_3c = 0;
  if (local_34 == 0) {
    puVar3 = (uint *)0x0;
  }
  else {
    if ((int)uVar6 < 3) {
      iVar2 = param_3[3] * local_30;
    }
    else {
      if ((int)uVar6 < 9) {
        iVar2 = 1;
      }
      else {
        iVar2 = 1;
        iVar4 = param_3[10] + 0x74;
        do {
          iVar5 = iVar5 + 8;
          HintPreloadData(iVar4);
          iVar2 = *(int *)(iVar4 + -0x58) *
                  *(int *)(iVar4 + -0x5c) *
                  *(int *)(iVar4 + -0x60) *
                  *(int *)(iVar4 + -100) *
                  *(int *)(iVar4 + -0x68) *
                  *(int *)(iVar4 + -0x6c) * *(int *)(iVar4 + -0x70) * *(int *)(iVar4 + -0x74) *
                  iVar2;
          iVar4 = iVar4 + 0x20;
        } while (iVar5 != (uVar6 - 9 & 0xfffffff8) + 8);
      }
      piVar1 = (int *)(param_3[10] + iVar5 * 4);
      do {
        iVar5 = iVar5 + 1;
        iVar2 = *piVar1 * iVar2;
        piVar1 = piVar1 + 1;
      } while (iVar5 < (int)uVar6);
    }
    puVar3 = (uint *)0x0;
    if (iVar2 != 0) {
      puVar3 = &local_44;
    }
  }
  local_68 = *param_4;
  local_64 = param_4[1];
  if ((local_68 == -0x80000000) && (local_64 == 0x7fffffff)) {
    local_68 = 0;
    local_64 = 0x3fffffff;
  }
  (**(code **)(*param_1 + 0x24))(param_1,&local_60,puVar3,0,local_68,local_64,param_5,param_6);
  return;
}

