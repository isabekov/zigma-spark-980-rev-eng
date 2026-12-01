// rea decompile_all
// name: FUN_00262038
// address: 0x262038
// body: available
// range: 0x262038-0x26215b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00262038(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  undefined8 uVar10;
  
  uVar6 = *(uint *)(param_1 + 8);
  if ((uVar6 != 0) && (*(int *)(*(int *)(param_1 + 0xc) + (uVar6 + 0xfffffff) * 0x10 + 8) == 0)) {
    uVar1 = 0;
    while( true ) {
      uVar4 = uVar6 + uVar1 >> 1;
      if (uVar6 - uVar1 < 2) break;
      if (*(int *)(*(int *)(param_1 + 0xc) + (uVar4 + 0xfffffff) * 0x10 + 8) == 0) {
        uVar6 = uVar4;
      }
      else {
        uVar1 = uVar4;
      }
    }
    return uVar1;
  }
  uVar1 = uVar6;
  if (*(int *)(param_1 + 0x14) != 0) {
    uVar4 = uVar6 + 1;
    while( true ) {
      iVar2 = uVar4 + 0xfffffff;
      if (uVar4 == 0 || uVar6 <= uVar4 - 1) {
        uVar10 = FUN_0026180c(param_1,iVar2,uVar4,0);
        iVar2 = (int)((ulonglong)uVar10 >> 0x20);
        iVar3 = *(int *)((int)uVar10 + 8);
      }
      else {
        iVar3 = *(int *)(*(int *)(param_1 + 0xc) + iVar2 * 0x10 + 8);
      }
      if (iVar3 == 0) break;
      bVar9 = 0x3fffffff < uVar4;
      uVar1 = uVar4;
      uVar4 = uVar4 << 1;
      if (bVar9) {
        iVar7 = 0;
        iVar3 = 1;
        while( true ) {
          if (iVar3 == 0 || uVar6 <= iVar3 - 1U) {
            uVar10 = FUN_0026180c(param_1,iVar2,iVar3,0);
            iVar2 = (int)((ulonglong)uVar10 >> 0x20);
            iVar5 = *(int *)((int)uVar10 + 8);
          }
          else {
            iVar5 = *(int *)(*(int *)(param_1 + 0xc) + iVar7 + 8);
          }
          if (iVar5 == 0) break;
          iVar7 = iVar7 + 0x10;
          iVar3 = iVar3 + 1;
        }
        return iVar3 - 1;
      }
    }
    while( true ) {
      uVar8 = uVar4 + uVar1 >> 1;
      if (uVar4 - uVar1 < 2) break;
      if (uVar8 == 0 || uVar6 <= uVar8 - 1) {
        iVar2 = FUN_0026180c(param_1,uVar8 + 0xfffffff,uVar8,0);
      }
      else {
        iVar2 = *(int *)(param_1 + 0xc) + (uVar8 + 0xfffffff) * 0x10;
      }
      if (*(int *)(iVar2 + 8) == 0) {
        uVar4 = uVar8;
      }
      else {
        uVar1 = uVar8;
      }
    }
  }
  return uVar1;
}

