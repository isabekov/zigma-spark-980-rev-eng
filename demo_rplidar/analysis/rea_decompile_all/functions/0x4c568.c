// rea decompile_all
// name: FUN_0004c568
// address: 0x4c568
// body: available
// range: 0x4c568-0x4c66f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0004c568(int param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte *pbVar19;
  byte *pbVar20;
  byte *pbVar21;
  byte *pbVar22;
  byte *pbVar23;
  byte *pbVar24;
  byte *pbVar25;
  byte *pbVar26;
  byte *pbVar27;
  byte *pbVar28;
  byte *pbVar29;
  byte *pbVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  byte *pbVar35;
  byte *pbVar34;
  
  if (param_2 + -4 < 1) {
    iVar31 = 0;
  }
  else {
    if (param_2 < 0x25) {
      iVar33 = 0;
      iVar31 = 0;
    }
    else {
      iVar33 = 0;
      iVar31 = 0;
      iVar32 = param_1 + 0x22;
      do {
        pbVar35 = (byte *)(iVar32 + -0x21);
        iVar33 = iVar33 + 0x20;
        pbVar34 = (byte *)(iVar32 + -0x22);
        pbVar1 = (byte *)(iVar32 + -0x20);
        pbVar2 = (byte *)(iVar32 + -0x1f);
        pbVar3 = (byte *)(iVar32 + -0x1e);
        pbVar4 = (byte *)(iVar32 + -0x1d);
        pbVar5 = (byte *)(iVar32 + -0x1c);
        pbVar6 = (byte *)(iVar32 + -0x1b);
        pbVar7 = (byte *)(iVar32 + -0x1a);
        pbVar8 = (byte *)(iVar32 + -0x19);
        pbVar9 = (byte *)(iVar32 + -0x18);
        pbVar10 = (byte *)(iVar32 + -0x17);
        pbVar11 = (byte *)(iVar32 + -0x16);
        pbVar12 = (byte *)(iVar32 + -0x15);
        pbVar13 = (byte *)(iVar32 + -0x14);
        pbVar14 = (byte *)(iVar32 + -0x13);
        pbVar15 = (byte *)(iVar32 + -0x12);
        pbVar16 = (byte *)(iVar32 + -0x11);
        pbVar17 = (byte *)(iVar32 + -0x10);
        pbVar18 = (byte *)(iVar32 + -0xf);
        pbVar19 = (byte *)(iVar32 + -0xe);
        pbVar20 = (byte *)(iVar32 + -0xd);
        pbVar21 = (byte *)(iVar32 + -0xc);
        pbVar22 = (byte *)(iVar32 + -0xb);
        pbVar23 = (byte *)(iVar32 + -10);
        pbVar24 = (byte *)(iVar32 + -9);
        pbVar25 = (byte *)(iVar32 + -8);
        pbVar26 = (byte *)(iVar32 + -7);
        pbVar27 = (byte *)(iVar32 + -6);
        pbVar28 = (byte *)(iVar32 + -5);
        pbVar29 = (byte *)(iVar32 + -4);
        HintPreloadData(iVar32);
        pbVar30 = (byte *)(iVar32 + -3);
        iVar32 = iVar32 + 0x20;
        iVar31 = iVar31 + (uint)*pbVar34 + (uint)*pbVar35 + (uint)*pbVar1 + (uint)*pbVar2 +
                          (uint)*pbVar3 + (uint)*pbVar4 + (uint)*pbVar5 + (uint)*pbVar6 +
                          (uint)*pbVar7 + (uint)*pbVar8 + (uint)*pbVar9 + (uint)*pbVar10 +
                          (uint)*pbVar11 + (uint)*pbVar12 + (uint)*pbVar13 + (uint)*pbVar14 +
                          (uint)*pbVar15 + (uint)*pbVar16 + (uint)*pbVar17 + (uint)*pbVar18 +
                          (uint)*pbVar19 + (uint)*pbVar20 + (uint)*pbVar21 + (uint)*pbVar22 +
                          (uint)*pbVar23 + (uint)*pbVar24 + (uint)*pbVar25 + (uint)*pbVar26 +
                          (uint)*pbVar27 + (uint)*pbVar28 + (uint)*pbVar29 + (uint)*pbVar30;
      } while ((param_2 - 0x25U & 0xffffffe0) + 0x20 != iVar33);
    }
    pbVar35 = (byte *)(iVar33 + param_1);
    do {
      pbVar34 = pbVar35 + 1;
      iVar31 = iVar31 + (uint)*pbVar35;
      pbVar35 = pbVar34;
    } while ((int)pbVar34 - param_1 < param_2 + -4);
  }
  return iVar31;
}

