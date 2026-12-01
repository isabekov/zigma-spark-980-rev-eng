// rea decompile_all
// name: FUN_00238f70
// address: 0x238f70
// body: available
// range: 0x238f70-0x239139 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x239136 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00238f70(int *param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  float fVar2;
  void *__dest;
  int *piVar3;
  float *pfVar4;
  uint uVar5;
  int *piVar6;
  float *pfVar7;
  int iVar8;
  uint __n;
  void *__src;
  int iVar9;
  void *pvVar10;
  float __x;
  double in_d0;
  double dVar11;
  double dVar12;
  double dVar13;
  double in_d1;
  double in_d2;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  
  pfVar4 = (float *)*param_2;
  pfVar7 = (float *)param_2[1];
  *(double *)(param_1 + 4) = in_d2;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  fVar2 = (float)(in_d2 * 3.0);
  while (pfVar4 != pfVar7) {
    __x = pfVar4[1] * pfVar4[1] + *pfVar4 * *pfVar4;
    if (__x < 0.0) {
      sqrtf(__x);
    }
    pfVar4 = pfVar4 + 3;
    if (fVar2 <= SQRT(__x)) {
      fVar2 = SQRT(__x);
    }
  }
  dVar11 = acos(1.0 - (in_d2 * in_d2) / ((double)(fVar2 * fVar2) + (double)(fVar2 * fVar2)));
  dVar12 = round((dVar11 * 0.999) / 0.017435839227423353);
  dVar13 = 1.0;
  if (1.0 <= dVar12) {
    dVar13 = dVar12;
  }
  if (param_3 == 0) {
    param_3 = 1;
  }
  dVar13 = (dVar11 * 0.999) / dVar13;
  *(double *)(param_1 + 2) = dVar13;
  dVar13 = ceil(in_d1 / dVar13);
  param_1[7] = param_3;
  *param_1 = (int)(longlong)dVar13;
  iVar8 = (int)(longlong)dVar13 * 2 + 1;
  param_1[6] = iVar8;
  if (param_4 == 0) {
    dVar13 = floor(in_d0 / in_d2);
    iVar1 = (int)(longlong)dVar13;
  }
  else {
    dVar13 = ceil(in_d0 / in_d2);
    iVar1 = (int)(longlong)dVar13;
  }
  uVar5 = param_3 * iVar8;
  if (0xfffffff < uVar5) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::reserve");
  }
  __src = (void *)param_1[8];
  piVar3 = (int *)param_1[10];
  if ((uint)((int)piVar3 - (int)__src >> 4) < uVar5) {
    __n = param_1[9] - (int)__src;
    if (uVar5 == 0) {
      uVar5 = 0;
      __dest = (void *)0x0;
      pvVar10 = __src;
    }
    else {
      uVar5 = uVar5 * 0x10;
      __dest = operator_new(uVar5);
      pvVar10 = (void *)param_1[8];
    }
    if (__n >> 4 != 0) {
      memmove(__dest,__src,__n);
    }
    if (pvVar10 != (void *)0x0) {
      operator_delete(pvVar10);
    }
    piVar3 = (int *)((int)__dest + uVar5);
    param_1[9] = __n + (int)__dest;
    param_1[10] = (int)piVar3;
    param_1[8] = (int)__dest;
    uVar5 = param_1[6] * param_1[7];
  }
  if (uVar5 != 0) {
    iVar8 = -iVar1;
    iVar9 = 0;
    while( true ) {
      piVar6 = (int *)param_1[9];
      if (piVar6 == piVar3) {
        local_60 = iVar8;
        local_5c = iVar1;
        local_58 = iVar8;
        local_54 = iVar1;
        FUN_00238eec(param_1 + 8,&local_60);
      }
      else {
        if (piVar6 != (int *)0x0) {
          *piVar6 = iVar8;
          piVar6[1] = iVar1;
          piVar6[2] = iVar8;
          piVar6[3] = iVar1;
        }
        param_1[9] = (int)(piVar6 + 4);
      }
      iVar9 = iVar9 + 1;
      if (param_1[7] * param_1[6] == iVar9) break;
      piVar3 = (int *)param_1[10];
    }
  }
  return param_1;
}

