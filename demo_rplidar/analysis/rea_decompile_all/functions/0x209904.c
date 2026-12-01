// rea decompile_all
// name: FUN_00209904
// address: 0x209904
// body: available
// range: 0x209904-0x209aa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x209aa0 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00209904(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  void *pvVar1;
  ostream *this;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  size_t __n;
  uint uVar7;
  int iVar8;
  undefined1 uVar9;
  void *__src;
  undefined1 auStack_30 [12];
  
  iVar3 = (param_3 - param_2) + 1;
  iVar2 = (param_5 - param_4) + 1;
  if ((((param_2 < param_1[0xd]) || (param_4 < param_1[0xe])) || (param_1[0xf] < iVar3)) ||
     (param_1[0x10] < iVar2)) {
    uVar7 = iVar2 * iVar3;
    param_1[0xf] = iVar3;
    param_1[0x10] = iVar2;
    param_1[0xd] = param_2;
    param_1[0xe] = param_4;
    param_1[0xb] = param_1[10];
    if ((uint)(param_1[0xc] - param_1[10]) < uVar7) {
      pvVar1 = operator_new(uVar7);
      if ((void *)param_1[10] != (void *)0x0) {
        operator_delete((void *)param_1[10]);
      }
      iVar2 = param_1[0x10];
      param_1[0xc] = (int)(uVar7 + (int)pvVar1);
      param_1[10] = (int)pvVar1;
      param_1[0xb] = (int)pvVar1;
    }
    if (0 < iVar2) {
      iVar3 = param_1[0xf];
      iVar8 = 0;
      do {
        if (0 < iVar3) {
          puVar4 = (undefined1 *)param_1[0xb];
          iVar2 = 0;
          do {
            while( true ) {
              uVar7 = (param_1[0xd] + iVar2) - *param_1;
              if (((uint)param_1[2] <= uVar7) ||
                 (uVar6 = (param_1[0xe] + iVar8) - param_1[1], (uint)param_1[3] <= uVar6)) break;
              uVar9 = *(undefined1 *)(param_1[2] * uVar6 + param_1[7] + uVar7);
              if ((undefined1 *)param_1[0xc] != puVar4) goto LAB_00209974;
LAB_002099a2:
              uVar7 = (int)puVar4 - param_1[10];
              if (uVar7 == 0xffffffff) {
                    /* WARNING: Subroutine does not return */
                std::__throw_length_error("vector::_M_emplace_back_aux");
              }
              if (uVar7 == 0) {
                uVar6 = 1;
              }
              else {
                uVar6 = uVar7 * 2;
                if (CARRY4(uVar7,uVar7)) {
                  uVar6 = 0xffffffff;
                }
              }
              pvVar1 = operator_new(uVar6);
              __src = (void *)param_1[10];
              __n = param_1[0xb] - (int)__src;
              if ((int)pvVar1 + __n != 0) {
                *(undefined1 *)((int)pvVar1 + __n) = uVar9;
              }
              if (__n == 0) {
                puVar4 = (undefined1 *)((int)pvVar1 + 1);
                if (__src != (void *)0x0) goto LAB_002099e0;
              }
              else {
                memmove(pvVar1,__src,__n);
                puVar4 = (undefined1 *)(__n + 1 + (int)pvVar1);
LAB_002099e0:
                operator_delete(__src);
              }
              iVar3 = param_1[0xf];
              iVar2 = iVar2 + 1;
              param_1[10] = (int)pvVar1;
              param_1[0xb] = (int)puVar4;
              param_1[0xc] = (int)pvVar1 + uVar6;
              if (iVar3 <= iVar2) goto LAB_002099f8;
            }
            uVar9 = 0;
            if ((undefined1 *)param_1[0xc] == puVar4) goto LAB_002099a2;
LAB_00209974:
            iVar5 = 0;
            if (puVar4 != (undefined1 *)0x0) {
              *puVar4 = uVar9;
              iVar5 = param_1[0xb];
              iVar3 = param_1[0xf];
            }
            iVar2 = iVar2 + 1;
            puVar4 = (undefined1 *)(iVar5 + 1);
            param_1[0xb] = (int)puVar4;
          } while (iVar2 < iVar3);
LAB_002099f8:
          iVar2 = param_1[0x10];
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar2);
    }
    FUN_0024f8a8(auStack_30,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/scan_matching/fast_correlative_scan_matcher_2d.cc"
                 ,0xde);
    this = (ostream *)FUN_0024ffcc(auStack_30);
    std::__ostream_insert<char,std::char_traits<char>>(this,"GenerateFlatCells, size=",0x18);
    std::ostream::operator<<(this,param_1[0x10] * param_1[0xf]);
    FUN_0024ff84(auStack_30);
    pvVar1 = (void *)param_1[7];
    param_1[8] = (int)pvVar1;
    if ((void *)param_1[9] != pvVar1) {
      param_1[7] = 0;
      param_1[8] = 0;
      param_1[9] = 0;
      if (pvVar1 != (void *)0x0) {
        operator_delete(pvVar1);
      }
    }
    param_1[3] = 0;
    param_1[2] = 0;
  }
  return;
}

