// rea decompile_all
// name: FUN_0025a9fc
// address: 0x25a9fc
// body: available
// range: 0x25a9fc-0x25aa53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0025a9fc(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  
  puVar1 = (undefined4 *)FUN_0025a0f8();
  if (puVar1[2] == 0x45) {
    puVar2 = (undefined4 *)FUN_00261ac4(*puVar1,*(int *)(param_1 + 0xc) + -0x10);
    if (puVar2[2] != 0) {
      uVar3 = *puVar2;
      uVar4 = puVar2[1];
      uVar5 = puVar2[2];
      iVar6 = *(int *)(param_1 + 0xc);
      *(undefined4 *)(iVar6 + -4) = puVar2[3];
      *(undefined4 *)(iVar6 + -8) = uVar5;
      *(undefined4 *)(iVar6 + -0xc) = uVar4;
      *(undefined4 *)(iVar6 + -0x10) = uVar3;
      return *(uint *)(iVar6 + -8) & 0xf;
    }
  }
  else {
    puVar2 = (undefined4 *)0x0;
  }
  iVar6 = *(int *)(param_1 + 0xc) + -0x10;
  FUN_00262bf8(param_1,puVar1,iVar6,iVar6,puVar2);
  return *(uint *)(*(int *)(param_1 + 0xc) + -8) & 0xf;
}

