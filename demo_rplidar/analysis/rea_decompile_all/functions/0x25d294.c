// rea decompile_all
// name: FUN_0025d294
// address: 0x25d294
// body: available
// range: 0x25d294-0x25d2eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025d294(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  
  puVar7 = *(undefined4 **)(param_1 + 0x24);
  while( true ) {
    puVar1 = puVar7;
    if (puVar1 == (undefined4 *)0x0) {
      return;
    }
    puVar3 = (undefined4 *)*puVar1;
    if (puVar3 < param_2) break;
    iVar5 = puVar1[1];
    puVar7 = (undefined4 *)puVar1[2];
    *(undefined4 **)(param_1 + 0x24) = puVar7;
    if (iVar5 == 0) {
      FUN_0025e5b0(param_1,puVar1,0x18);
      puVar7 = *(undefined4 **)(param_1 + 0x24);
    }
    else {
      uVar2 = puVar3[1];
      uVar4 = puVar3[2];
      uVar6 = puVar3[3];
      puVar1[2] = *puVar3;
      puVar1[3] = uVar2;
      puVar1[4] = uVar4;
      puVar1[5] = uVar6;
      *puVar1 = puVar1 + 2;
      if ((int)(puVar1[4] << 0x19) < 0) {
        FUN_0025e284(param_1,puVar1);
        puVar7 = *(undefined4 **)(param_1 + 0x24);
      }
    }
  }
  return;
}

