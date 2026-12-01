// rea decompile_all
// name: FUN_003a447c
// address: 0x3a447c
// body: available
// range: 0x3a447c-0x3a473b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a447c(int param_1,undefined1 *param_2,int param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  bool bVar10;
  bool bVar11;
  
  puVar4 = param_2 + *(int *)(param_1 + 4);
  if (*(char *)(param_1 + 10) == '\x02') {
    if (*(char *)(param_1 + 9) == '\b') {
      puVar6 = param_2 + 2;
      puVar5 = param_2 + 1;
      if (param_3 != 0) {
        puVar6 = param_2 + 1;
        puVar5 = param_2;
      }
      if (puVar6 < puVar4) {
        puVar8 = puVar6 + 2;
        puVar7 = puVar4 + -0x3e;
        bVar11 = (undefined1 *)0x3c < puVar4;
        bVar10 = puVar4 == &DAT_0000003d;
        if (&DAT_0000003d < puVar4) {
          bVar11 = puVar8 <= puVar7;
          bVar10 = puVar7 == puVar8;
        }
        puVar2 = puVar5;
        puVar3 = puVar6;
        if (!bVar11 || bVar10) {
          puVar9 = puVar8;
          puVar1 = puVar5;
        }
        else {
          do {
            puVar6 = puVar3 + 0x40;
            puVar1 = puVar2 + 0x20;
            puVar9 = puVar3 + 0x42;
            HintPreloadData(puVar3 + 0x44);
            HintPreloadData(puVar3 + 100);
            *puVar2 = *puVar3;
            HintPreloadData(puVar2 + 0x22);
            puVar2[1] = puVar3[2];
            puVar2[2] = puVar3[4];
            puVar2[3] = puVar3[6];
            puVar2[4] = puVar3[8];
            puVar2[5] = puVar3[10];
            puVar2[6] = puVar3[0xc];
            puVar2[7] = puVar3[0xe];
            puVar2[8] = puVar3[0x10];
            puVar2[9] = puVar3[0x12];
            puVar2[10] = puVar3[0x14];
            puVar2[0xb] = puVar3[0x16];
            puVar2[0xc] = puVar3[0x18];
            puVar2[0xd] = puVar3[0x1a];
            puVar2[0xe] = puVar3[0x1c];
            puVar2[0xf] = puVar3[0x1e];
            puVar2[0x10] = puVar3[0x20];
            puVar2[0x11] = puVar3[0x22];
            puVar2[0x12] = puVar3[0x24];
            puVar2[0x13] = puVar3[0x26];
            puVar2[0x14] = puVar3[0x28];
            puVar2[0x15] = puVar3[0x2a];
            puVar2[0x16] = puVar3[0x2c];
            puVar2[0x17] = puVar3[0x2e];
            puVar2[0x18] = puVar3[0x30];
            puVar2[0x19] = puVar3[0x32];
            puVar2[0x1a] = puVar3[0x34];
            puVar2[0x1b] = puVar3[0x36];
            puVar2[0x1c] = puVar3[0x38];
            puVar2[0x1d] = puVar3[0x3a];
            puVar2[0x1e] = puVar3[0x3c];
            puVar2[0x1f] = puVar3[0x3e];
            puVar2 = puVar1;
            puVar3 = puVar6;
          } while (puVar9 < puVar7);
        }
        puVar1 = puVar1 + -1;
        do {
          puVar7 = puVar9;
          puVar1 = puVar1 + 1;
          *puVar1 = *puVar6;
          puVar9 = puVar7 + 2;
          puVar6 = puVar7;
        } while (puVar7 < puVar4);
        puVar5 = puVar5 + ((uint)(puVar4 + (1 - (int)puVar8)) >> 1) + 1;
      }
      *(undefined1 *)(param_1 + 0xb) = 8;
    }
    else {
      if (*(char *)(param_1 + 9) != '\x10') {
        return;
      }
      puVar6 = param_2 + 4;
      puVar5 = param_2 + 2;
      if (param_3 != 0) {
        puVar6 = param_2 + 2;
        puVar5 = param_2;
      }
      puVar8 = puVar6;
      puVar7 = puVar5;
      if (puVar6 < puVar4) {
        do {
          puVar2 = puVar8 + 4;
          *puVar7 = *puVar8;
          puVar7[1] = puVar8[1];
          puVar8 = puVar2;
          puVar7 = puVar7 + 2;
        } while (puVar2 < puVar4);
        puVar5 = puVar5 + (((uint)(puVar4 + ~(uint)puVar6) >> 2) + 1) * 2;
      }
      *(undefined1 *)(param_1 + 0xb) = 0x10;
    }
    *(undefined1 *)(param_1 + 10) = 1;
    if (*(char *)(param_1 + 8) == '\x04') {
      *(undefined1 *)(param_1 + 8) = 0;
    }
  }
  else {
    if (*(char *)(param_1 + 10) != '\x04') {
      return;
    }
    if (*(char *)(param_1 + 9) == '\b') {
      puVar6 = param_2 + 4;
      puVar5 = param_2 + 3;
      if (param_3 != 0) {
        puVar6 = param_2 + 1;
        puVar5 = param_2;
      }
      puVar8 = puVar6;
      puVar7 = puVar5;
      if (puVar6 < puVar4) {
        do {
          puVar2 = puVar8 + 4;
          *puVar7 = *puVar8;
          puVar7[1] = puVar8[1];
          puVar7[2] = puVar8[2];
          puVar8 = puVar2;
          puVar7 = puVar7 + 3;
        } while (puVar2 < puVar4);
        puVar5 = puVar5 + (((uint)(puVar4 + ~(uint)puVar6) >> 2) + 1) * 3;
      }
      *(undefined1 *)(param_1 + 0xb) = 0x18;
    }
    else {
      if (*(char *)(param_1 + 9) != '\x10') {
        return;
      }
      puVar6 = param_2 + 8;
      puVar5 = param_2 + 6;
      if (param_3 != 0) {
        puVar6 = param_2 + 2;
        puVar5 = param_2;
      }
      puVar8 = puVar6;
      puVar7 = puVar5;
      if (puVar6 < puVar4) {
        do {
          puVar2 = puVar8 + 8;
          *puVar7 = *puVar8;
          puVar7[1] = puVar8[1];
          puVar7[2] = puVar8[2];
          puVar7[3] = puVar8[3];
          puVar7[4] = puVar8[4];
          puVar7[5] = puVar8[5];
          puVar8 = puVar2;
          puVar7 = puVar7 + 6;
        } while (puVar2 < puVar4);
        puVar5 = puVar5 + (((uint)(puVar4 + ~(uint)puVar6) >> 3) + 1) * 6;
      }
      *(undefined1 *)(param_1 + 0xb) = 0x30;
    }
    *(undefined1 *)(param_1 + 10) = 3;
    if (*(char *)(param_1 + 8) == '\x06') {
      *(undefined1 *)(param_1 + 8) = 2;
    }
  }
  *(int *)(param_1 + 4) = (int)puVar5 - (int)param_2;
  return;
}

