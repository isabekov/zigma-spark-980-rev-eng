// rea decompile_all
// name: FUN_0038f590
// address: 0x38f590
// body: available
// range: 0x38f590-0x38f6bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0038f590(int param_1,byte *param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  byte *pbVar11;
  undefined4 *puVar12;
  bool bVar13;
  bool bVar14;
  
  puVar7 = (undefined4 *)(param_1 + 6);
  puVar6 = (undefined4 *)(param_3 * 3 + param_1);
  if (puVar7 < puVar6) {
    puVar10 = puVar6 + -6;
    bVar14 = (undefined4 *)(param_1 + 0xc) <= puVar10;
    bVar13 = puVar10 == (undefined4 *)(param_1 + 0xc);
    if (bVar14 && !bVar13) {
      bVar14 = (undefined4 *)0x16 < puVar6;
      bVar13 = puVar6 == (undefined4 *)&DAT_00000017;
    }
    if (!(!bVar14 || bVar13)) {
      do {
        pbVar11 = param_2 + 5;
        bVar3 = *param_2;
        puVar12 = puVar7 + 9;
        puVar9 = (undefined4 *)((int)puVar7 + 0x1e);
        HintPreloadData((undefined1 *)((int)puVar7 + 0x4e));
        *(undefined4 *)((int)puVar7 + -6) = *(undefined4 *)(param_4 + ((int)(uint)bVar3 >> 4) * 4);
        *(undefined4 *)((int)puVar7 + -3) = *(undefined4 *)(param_4 + (bVar3 & 0xf) * 4);
        bVar3 = param_2[1];
        *puVar7 = *(undefined4 *)(param_4 + ((int)(uint)bVar3 >> 4) * 4);
        *(undefined4 *)((int)puVar7 + 3) = *(undefined4 *)(param_4 + (bVar3 & 0xf) * 4);
        bVar3 = param_2[2];
        *(undefined4 *)((int)puVar7 + 6) = *(undefined4 *)(param_4 + ((int)(uint)bVar3 >> 4) * 4);
        *(undefined4 *)((int)puVar7 + 9) = *(undefined4 *)(param_4 + (bVar3 & 0xf) * 4);
        bVar3 = param_2[3];
        puVar7[3] = *(undefined4 *)(param_4 + ((int)(uint)bVar3 >> 4) * 4);
        *(undefined4 *)((int)puVar7 + 0xf) = *(undefined4 *)(param_4 + (bVar3 & 0xf) * 4);
        bVar3 = param_2[4];
        *(undefined4 *)((int)puVar7 + 0x12) = *(undefined4 *)(param_4 + ((int)(uint)bVar3 >> 4) * 4)
        ;
        *(undefined4 *)((int)puVar7 + 0x15) = *(undefined4 *)(param_4 + (bVar3 & 0xf) * 4);
        param_2 = pbVar11;
        puVar7 = puVar9;
      } while (puVar12 < puVar10);
    }
    do {
      pbVar11 = param_2 + 1;
      bVar3 = *param_2;
      puVar10 = (undefined4 *)((int)puVar7 + 6);
      *(undefined4 *)((int)puVar7 + -6) = *(undefined4 *)(param_4 + ((int)(uint)bVar3 >> 4) * 4);
      *(undefined4 *)((int)puVar7 + -3) = *(undefined4 *)(param_4 + (bVar3 & 0xf) * 4);
      param_2 = pbVar11;
      puVar7 = puVar10;
    } while (puVar10 < puVar6);
  }
  bVar3 = *param_2;
  iVar5 = (int)(uint)bVar3 >> 4;
  iVar4 = param_4 + iVar5 * 4;
  uVar1 = *(undefined1 *)(iVar4 + 1);
  uVar2 = *(undefined1 *)(iVar4 + 2);
  *(undefined1 *)((int)puVar7 + -6) = *(undefined1 *)(param_4 + iVar5 * 4);
  *(undefined1 *)((int)puVar7 + -5) = uVar1;
  *(undefined1 *)(puVar7 + -1) = uVar2;
  if (puVar6 == puVar7) {
    uVar8 = bVar3 & 0xf;
    iVar5 = param_4 + uVar8 * 4;
    uVar1 = *(undefined1 *)(iVar5 + 1);
    uVar2 = *(undefined1 *)(iVar5 + 2);
    *(undefined1 *)((int)puVar6 + -3) = *(undefined1 *)(param_4 + uVar8 * 4);
    *(undefined1 *)((int)puVar6 + -2) = uVar1;
    *(undefined1 *)((int)puVar6 + -1) = uVar2;
    return puVar6;
  }
  return puVar6;
}

