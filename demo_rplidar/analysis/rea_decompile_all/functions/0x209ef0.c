// rea decompile_all
// name: FUN_00209ef0
// address: 0x209ef0
// body: available
// range: 0x209ef0-0x20a025 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00209ef0(undefined4 param_1,int param_2,int *param_3,int param_4,int *param_5,int *param_6)

{
  int iVar1;
  ostream *poVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint in_fpscr;
  float fVar9;
  float fVar10;
  undefined1 auStack_38 [12];
  
  iVar3 = *param_5;
  iVar8 = *(int *)(*param_3 + *param_6 * 0xc);
  iVar4 = *(int *)(*param_3 + *param_6 * 0xc + 4) - iVar8 >> 3;
  if (iVar4 != (param_5[1] - iVar3 >> 2) * -0x55555555) {
    FUN_0024f8a8(auStack_38,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/scan_matching/fast_correlative_scan_matcher_2d.cc"
                 ,0x32a);
    poVar2 = (ostream *)FUN_0024ffcc(auStack_38);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar2,"ScoreCandidateWithNoise size fail",0x21);
    FUN_0024ff84(auStack_38);
    return;
  }
  if (iVar4 == 0) {
    fVar10 = 0.0;
    fVar9 = fVar10;
  }
  else {
    iVar4 = 0;
    uVar7 = 0;
    while( true ) {
      iVar1 = uVar7 * 8;
      pfVar5 = (float *)(iVar3 + uVar7 * 0xc);
      fVar9 = hypotf(*pfVar5,pfVar5[1]);
      iVar3 = uVar7 * 8;
      uVar7 = uVar7 + 1;
      iVar3 = FUN_00209bdc(param_2,(int)(short)param_6[1] + *(int *)(iVar8 + iVar3),
                           *(int *)(iVar8 + iVar1 + 4) + (int)*(short *)((int)param_6 + 6),
                           (int)(longlong)((double)(fVar9 * 0.025) / *(double *)(param_4 + 0x10)));
      iVar4 = iVar4 + iVar3;
      iVar8 = *(int *)(*param_3 + *param_6 * 0xc);
      uVar6 = *(int *)(*param_3 + *param_6 * 0xc + 4) - iVar8 >> 3;
      if (uVar6 <= uVar7) break;
      iVar3 = *param_5;
    }
    fVar10 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    fVar9 = (float)VectorUnsignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
  }
  param_6[2] = (int)(*(float *)(param_2 + 0x10) +
                    ((*(float *)(param_2 + 0x14) - *(float *)(param_2 + 0x10)) / 255.0) *
                    (fVar10 / fVar9));
  return;
}

