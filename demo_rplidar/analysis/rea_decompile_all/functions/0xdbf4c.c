// rea decompile_all
// name: FUN_000dbf4c
// address: 0xdbf4c
// body: available
// range: 0xdbf4c-0xdc0fd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_000dbf4c(undefined4 *param_1,int *param_2)

{
  ostream *poVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auStack_128 [8];
  char acStack_120 [260];
  
  iVar3 = param_2[6];
  iVar4 = *(int *)*param_1;
  if (((((iVar3 != 0 || iVar4 != 2) && (iVar3 != 1 || iVar4 != 3)) && (iVar3 != 2 || iVar4 != 0)) &&
      (iVar3 != 3 || iVar4 != 1)) ||
     (iVar3 = FUN_000dbe5c(*(undefined4 *)param_1[3],param_1[1],param_2,param_1[2]), iVar3 == 0)) {
    return 0;
  }
  sprintf(acStack_120,"  find adjacent edge, src=%d, ep=(%f,%f)(%f,%f) dir=%d, removing...",*param_2
          ,(double)(float)param_2[2],(double)(float)param_2[3],(double)(float)param_2[4],
          (double)(float)param_2[5],param_2[6]);
  FUN_0024f8a8(auStack_128,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_graph.cpp"
               ,0x41);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_128);
  sVar2 = strlen(acStack_120);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,acStack_120,sVar2);
  FUN_0024ff84(auStack_128);
  pfVar5 = (float *)param_1[4];
  fVar6 = pfVar5[2];
  fVar7 = pfVar5[3];
  fVar8 = *pfVar5;
  if (fVar6 < *pfVar5) {
    fVar8 = fVar6;
  }
  fVar9 = (float)param_2[2];
  if ((float)param_2[4] < (float)param_2[2]) {
    fVar9 = (float)param_2[4];
  }
  if (fVar8 <= fVar9) {
    fVar9 = fVar8;
  }
  *pfVar5 = fVar9;
  fVar8 = pfVar5[1];
  if (fVar7 < pfVar5[1]) {
    fVar8 = fVar7;
  }
  fVar10 = (float)param_2[3];
  if ((float)param_2[5] < (float)param_2[3]) {
    fVar10 = (float)param_2[5];
  }
  if (fVar8 <= fVar10) {
    fVar10 = fVar8;
  }
  pfVar5[1] = fVar10;
  if (fVar9 < fVar6) {
    fVar9 = fVar6;
  }
  fVar8 = (float)param_2[2];
  if ((float)param_2[2] < (float)param_2[4]) {
    fVar8 = (float)param_2[4];
  }
  if (fVar8 <= fVar9) {
    fVar8 = fVar9;
  }
  pfVar5[2] = fVar8;
  if (fVar10 < fVar7) {
    fVar10 = fVar7;
  }
  fVar8 = (float)param_2[3];
  if ((float)param_2[3] < (float)param_2[5]) {
    fVar8 = (float)param_2[5];
  }
  if (fVar8 <= fVar10) {
    fVar8 = fVar10;
  }
  pfVar5[3] = fVar8;
  return iVar3;
}

