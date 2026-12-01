// rea decompile_all
// name: FUN_0039b8b0
// address: 0x39b8b0
// body: available
// range: 0x39b8b0-0x39ba25 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0039b8b0(int *param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  bool bVar7;
  bool bVar8;
  
  if (*(char *)((int)param_1 + 9) != '\x10') {
    return;
  }
  puVar5 = param_2 + param_1[1];
  if (param_2 < puVar5) {
    puVar6 = puVar5 + -0x3e;
    bVar8 = param_2 + 2 <= puVar6;
    bVar7 = puVar6 == param_2 + 2;
    if (bVar8 && !bVar7) {
      bVar8 = (undefined1 *)0x3c < puVar5;
      bVar7 = puVar5 == &DAT_0000003d;
    }
    puVar1 = param_2;
    puVar2 = param_2;
    if (!bVar8 || bVar7) {
      puVar3 = param_2;
    }
    else {
      do {
        puVar3 = puVar2 + 0x40;
        param_2 = puVar1 + 0x20;
        puVar4 = puVar2 + 0x42;
        HintPreloadData(puVar2 + 0x44);
        HintPreloadData(puVar2 + 100);
        *puVar1 = *puVar2;
        HintPreloadData(puVar1 + 0x22);
        puVar1[1] = puVar2[2];
        puVar1[2] = puVar2[4];
        puVar1[3] = puVar2[6];
        puVar1[4] = puVar2[8];
        puVar1[5] = puVar2[10];
        puVar1[6] = puVar2[0xc];
        puVar1[7] = puVar2[0xe];
        puVar1[8] = puVar2[0x10];
        puVar1[9] = puVar2[0x12];
        puVar1[10] = puVar2[0x14];
        puVar1[0xb] = puVar2[0x16];
        puVar1[0xc] = puVar2[0x18];
        puVar1[0xd] = puVar2[0x1a];
        puVar1[0xe] = puVar2[0x1c];
        puVar1[0xf] = puVar2[0x1e];
        puVar1[0x10] = puVar2[0x20];
        puVar1[0x11] = puVar2[0x22];
        puVar1[0x12] = puVar2[0x24];
        puVar1[0x13] = puVar2[0x26];
        puVar1[0x14] = puVar2[0x28];
        puVar1[0x15] = puVar2[0x2a];
        puVar1[0x16] = puVar2[0x2c];
        puVar1[0x17] = puVar2[0x2e];
        puVar1[0x18] = puVar2[0x30];
        puVar1[0x19] = puVar2[0x32];
        puVar1[0x1a] = puVar2[0x34];
        puVar1[0x1b] = puVar2[0x36];
        puVar1[0x1c] = puVar2[0x38];
        puVar1[0x1d] = puVar2[0x3a];
        puVar1[0x1e] = puVar2[0x3c];
        puVar1[0x1f] = puVar2[0x3e];
        puVar1 = param_2;
        puVar2 = puVar3;
      } while (puVar4 < puVar6);
    }
    param_2 = param_2 + -1;
    do {
      puVar6 = puVar3 + 2;
      param_2 = param_2 + 1;
      *param_2 = *puVar3;
      puVar3 = puVar6;
    } while (puVar6 < puVar5);
  }
  *(undefined1 *)((int)param_1 + 9) = 8;
  *(byte *)((int)param_1 + 0xb) = *(byte *)((int)param_1 + 10) << 3;
  param_1[1] = (uint)*(byte *)((int)param_1 + 10) * *param_1;
  return;
}

