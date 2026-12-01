// rea decompile_all
// name: FUN_0001b948
// address: 0x1b948
// body: available
// range: 0x1b948-0x1b9d7 inclusive
// range: 0x1b9e2-0x1baf3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0001b948(undefined4 *param_1,int *param_2)

{
  float fVar1;
  ostream *poVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  float fVar7;
  undefined1 auStack_120 [8];
  char acStack_118 [256];
  
  if (((*param_2 == *(int *)*param_1) && (param_2[6] == *(int *)param_1[1])) &&
     (iVar6 = FUN_000dbe5c(*(undefined4 *)param_1[3],param_1[4],param_2,param_1[2]), iVar6 != 0)) {
    sprintf(acStack_118,"  find same candidate edge, src=%d, ep=(%f,%f)(%f,%f) dir=%d, removing...",
            *param_2,(double)(float)param_2[2],(double)(float)param_2[3],(double)(float)param_2[4],
            (double)(float)param_2[5],param_2[6]);
    FUN_0024f8a8(auStack_120,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_graph.cpp"
                 ,0x82);
    poVar2 = (ostream *)FUN_0024ffcc(auStack_120);
    std::operator<<(poVar2,acStack_118);
    FUN_0024ff84(auStack_120);
    pfVar3 = (float *)param_1[6];
    pfVar4 = (float *)param_1[7];
    pfVar5 = (float *)param_1[5];
    fVar1 = *pfVar3;
    if (*pfVar4 < *pfVar3) {
      fVar1 = *pfVar4;
    }
    fVar7 = (float)param_2[2];
    if ((float)param_2[4] < (float)param_2[2]) {
      fVar7 = (float)param_2[4];
    }
    if (fVar1 <= fVar7) {
      fVar7 = fVar1;
    }
    *pfVar5 = fVar7;
    fVar1 = pfVar3[1];
    if (pfVar4[1] < pfVar3[1]) {
      fVar1 = pfVar4[1];
    }
    fVar7 = (float)param_2[3];
    if ((float)param_2[5] < (float)param_2[3]) {
      fVar7 = (float)param_2[5];
    }
    if (fVar1 <= fVar7) {
      fVar7 = fVar1;
    }
    pfVar5[1] = fVar7;
    fVar1 = *pfVar3;
    if (*pfVar3 < *pfVar4) {
      fVar1 = *pfVar4;
    }
    fVar7 = (float)param_2[2];
    if ((float)param_2[2] < (float)param_2[4]) {
      fVar7 = (float)param_2[4];
    }
    if (fVar7 <= fVar1) {
      fVar7 = fVar1;
    }
    pfVar5[2] = fVar7;
    fVar1 = pfVar3[1];
    if (pfVar3[1] < pfVar4[1]) {
      fVar1 = pfVar4[1];
    }
    fVar7 = (float)param_2[3];
    if ((float)param_2[3] < (float)param_2[5]) {
      fVar7 = (float)param_2[5];
    }
    if (fVar7 <= fVar1) {
      fVar7 = fVar1;
    }
    pfVar5[3] = fVar7;
  }
  else {
    iVar6 = 0;
  }
  return iVar6;
}

