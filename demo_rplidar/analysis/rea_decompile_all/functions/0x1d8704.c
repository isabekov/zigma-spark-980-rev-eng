// rea decompile_all
// name: FUN_001d8704
// address: 0x1d8704
// body: available
// range: 0x1d8704-0x1d8b4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001d8704(int param_1,float *param_2,float *param_3)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  short *psVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  
  iVar6 = (param_1 + 0x144) * 8;
  iVar7 = param_1 * 0xc;
  psVar8 = (short *)(&DAT_004d28f4 + iVar7);
  sVar5 = *psVar8;
  if (*(short *)(&DAT_004d28f8 + iVar7) <= *psVar8) {
    sVar5 = *(short *)(&DAT_004d28f8 + iVar7);
  }
  fVar10 = (float)FUN_001d76ec((int)sVar5);
  sVar5 = *psVar8;
  if (*psVar8 < *(short *)(&DAT_004d28f8 + iVar7)) {
    sVar5 = *(short *)(&DAT_004d28f8 + iVar7);
  }
  fVar11 = (float)FUN_001d76ec((int)sVar5);
  sVar5 = *(short *)(&DAT_004d28f6 + iVar7);
  if (*(short *)(&DAT_004d28fa + iVar7) <= *(short *)(&DAT_004d28f6 + iVar7)) {
    sVar5 = *(short *)(&DAT_004d28fa + iVar7);
  }
  fVar12 = (float)FUN_001d76ec((int)sVar5);
  sVar5 = *(short *)(&DAT_004d28f6 + iVar7);
  if (*(short *)(&DAT_004d28f6 + iVar7) < *(short *)(&DAT_004d28fa + iVar7)) {
    sVar5 = *(short *)(&DAT_004d28fa + iVar7);
  }
  fVar13 = (float)FUN_001d76ec((int)sVar5);
  if (((fVar10 <= *param_2) && (*param_2 <= fVar11)) ||
     ((fVar12 <= param_2[1] && (param_2[1] <= fVar13)))) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (((fVar10 <= *param_3) && (*param_3 <= fVar11)) ||
     ((fVar12 <= param_3[1] && (param_3[1] <= fVar13)))) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if (((&DAT_004d28f5)[iVar6] & 8) == 0) {
    fVar14 = (float)FUN_000a2ae0();
    fVar14 = fVar14 / 2000.0;
    if ((((*param_2 <= fVar10 - fVar14) || (fVar11 + fVar14 < *param_2)) ||
        (param_2[1] <= fVar12 - fVar14)) || (fVar13 + fVar14 < param_2[1])) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (((*param_3 <= fVar10 - fVar14) || (fVar11 + fVar14 < *param_3)) ||
       ((param_3[1] <= fVar12 - fVar14 || (fVar13 + fVar14 < param_3[1])))) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
  }
  if ((bVar1) && (bVar2)) {
    uVar9 = FUN_001d777c(psVar8,param_2);
    uVar15 = FUN_001d777c(psVar8,param_3);
    cVar3 = FUN_001d82e0(uVar15,(char)(((byte)(&DAT_004d28f5)[iVar6] & 7) >> 2));
    cVar4 = FUN_001d82e0(uVar9,(char)(((byte)(&DAT_004d28f5)[iVar6] & 7) >> 2));
    if ((cVar3 == '\0') || (cVar4 == '\x01')) {
      if ((((&DAT_004d28f5)[iVar6] & 8) == 0) && ((cVar3 != '\0' && (cVar4 != '\0')))) {
        uVar9 = FUN_001d76ec((int)*psVar8);
        uVar15 = FUN_001d76ec((int)*(short *)(&DAT_004d28f6 + iVar7));
        uVar16 = FUN_001d76ec((int)*(short *)(&DAT_004d28f8 + iVar7));
        uVar17 = FUN_001d76ec((int)*(short *)(&DAT_004d28fa + iVar7));
        fVar10 = (float)FUN_001d7884(uVar9,uVar15,uVar16,uVar17,*param_2,param_2[1]);
        uVar9 = FUN_001d76ec((int)*psVar8);
        uVar15 = FUN_001d76ec((int)*(short *)(&DAT_004d28f6 + iVar7));
        uVar16 = FUN_001d76ec((int)*(short *)(&DAT_004d28f8 + iVar7));
        uVar17 = FUN_001d76ec((int)*(short *)(&DAT_004d28fa + iVar7));
        fVar11 = (float)FUN_001d7884(uVar9,uVar15,uVar16,uVar17,*param_3,param_3[1]);
        if ((fVar10 < 0.15) && (0.15 <= fVar11)) {
          FUN_001d75f0("vw: dist into forbidden:%d\n",param_1);
          return 1;
        }
      }
      uVar9 = 0;
    }
    else {
      uVar9 = 1;
    }
  }
  else {
    uVar9 = 0;
  }
  return uVar9;
}

