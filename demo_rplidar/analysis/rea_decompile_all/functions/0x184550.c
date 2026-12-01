// rea decompile_all
// name: FUN_00184550
// address: 0x184550
// body: available
// range: 0x184550-0x1846d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00184550(undefined4 param_1,int *param_2,int *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_48;
  int local_44;
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 local_2c;
  
  iVar9 = *param_2;
  local_38 = (undefined4 *)0x0;
  local_2c = 0;
  local_3c = 0;
  local_34 = &local_3c;
  local_30 = &local_3c;
  if ((param_2[1] - iVar9 >> 2) * -0x55555555 != 0) {
    uVar7 = 0;
LAB_001845ec:
    puVar3 = &local_3c;
LAB_001845f8:
    local_48 = iVar9 + 4;
    puVar3 = (undefined4 *)FUN_001842d0(auStack_40,puVar3,&local_48);
    iVar10 = *param_2;
    iVar8 = param_2[1];
    do {
      uVar7 = uVar7 + 1;
      puVar3[6] = 1;
      if ((uint)((iVar8 - iVar10 >> 2) * -0x55555555) <= uVar7) break;
      iVar9 = iVar10 + uVar7 * 0xc;
      if (local_38 == (undefined4 *)0x0) goto LAB_001845ec;
      iVar6 = *(int *)(iVar9 + 8);
      puVar1 = local_38;
      puVar3 = &local_3c;
      do {
        while( true ) {
          puVar4 = puVar1;
          if ((iVar6 <= (int)puVar4[5]) &&
             ((puVar4[5] != iVar6 || (*(int *)(iVar9 + 4) <= (int)puVar4[4])))) break;
          puVar1 = (undefined4 *)puVar4[3];
          if ((undefined4 *)puVar4[3] == (undefined4 *)0x0) goto LAB_001845bc;
        }
        puVar1 = (undefined4 *)puVar4[2];
        puVar3 = puVar4;
      } while ((undefined4 *)puVar4[2] != (undefined4 *)0x0);
LAB_001845bc:
      if (puVar3 == &local_3c) goto LAB_001845f8;
      iVar2 = puVar3[5];
      if ((iVar2 != iVar6 && iVar6 <= iVar2) ||
         ((iVar2 == iVar6 && (*(int *)(iVar9 + 4) < (int)puVar3[4])))) goto LAB_001845f8;
    } while( true );
  }
  iVar9 = *param_3;
  iVar8 = param_3[1] - iVar9;
  if ((iVar8 >> 2) * -0x55555555 != 0) {
    iVar10 = 0;
    uVar7 = 0;
    do {
      iVar6 = iVar9 + iVar10;
      puVar3 = &local_3c;
      if (local_38 == (undefined4 *)0x0) {
LAB_001846a8:
        local_44 = iVar6 + 4;
        puVar3 = (undefined4 *)FUN_001842d0(auStack_40,puVar3,&local_44);
        iVar9 = *param_3;
        iVar8 = param_3[1] - iVar9;
      }
      else {
        iVar2 = *(int *)(iVar6 + 8);
        puVar1 = local_38;
        do {
          while( true ) {
            puVar4 = puVar1;
            if ((iVar2 <= (int)puVar4[5]) &&
               ((puVar4[5] != iVar2 || (*(int *)(iVar6 + 4) <= (int)puVar4[4])))) break;
            puVar1 = (undefined4 *)puVar4[3];
            if ((undefined4 *)puVar4[3] == (undefined4 *)0x0) goto LAB_00184668;
          }
          puVar1 = (undefined4 *)puVar4[2];
          puVar3 = puVar4;
        } while ((undefined4 *)puVar4[2] != (undefined4 *)0x0);
LAB_00184668:
        if (puVar3 == &local_3c) goto LAB_001846a8;
        iVar5 = puVar3[5];
        if ((iVar5 != iVar2 && iVar2 <= iVar5) ||
           ((iVar5 == iVar2 && (*(int *)(iVar6 + 4) < (int)puVar3[4])))) goto LAB_001846a8;
      }
      uVar7 = uVar7 + 1;
      iVar10 = iVar10 + 0xc;
      puVar3[6] = 1;
    } while (uVar7 < (uint)((iVar8 >> 2) * -0x55555555));
  }
  FUN_001841cc(param_4,auStack_40);
  FUN_0014a574(auStack_40,local_38);
  return;
}

