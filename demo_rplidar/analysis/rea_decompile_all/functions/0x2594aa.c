// rea decompile_all
// name: FUN_002594aa
// address: 0x2594aa
// body: available
// range: 0x2594aa-0x25954b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_002594aa(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *local_14;
  
  local_14 = &DAT_004629e4;
  while( true ) {
    if (*local_14 == 0) {
      iVar2 = *param_1;
      iVar5 = param_1[1];
      iVar7 = param_1[2];
      iVar9 = param_1[3];
      iVar3 = param_1[4];
      iVar6 = param_1[5];
      iVar8 = param_1[6];
      iVar4 = FUN_00257f92(param_1,0x75);
      if ((iVar4 == 0) || (iVar4 = FUN_00258828(param_1), iVar4 == 0)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (!bVar1) {
        *param_1 = iVar2;
        param_1[1] = iVar5;
        param_1[2] = iVar7;
        param_1[3] = iVar9;
        param_1[4] = iVar3;
        param_1[5] = iVar6;
        param_1[6] = iVar8;
      }
      return bVar1;
    }
    if (*(char *)*param_1 == *(char *)*local_14) break;
    local_14 = local_14 + 2;
  }
  FUN_00258324(param_1,local_14[1]);
  *param_1 = *param_1 + 1;
  return true;
}

