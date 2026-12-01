// rea decompile_all
// name: FUN_00051024
// address: 0x51024
// body: available
// range: 0x51024-0x51195 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00051024(undefined4 param_1,int param_2,undefined4 *param_3)

{
  long lVar1;
  long lVar2;
  ostream *poVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  float *pfVar8;
  undefined4 uVar9;
  uint in_fpscr;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 auStack_58 [8];
  code *local_50;
  undefined1 *local_4c;
  undefined1 auStack_48 [8];
  code *local_40;
  undefined1 *local_3c;
  
  pcVar7 = (char *)param_3[1];
  if (pcVar7 != (char *)*param_3) {
    uVar4 = *(undefined4 *)(param_2 + 0x34);
    uVar9 = *(undefined4 *)(param_2 + 0x38);
    pcVar6 = (char *)*param_3;
    while( true ) {
      pcVar5 = pcVar6 + 0x10;
      HintPreloadData(pcVar5);
      if (*pcVar6 != '\0') {
        pfVar8 = *(float **)(pcVar6 + 4);
        fVar13 = *(float *)(param_2 + 0x3c);
        fVar10 = *(float *)(param_2 + 0x30);
        HintPreloadData(pcVar6 + 0x14);
        fVar12 = (float)VectorSignedToFloat(*(int *)(param_2 + 0x38) + -1,
                                            (byte)(in_fpscr >> 0x16) & 3);
        fVar11 = (float)VectorSignedToFloat((int)(*(float *)(param_2 + 0x2c) - 1.0),
                                            (byte)(in_fpscr >> 0x16) & 3);
        lVar1 = lroundf(fVar11 - pfVar8[1] / fVar13);
        fVar10 = (float)VectorSignedToFloat((int)(fVar12 - fVar10),(byte)(in_fpscr >> 0x16) & 3);
        lVar2 = lroundf(fVar10 - *pfVar8 / fVar13);
        fVar11 = (float)VectorSignedToFloat(lVar2,(byte)(in_fpscr >> 0x16) & 3);
        FUN_0024f8a8(auStack_48,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/spot_clean_cacl_clean_point.cc"
                     ,0x45e);
        fVar10 = (float)VectorSignedToFloat(lVar1,(byte)(in_fpscr >> 0x16) & 3);
        poVar3 = (ostream *)FUN_0024ffcc(auStack_48);
        std::__ostream_insert<char,std::char_traits<char>>(poVar3,"fcfa fill_pose =",0x10);
        poVar3 = std::ostream::_M_insert<double>((double)fVar10);
        std::__ostream_insert<char,std::char_traits<char>>(poVar3,",",1);
        std::ostream::_M_insert<double>((double)fVar11);
        FUN_0024ff84(auStack_48);
        local_4c = &LAB_0004f63c_1;
        local_3c = &LAB_0004f668_1;
        local_50 = FUN_0004f64c + 1;
        local_40 = FUN_0004f674 + 1;
        FUN_00096fc4(*(undefined4 *)(param_2 + 0xc),uVar4,uVar9,(int)fVar10,(int)fVar11,auStack_58,
                     auStack_48,0);
        if (local_40 != (code *)0x0) {
          (*local_40)(auStack_48,auStack_48,3);
        }
        if (local_50 != (code *)0x0) {
          (*local_50)(auStack_58,auStack_58,3);
        }
      }
      if (pcVar7 == pcVar5) break;
      pcVar6 = pcVar5;
    }
  }
  return;
}

