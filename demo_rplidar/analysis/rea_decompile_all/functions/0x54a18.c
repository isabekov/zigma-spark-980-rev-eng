// rea decompile_all
// name: FUN_00054a18
// address: 0x54a18
// body: available
// range: 0x54a18-0x54b8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00054a18(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
                 float *param_5,undefined4 param_6)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  int *piVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  int *local_54;
  int *local_50;
  int *local_4c;
  undefined1 auStack_48 [8];
  code *local_40;
  undefined1 *local_3c;
  int local_38 [2];
  code *local_30;
  undefined1 *local_2c;
  
  local_3c = &LAB_0004fcd8_1;
  local_40 = FUN_0004f690 + 1;
  local_2c = &LAB_0004fccc_1;
  local_30 = FUN_0004f6ac + 1;
  FUN_00096fc4(*param_2,param_3,param_4,(int)*param_5,(int)param_5[1],auStack_48,local_38,param_6);
  if (local_30 != (code *)0x0) {
    (*local_30)(local_38,local_38,3);
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(auStack_48,auStack_48,3);
  }
  piVar5 = (int *)0x0;
  iVar6 = *param_2;
  local_54 = (int *)0x0;
  local_50 = (int *)0x0;
  iVar2 = param_2[1] - iVar6;
  local_4c = (int *)0x0;
  local_38[0] = 0;
  piVar3 = local_54;
  if (0 < iVar2) {
    do {
      bVar1 = *(byte *)(iVar6 + local_38[0]);
      if ((((bVar1 & 0x40) != 0) && ((bVar1 & 0x80) == 0)) && ((bVar1 & 0x2e) == 0)) {
        if (local_4c == piVar5) {
          FUN_00033a18(&local_54,local_38);
          iVar6 = *param_2;
          iVar2 = param_2[1] - iVar6;
          piVar5 = local_50;
        }
        else {
          if (piVar5 != (int *)0x0) {
            *piVar5 = local_38[0];
          }
          local_50 = piVar5 + 1;
          piVar5 = local_50;
        }
      }
      local_38[0] = local_38[0] + 1;
      piVar3 = local_54;
    } while (local_38[0] < iVar2);
  }
  while (piVar3 != piVar5) {
    while( true ) {
      piVar5 = piVar5 + -1;
      iVar2 = *piVar5;
      iVar6 = *param_2;
      bVar1 = *(byte *)(iVar6 + iVar2);
      local_50 = piVar5;
      if ((((bVar1 & 0x40) == 0) || ((bVar1 & 0x80) != 0)) || ((bVar1 & 0x2e) != 0)) break;
      local_3c = &LAB_0004f6c8_1;
      local_30 = FUN_0004f700 + 1;
      local_2c = &LAB_0004f6f4_1;
      local_40 = FUN_0004f6d8 + 1;
      __aeabi_idivmod(iVar2,param_3);
      puVar7 = auStack_48;
      piVar5 = local_38;
      uVar8 = param_6;
      uVar4 = __aeabi_idiv(iVar2,param_3);
      FUN_00096fc4(iVar6,param_3,param_4,extraout_r1,uVar4,puVar7,piVar5,uVar8);
      if (local_30 != (code *)0x0) {
        (*local_30)(local_38,local_38,3);
      }
      if (local_40 != (code *)0x0) {
        (*local_40)(auStack_48,auStack_48,3);
      }
      piVar3 = local_54;
      piVar5 = local_50;
      if (local_54 == local_50) goto LAB_00054b68;
    }
  }
LAB_00054b68:
  if (piVar3 != (int *)0x0) {
    operator_delete(piVar3);
  }
  return;
}

