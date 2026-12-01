// rea decompile_all
// name: FUN_002154ac
// address: 0x2154ac
// body: available
// range: 0x2154ac-0x215519 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_002154ac(int *param_1,int *param_2)

{
  int extraout_r1;
  int extraout_r1_00;
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *param_2;
  iVar5 = param_1[1];
  __aeabi_uidivmod(iVar4,iVar5);
  puVar1 = *(undefined4 **)(*param_1 + extraout_r1 * 4);
  if (puVar1 != (undefined4 *)0x0) {
    piVar3 = (int *)*puVar1;
    iVar2 = piVar3[1];
    do {
      if (iVar4 == iVar2) {
        return piVar3 + 2;
      }
      piVar3 = (int *)*piVar3;
      if (piVar3 == (int *)0x0) break;
      iVar2 = piVar3[1];
      __aeabi_uidivmod(iVar2,iVar5);
    } while (extraout_r1 == extraout_r1_00);
  }
  puVar1 = operator_new(0x14);
  puVar1[1] = *param_2;
  *puVar1 = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  iVar4 = FUN_00215340(param_1,extraout_r1,iVar4,puVar1);
  return (int *)(iVar4 + 8);
}

