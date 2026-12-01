// rea decompile_all
// name: FUN_003bd9c4
// address: 0x3bd9c4
// body: available
// range: 0x3bd9c4-0x3bda4d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003bd9c4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int local_1c;
  
  iVar3 = FUN_003bd6dc(param_1,&local_1c);
  iVar1 = DAT_00573d74;
  if (iVar3 != 0) {
    *(undefined4 *)(DAT_00573d74 + local_1c * 8 + 4) = DAT_00573d78;
    return;
  }
  if (local_1c < DAT_00573d80) {
    puVar6 = (undefined4 *)(DAT_00573d74 + local_1c * 8);
    puVar5 = (undefined4 *)(DAT_00573d74 + DAT_00573d80 * 8);
    do {
      puVar4 = puVar5 + -2;
      *puVar5 = *puVar4;
      puVar5[1] = puVar5[-1];
      puVar5 = puVar4;
    } while (puVar6 != puVar4);
  }
  uVar2 = DAT_00573d78;
  DAT_00573d80 = DAT_00573d80 + 1;
  *(undefined4 *)(iVar1 + local_1c * 8) = param_1;
  *(undefined4 *)(local_1c * 8 + iVar1 + 4) = uVar2;
  return;
}

