// rea decompile_all
// name: FUN_0026c668
// address: 0x26c668
// body: available
// range: 0x26c668-0x26c6df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0026c668(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined8 uVar5;
  undefined1 auStack_1038 [4116];
  
  iVar1 = FUN_0025a3c0();
  iVar2 = FUN_00265790(param_1,auStack_1038,iVar1);
  if (0 < iVar1) {
    puVar4 = (undefined1 *)(iVar2 + -1);
    iVar2 = 1;
    do {
      uVar5 = FUN_00265cfc(param_1,iVar2);
      iVar3 = iVar2 + 1;
      if ((int)((ulonglong)uVar5 >> 0x20) != 0 || ((uint)uVar5 & 0xff) != (uint)uVar5) {
        FUN_002650a4(param_1,iVar2,"value out of range");
      }
      puVar4 = puVar4 + 1;
      *puVar4 = (char)uVar5;
      iVar2 = iVar3;
    } while (iVar3 <= iVar1);
  }
  FUN_0026570c(auStack_1038,iVar1);
  return 1;
}

