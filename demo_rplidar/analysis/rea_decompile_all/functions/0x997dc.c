// rea decompile_all
// name: FUN_000997dc
// address: 0x997dc
// body: available
// range: 0x997dc-0x99a2f inclusive
// range: 0x99a54-0x99a57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x99a54 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_000997dc(undefined4 *param_1,int *param_2)

{
  double *pdVar1;
  int iVar2;
  void *__dest;
  ostream *poVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint in_fpscr;
  float fVar12;
  float fVar13;
  double __x;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined1 auStack_80 [8];
  undefined4 *local_78;
  undefined4 *local_74;
  undefined4 *local_70;
  void *local_6c;
  int local_68;
  int local_64;
  
  local_78 = (undefined4 *)0x0;
  local_74 = (undefined4 *)0x0;
  local_70 = (undefined4 *)0x0;
  local_6c = (void *)0x0;
  local_68 = 0;
  local_64 = 0;
  local_6c = operator_new(0x5a0);
  iVar4 = (int)local_6c + 0x5a0;
  local_64 = iVar4;
  memset(local_6c,0,0x5a0);
  local_68 = iVar4;
  fVar12 = (float)FUN_000a2ae0();
  pdVar1 = (double *)FUN_000acbdc();
  dVar15 = *pdVar1;
  pdVar1 = (double *)FUN_000acbdc();
  iVar4 = *param_2;
  dVar16 = *pdVar1;
  if ((param_2[1] - iVar4 >> 2) * -0x55555555 != 0) {
    iVar9 = 0;
    uVar10 = 0;
    do {
      piVar7 = (int *)(iVar4 + iVar9);
      iVar4 = *(int *)(iVar4 + iVar9);
      uVar11 = piVar7[1] - iVar4;
      if (uVar11 >> 2 != 0) {
        dVar14 = (double)(float)(dVar16 * dVar16);
        iVar5 = 0;
        fVar13 = -0.73456407;
        while( true ) {
          __x = ((double)fVar13 * (double)fVar13 * dVar14 - dVar14) +
                (double)((fVar12 / 2000.0) * (fVar12 / 2000.0));
          in_fpscr = in_fpscr & 0xfffffff;
          if (__x < 0.0) {
            sqrt(__x);
            iVar4 = *piVar7;
            uVar11 = piVar7[1] - iVar4;
          }
          iVar2 = iVar5 * 4;
          in_fpscr = in_fpscr & 0xfffffff;
          if ((float)((double)((float)dVar15 * fVar13) + SQRT(__x)) < *(float *)(iVar4 + iVar2)) {
            *(float *)((int)local_6c + iVar2) = *(float *)(iVar4 + iVar2);
          }
          else {
            *(undefined4 *)((int)local_6c + iVar2) = 0;
          }
          if ((uint)((int)uVar11 >> 2) <= iVar5 + 1U) break;
          fVar13 = (float)VectorUnsignedToFloat(iVar5 + -0xb3,(byte)(in_fpscr >> 0x16) & 3);
          fVar13 = cosf((fVar13 * 3.1415927) / 180.0);
          iVar5 = iVar5 + 1;
        }
      }
      puVar8 = local_74;
      if (local_74 == local_70) {
        FUN_00099610(&local_78,&local_6c);
      }
      else {
        if (local_74 != (undefined4 *)0x0) {
          local_74[1] = 0;
          *local_74 = 0;
          uVar11 = local_68 - (int)local_6c;
          local_74[2] = 0;
          __dest = (void *)0x0;
          if ((int)uVar11 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar11 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            __dest = operator_new(uVar11);
          }
          *puVar8 = __dest;
          puVar8[1] = __dest;
          puVar8[2] = uVar11 + (int)__dest;
          uVar11 = local_68 - (int)local_6c;
          if (uVar11 >> 2 != 0) {
            __dest = memmove(__dest,local_6c,uVar11);
          }
          puVar8[1] = (int)__dest + uVar11;
        }
        local_74 = local_74 + 3;
      }
      iVar4 = *param_2;
      uVar10 = uVar10 + 1;
      iVar9 = iVar9 + 0xc;
    } while (uVar10 < (uint)((param_2[1] - iVar4 >> 2) * -0x55555555));
  }
  FUN_0024f8a8(auStack_80,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/parallel_calculator.cc",
               0x5e5);
  poVar3 = (ostream *)FUN_0024ffcc(auStack_80);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,"filter_ranges_size:",0x13);
  std::ostream::_M_insert<unsigned_long>((ulong)poVar3);
  FUN_0024ff84(auStack_80);
  *param_1 = local_78;
  param_1[1] = local_74;
  param_1[2] = local_70;
  local_78 = (undefined4 *)0x0;
  local_74 = (undefined4 *)0x0;
  local_70 = (undefined4 *)0x0;
  if (local_6c != (void *)0x0) {
    operator_delete(local_6c);
    puVar8 = local_74;
    puVar6 = local_78;
    if (local_78 != local_74) {
      do {
        if ((void *)*puVar6 != (void *)0x0) {
          operator_delete((void *)*puVar6);
        }
        puVar6 = puVar6 + 3;
      } while (puVar6 != puVar8);
      puVar8 = local_78;
    }
    if (puVar8 != (undefined4 *)0x0) {
      operator_delete(puVar8);
    }
  }
  return param_1;
}

