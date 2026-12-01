// rea decompile_all
// name: FUN_0010bb28
// address: 0x10bb28
// body: available
// range: 0x10bb28-0x10bbbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0010bb28(undefined4 *param_1,int *param_2)

{
  int extraout_r1;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  iVar4 = *param_2;
  iVar1 = param_2[1];
  *param_1 = 0;
  param_1[1] = 0;
  iVar1 = iVar1 - iVar4 >> 3;
  param_1[2] = 0;
  if (0 < iVar1) {
    puVar6 = (undefined4 *)0x0;
    puVar3 = (undefined4 *)0x0;
    iVar5 = 0;
    while( true ) {
      puVar2 = (undefined4 *)(iVar4 + iVar5 * 8);
      iVar5 = iVar5 + 1;
      uVar8 = *puVar2;
      uVar7 = puVar2[1];
      __aeabi_idivmod(iVar5,iVar1);
      puVar2 = (undefined4 *)(iVar4 + extraout_r1 * 8);
      local_38 = *puVar2;
      local_34 = puVar2[1];
      local_40 = uVar8;
      local_3c = uVar7;
      if (puVar3 == puVar6) {
        FUN_0010baa4(param_1,&local_40);
      }
      else {
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = uVar8;
          puVar3[1] = uVar7;
          puVar3[2] = local_38;
          puVar3[3] = local_34;
        }
        param_1[1] = puVar3 + 4;
      }
      if (iVar5 == iVar1) break;
      iVar4 = *param_2;
      puVar3 = (undefined4 *)param_1[1];
      puVar6 = (undefined4 *)param_1[2];
    }
  }
  return param_1;
}

