// rea decompile_all
// name: FUN_00113b58
// address: 0x113b58
// body: available
// range: 0x113b58-0x113de3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x113d3a to 0x18df0 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00113b58(int param_1,int *param_2,float *param_3,int param_4,char param_5)

{
  void *pvVar1;
  void *pvVar2;
  ostream *poVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  void *pvVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  uint in_fpscr;
  float fVar14;
  float fVar15;
  float fVar16;
  int iVar17;
  int iVar18;
  float fVar19;
  int *piVar20;
  float fVar21;
  undefined1 local_70 [4];
  undefined1 local_6c [4];
  void *local_68;
  void *local_64;
  void *local_60;
  int *local_5c;
  float local_58;
  code *local_54;
  undefined1 *local_50;
  int local_4c;
  int local_48;
  void *local_44;
  void *local_40;
  void *local_3c;
  
  FUN_001029e8();
  FUN_0024f8a8(&local_68,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x12bc);
  poVar3 = (ostream *)FUN_0024ffcc(&local_68);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar3,"RoomCleaning::setup_findpath_area",0x21);
  FUN_0024ff84(&local_68);
  fVar14 = (float)FUN_000a2ae0();
  fVar14 = fVar14 / 2000.0;
  fVar15 = fVar14;
  if (param_5 != '\0') {
    fVar15 = fVar14 + fVar14;
  }
  if (-1 < *(int *)(param_1 + 8)) {
    piVar20 = (int *)param_2[0xf];
    iVar4 = param_2[0xe];
    fVar16 = (float)param_2[0xc];
    fVar19 = (float)VectorSignedToFloat(iVar4 + -1,(byte)(in_fpscr >> 0x16) & 3);
    fVar21 = (float)param_2[0xb];
    local_68 = (void *)0x0;
    local_64 = (void *)0x0;
    iVar17 = (int)((fVar15 + fVar15 + param_3[2]) / (float)piVar20);
    local_60 = (void *)0x0;
    iVar18 = (int)((fVar15 + fVar15 + param_3[3]) / (float)piVar20);
    pvVar7 = (void *)(iVar18 * iVar17);
    iVar9 = param_2[0xd];
    iVar11 = (int)(-(fVar15 + *param_3) / (float)piVar20) + (int)(fVar19 - fVar16);
    iVar5 = (int)((-param_3[1] - fVar15) / (float)piVar20) + (int)fVar21;
    pvVar6 = pvVar7;
    if (pvVar7 != (void *)0x0) {
      local_68 = operator_new((uint)pvVar7);
      pvVar6 = (void *)((int)local_68 + (int)pvVar7);
      local_60 = pvVar6;
      memset(local_68,0,(size_t)pvVar7);
    }
    local_54 = (code *)0x0;
    local_64 = pvVar6;
    local_5c = operator_new(0x1c);
    *local_5c = (int)&local_68;
    local_5c[3] = iVar5;
    local_5c[1] = (int)fVar21;
    local_5c[2] = (int)(fVar19 - fVar16);
    local_5c[4] = iVar11;
    local_5c[5] = iVar17;
    local_5c[6] = iVar18;
    local_50 = &LAB_00100c58_1;
    local_54 = FUN_001012b4 + 1;
    FUN_00109bdc(param_1,&local_5c);
    if (local_54 != (code *)0x0) {
      (*local_54)(&local_5c,&local_5c,3);
    }
    if (param_5 != '\0') {
      local_58 = 1.0 / (float)piVar20;
      local_44 = local_68;
      local_6c[0] = 1;
      local_70[0] = 1;
      local_40 = local_64;
      local_68 = (void *)0x0;
      local_3c = local_60;
      local_64 = (void *)0x0;
      local_54 = (code *)0x0;
      local_50 = (undefined1 *)0x0;
      local_60 = (void *)0x0;
      local_5c = piVar20;
      local_4c = iVar17;
      local_48 = iVar18;
      FUN_001138e4(fVar14,&local_5c,local_70,local_6c);
      pvVar2 = local_3c;
      pvVar1 = local_40;
      pvVar7 = local_44;
      pvVar6 = local_68;
      local_44 = local_68;
      local_68 = pvVar7;
      local_40 = local_64;
      local_64 = pvVar1;
      local_3c = local_60;
      local_60 = pvVar2;
      if (pvVar6 != (void *)0x0) {
        operator_delete(pvVar6);
      }
    }
    iVar18 = iVar11 + iVar18;
    pvVar6 = local_68;
    if (iVar11 < iVar18) {
      iVar12 = iVar9 * iVar11;
      iVar10 = -iVar5;
      do {
        if (iVar5 < iVar5 + iVar17) {
          bVar13 = iVar11 == 0;
          if (-1 < iVar11) {
            bVar13 = iVar4 == iVar11;
          }
          iVar8 = iVar5;
          if (!bVar13 && (-1 < iVar11 && iVar11 <= iVar4)) {
            do {
              bVar13 = iVar8 == 0;
              if (-1 < iVar8) {
                bVar13 = iVar9 == iVar8;
              }
              if ((!bVar13 && (-1 < iVar8 && iVar8 <= iVar9)) &&
                 (*(char *)((int)pvVar6 + iVar8 + iVar10) == '\0')) {
                if (*(int *)(param_4 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
                  std::__throw_bad_function_call();
                }
                (**(code **)(param_4 + 0xc))
                          (param_4,param_2[3] + iVar8 + iVar12,iVar8 + iVar12 + *param_2);
                pvVar6 = local_68;
              }
              iVar8 = iVar8 + 1;
            } while (iVar5 + iVar17 != iVar8);
          }
        }
        iVar11 = iVar11 + 1;
        iVar12 = iVar12 + iVar9;
        iVar10 = iVar10 + iVar17;
      } while (iVar11 != iVar18);
    }
    if (pvVar6 != (void *)0x0) {
      operator_delete(pvVar6);
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  return;
}

