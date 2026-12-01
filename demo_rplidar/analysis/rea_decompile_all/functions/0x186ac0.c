// rea decompile_all
// name: FUN_00186ac0
// address: 0x186ac0
// body: available
// range: 0x186ac0-0x186f7d inclusive
// range: 0x186fbe-0x186fc5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x186fc2 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00186ac0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  void *pvVar1;
  ostream *poVar2;
  int *piVar4;
  int *piVar3;
  void *pvVar5;
  int iVar6;
  void *pvVar7;
  int iVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  void *pvVar17;
  size_t __n;
  void *__src;
  size_t __n_00;
  void *__dest;
  int iVar18;
  float fVar19;
  float fVar20;
  size_t local_c4;
  int local_c0;
  int local_bc;
  undefined1 auStack_a4 [8];
  undefined1 auStack_9c [8];
  undefined1 auStack_94 [8];
  undefined1 auStack_8c [8];
  int *local_84;
  int *local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  void *local_6c;
  int local_68;
  void *local_60;
  void *local_5c;
  int local_58;
  undefined1 auStack_54 [4];
  void *local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 local_2c;
  
  local_34 = &local_3c;
  local_38 = 0;
  local_2c = 0;
  local_3c = 0;
  local_50 = (void *)0x0;
  local_4c = 0;
  local_48 = 0;
  local_30 = local_34;
  FUN_00184550(param_1,param_4,param_5,auStack_40);
  local_84 = (int *)0x0;
  local_80 = (int *)0x0;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  FUN_0017f358(&local_84,param_1 + 0x16c);
  FUN_0017f418(&local_78,param_1 + 0x160);
  fVar19 = *(float *)(param_1 + 0x1c8);
  fVar20 = *(float *)(param_1 + 0x1cc);
  FUN_0024f8a8(auStack_a4,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp",
               0x894);
  poVar2 = (ostream *)FUN_0024ffcc(auStack_a4);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"m_explore_start_point:(",0x17);
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,(int)fVar19);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,(int)fVar20);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,")",1);
  std::endl<char,std::char_traits<char>>(poVar2);
  FUN_0024ff84(auStack_a4);
  if ((uint)((int)local_80 - (int)local_84) >> 2 != 0) {
    iVar16 = -1;
    iVar18 = 0x7fffffff;
    piVar3 = local_84;
    do {
      piVar4 = piVar3 + 1;
      iVar11 = *piVar3;
      if ((((*(int *)(iVar11 + 4) == 1) || (*(int *)(iVar11 + 4) == 0)) &&
          (*(int *)(iVar11 + 8) != 4)) &&
         (iVar6 = (int)fVar20 - *(int *)(iVar11 + 0x14),
         iVar8 = (int)fVar19 - *(int *)(iVar11 + 0x10), iVar6 = iVar8 * iVar8 + iVar6 * iVar6,
         iVar6 < iVar18)) {
        iVar16 = *(int *)(iVar11 + 0x18);
        iVar18 = iVar6;
      }
      piVar3 = piVar4;
    } while (local_80 != piVar4);
    if (iVar16 != -1) {
      pvVar5 = operator_new(0x24);
      *(undefined4 *)((int)pvVar5 + 4) = 0;
      *(undefined4 *)((int)pvVar5 + 8) = 0;
      *(undefined4 *)((int)pvVar5 + 0x18) = 0;
      *(undefined4 *)((int)pvVar5 + 0x1c) = 0;
      *(undefined4 *)((int)pvVar5 + 0x20) = 0;
      FUN_0024f8a8(auStack_94,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp"
                   ,0x8a4);
      poVar2 = (ostream *)FUN_0024ffcc(auStack_94);
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,"m_root2:(",9);
      poVar2 = (ostream *)std::ostream::operator<<(poVar2,*(int *)(local_84[iVar16] + 0x10));
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
      poVar2 = (ostream *)std::ostream::operator<<(poVar2,*(int *)(local_84[iVar16] + 0x14));
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,")",1);
      std::endl<char,std::char_traits<char>>(poVar2);
      FUN_0024ff84(auStack_94);
      FUN_0018693c(param_1,local_84[iVar16],pvVar5,&local_84,auStack_40);
      FUN_0018b280(auStack_54,pvVar5);
      FUN_0024f8a8(auStack_8c,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp"
                   ,0x8a8);
      poVar2 = (ostream *)FUN_0024ffcc(auStack_8c);
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,"m_root4:(",9);
      poVar2 = (ostream *)std::ostream::operator<<(poVar2,*(int *)((int)pvVar5 + 4));
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
      poVar2 = (ostream *)std::ostream::operator<<(poVar2,*(int *)((int)pvVar5 + 8));
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,")",1);
      std::endl<char,std::char_traits<char>>(poVar2);
      FUN_0024ff84(auStack_8c);
      FUN_0017f70c(&local_6c,(int)pvVar5 + 0x18);
      while (uVar12 = local_68 - (int)local_6c, uVar12 >> 2 != 0) {
        local_60 = (void *)0x0;
        local_5c = (void *)0x0;
        local_58 = 0;
        if (uVar12 >> 2 != 0) {
          uVar15 = 0;
          pvVar7 = local_6c;
          do {
            while( true ) {
              puVar9 = *(uint **)((int)pvVar7 + uVar15 * 4);
              if (1 < *puVar9) break;
              FUN_00186a24(param_1,local_84[puVar9[3]],puVar9,&local_84,auStack_40);
              pvVar7 = local_5c;
              iVar18 = *(int *)((int)local_6c + uVar15 * 4);
              __src = *(void **)(iVar18 + 0x18);
              pvVar17 = *(void **)(iVar18 + 0x1c);
              if (pvVar17 != __src) {
                __n = (int)pvVar17 - (int)__src;
                uVar12 = (int)__n >> 2;
                if ((uint)(local_58 - (int)local_5c >> 2) < uVar12) {
                  __n_00 = (int)local_5c - (int)local_60;
                  uVar10 = (int)__n_00 >> 2;
                  if (0x3fffffff - uVar10 < uVar12) {
                    /* WARNING: Subroutine does not return */
                    std::__throw_length_error("vector::_M_range_insert");
                  }
                  uVar13 = uVar12;
                  if (uVar12 < uVar10) {
                    uVar13 = uVar10;
                  }
                  uVar14 = uVar10 + uVar13;
                  if (uVar14 < 0x40000000 && !CARRY4(uVar10,uVar13)) {
                    if (uVar14 != 0) {
                      uVar14 = uVar14 * 4;
                      goto LAB_00186d9c;
                    }
                    pvVar17 = (void *)0x0;
                    local_c4 = 0;
                    local_c0 = 0;
                    local_bc = 0;
                  }
                  else {
                    uVar14 = 0xfffffffc;
LAB_00186d9c:
                    pvVar17 = operator_new(uVar14);
                    local_bc = (int)pvVar17 + uVar14;
                    __n_00 = (int)pvVar7 - (int)local_60;
                    uVar10 = (int)__n_00 >> 2;
                    local_c4 = (int)local_5c - (int)pvVar7;
                    local_c0 = (int)local_c4 >> 2;
                  }
                  pvVar1 = local_60;
                  if (uVar10 != 0) {
                    pvVar17 = memmove(pvVar17,local_60,__n_00);
                  }
                  __dest = (void *)(__n_00 + (int)pvVar17);
                  if (uVar12 != 0) {
                    memmove(__dest,__src,__n);
                  }
                  if (local_c0 != 0) {
                    memmove((void *)(__n + (int)__dest),pvVar7,local_c4);
                  }
                  if (pvVar1 != (void *)0x0) {
                    operator_delete(pvVar1);
                  }
                  local_58 = local_bc;
                  local_60 = pvVar17;
                  local_5c = (void *)((int)__dest + local_c4 + __n);
                }
                else {
                  if (uVar12 != 0) {
                    memmove(local_5c,__src,__n);
                  }
                  local_5c = (void *)(__n + (int)local_5c);
                }
              }
              uVar15 = uVar15 + 1;
              uVar12 = local_68 - (int)local_6c;
              pvVar7 = local_6c;
              if ((uint)((int)uVar12 >> 2) <= uVar15) goto LAB_00186d48;
            }
            uVar15 = uVar15 + 1;
          } while (uVar15 < (uint)((int)uVar12 >> 2));
        }
LAB_00186d48:
        FUN_0017f75c(&local_6c,&local_60);
        if (local_60 != (void *)0x0) {
          operator_delete(local_60);
        }
      }
      FUN_0017ec50(param_1,*(undefined4 *)(param_1 + 400));
      *(void **)(param_1 + 400) = pvVar5;
      FUN_0024f8a8(&local_60,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp"
                   ,0x8c5);
      poVar2 = (ostream *)FUN_0024ffcc(&local_60);
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,"m_root5:(",9);
      poVar2 = (ostream *)std::ostream::operator<<(poVar2,*(int *)(*(int *)(param_1 + 400) + 4));
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
      poVar2 = (ostream *)std::ostream::operator<<(poVar2,*(int *)(*(int *)(param_1 + 400) + 8));
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,")",1);
      std::endl<char,std::char_traits<char>>(poVar2);
      FUN_0024ff84(&local_60);
      *(undefined4 *)(param_1 + 0x1a8) = *(undefined4 *)(param_1 + 0x1a4);
      FUN_00180484(param_1,*(undefined4 *)(param_1 + 400));
      if (*(int *)(param_1 + 400) != 0) {
        FUN_00180068(param_1,*(int *)(param_1 + 400),0);
      }
      iVar18 = *(int *)(param_1 + 0x16c);
      uVar12 = *(int *)(param_1 + 0x170) - iVar18;
      if (uVar12 >> 2 != 0) {
        uVar15 = 0;
        do {
          pvVar5 = *(void **)(iVar18 + uVar15 * 4);
          if (pvVar5 != (void *)0x0) {
            if (*(void **)((int)pvVar5 + 0x34) != (void *)0x0) {
              operator_delete(*(void **)((int)pvVar5 + 0x34));
            }
            if (*(void **)((int)pvVar5 + 0x28) != (void *)0x0) {
              operator_delete(*(void **)((int)pvVar5 + 0x28));
            }
            operator_delete(pvVar5,0x40);
            iVar18 = *(int *)(param_1 + 0x16c);
            uVar12 = *(int *)(param_1 + 0x170) - iVar18;
          }
          uVar15 = uVar15 + 1;
        } while (uVar15 < (uint)((int)uVar12 >> 2));
      }
      if (local_6c != (void *)0x0) {
        operator_delete(local_6c);
      }
      FUN_0017ed4c(&local_78);
      goto joined_r0x00186f7a;
    }
  }
  *(undefined4 *)(param_1 + 400) = 0;
  FUN_0017ec04(param_1);
  FUN_0024f8a8(auStack_9c,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp",
               0x89e);
  poVar2 = (ostream *)FUN_0024ffcc(auStack_9c);
  std::operator<<(poVar2,"\n\t\tDel Nodes. Return Null.\n");
  FUN_0024ff84(auStack_9c);
  FUN_0017ed4c(&local_78);
joined_r0x00186f7a:
  if (local_84 != (int *)0x0) {
    operator_delete(local_84);
  }
  if (local_50 != (void *)0x0) {
    operator_delete(local_50);
  }
  FUN_0014a574(auStack_40,local_38);
  return;
}

