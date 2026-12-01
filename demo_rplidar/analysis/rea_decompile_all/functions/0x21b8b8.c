// rea decompile_all
// name: FUN_0021b8b8
// address: 0x21b8b8
// body: available
// range: 0x21b8b8-0x21b937 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0021b8b8(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 *puVar7;
  
  pcVar6 = (char *)*param_2;
  pcVar5 = (char *)param_2[1];
  while( true ) {
    while( true ) {
      if (pcVar5 <= pcVar6) {
        return 1;
      }
      cVar1 = *pcVar6;
      if (cVar1 < '\x01') {
        return 1;
      }
      *param_2 = pcVar6 + 1;
      iVar2 = FUN_0021b8b4(cVar1);
      if (iVar2 == 1) break;
      if ((iVar2 != 2) || (cVar1 != '\x11')) {
        return 0;
      }
      puVar7 = (undefined4 *)*param_2;
      pcVar5 = (char *)param_2[1];
      if ((int)pcVar5 - (int)puVar7 < 8) {
        return 0;
      }
      uVar3 = *puVar7;
      uVar4 = puVar7[1];
      pcVar6 = (char *)(puVar7 + 2);
      *param_2 = pcVar6;
      param_1[2] = uVar3;
      param_1[3] = uVar4;
    }
    if (cVar1 != '\t') {
      return 0;
    }
    puVar7 = (undefined4 *)*param_2;
    pcVar5 = (char *)param_2[1];
    if ((int)pcVar5 - (int)puVar7 < 8) break;
    uVar3 = *puVar7;
    uVar4 = puVar7[1];
    pcVar6 = (char *)(puVar7 + 2);
    *param_2 = pcVar6;
    *param_1 = uVar3;
    param_1[1] = uVar4;
  }
  return 0;
}

