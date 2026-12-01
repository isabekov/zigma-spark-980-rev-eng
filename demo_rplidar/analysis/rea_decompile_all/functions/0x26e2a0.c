// rea decompile_all
// name: FUN_0026e2a0
// address: 0x26e2a0
// body: available
// range: 0x26e2a0-0x26e303 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0026e2a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  iVar1 = FUN_0025a3c0();
  FUN_0025ab68(param_1,iVar1,1);
  FUN_0025a408(param_1,1);
  uVar2 = extraout_r1;
  if (0 < iVar1) {
    iVar3 = iVar1;
    iVar4 = iVar1;
    iVar5 = iVar1 >> 0x1f;
    do {
      bVar6 = iVar4 != 0;
      FUN_0025acc4(param_1,1,iVar4,iVar5,param_4);
      iVar3 = iVar3 + -1;
      uVar2 = extraout_r1_00;
      iVar4 = iVar4 + -1;
      iVar5 = iVar5 + -1 + (uint)bVar6;
    } while (iVar3 != 0);
  }
  FUN_0025a848(param_1,uVar2,iVar1,iVar1 >> 0x1f);
  FUN_0025acac(param_1,1,"n");
  return 1;
}

