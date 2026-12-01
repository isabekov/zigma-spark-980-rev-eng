// rea decompile_all
// name: FUN_00184460
// address: 0x184460
// body: available
// range: 0x184460-0x184541 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00184460(undefined4 param_1,int *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int local_44;
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 local_2c;
  
  iVar8 = *param_2;
  local_38 = (undefined4 *)0x0;
  local_2c = 0;
  local_3c = 0;
  local_34 = &local_3c;
  local_30 = &local_3c;
  if ((param_2[1] - iVar8 >> 2) * -0x55555555 == 0) {
LAB_0018452c:
    FUN_001841cc(param_3,auStack_40);
    FUN_0014a574(auStack_40,local_38);
    return;
  }
  uVar7 = 0;
LAB_001844f8:
  puVar4 = &local_3c;
LAB_00184504:
  local_44 = iVar8 + 4;
  puVar4 = (undefined4 *)FUN_001842d0(auStack_40,puVar4,&local_44);
  iVar5 = param_2[1];
  iVar9 = *param_2;
  do {
    uVar7 = uVar7 + 1;
    puVar4[6] = 1;
    if ((uint)((iVar5 - iVar9 >> 2) * -0x55555555) <= uVar7) goto LAB_0018452c;
    iVar8 = iVar9 + uVar7 * 0xc;
    if (local_38 == (undefined4 *)0x0) goto LAB_001844f8;
    iVar6 = *(int *)(iVar8 + 8);
    puVar1 = local_38;
    puVar4 = &local_3c;
    do {
      while( true ) {
        puVar2 = puVar1;
        if ((iVar6 <= (int)puVar2[5]) &&
           ((puVar2[5] != iVar6 || (*(int *)(iVar8 + 4) <= (int)puVar2[4])))) break;
        puVar1 = (undefined4 *)puVar2[3];
        if ((undefined4 *)puVar2[3] == (undefined4 *)0x0) goto LAB_001844c8;
      }
      puVar1 = (undefined4 *)puVar2[2];
      puVar4 = puVar2;
    } while ((undefined4 *)puVar2[2] != (undefined4 *)0x0);
LAB_001844c8:
    if (puVar4 == &local_3c) goto LAB_00184504;
    iVar3 = puVar4[5];
    if ((iVar3 != iVar6 && iVar6 <= iVar3) ||
       ((iVar3 == iVar6 && (*(int *)(iVar8 + 4) < (int)puVar4[4])))) goto LAB_00184504;
  } while( true );
}

