// rea decompile_all
// name: FUN_00203ba8
// address: 0x203ba8
// body: available
// range: 0x203ba8-0x2040e1 inclusive
// range: 0x20411c-0x20411f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2040d4 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x20411c to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00203ba8(int param_1,float *param_2,float *param_3)

{
  byte bVar1;
  double *pdVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  ostream *poVar9;
  long lVar10;
  undefined4 uVar11;
  undefined4 extraout_r1;
  undefined4 uVar12;
  undefined4 uVar13;
  void *__src;
  undefined1 *puVar14;
  uint uVar15;
  void *__src_00;
  int iVar16;
  void *__dest;
  void *pvVar17;
  void *__dest_00;
  undefined4 uVar18;
  size_t __n;
  undefined4 uVar19;
  undefined4 uVar20;
  double *pdVar21;
  uint in_fpscr;
  uint uVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  longlong lVar28;
  double local_120 [10];
  int local_cc;
  void *local_c8;
  void *local_c4;
  pthread_mutex_t *local_c0;
  code *local_bc;
  void *local_b8;
  void *local_b4;
  undefined8 local_b0;
  void *local_a8;
  void *local_a4;
  int local_a0;
  int local_9c;
  double *local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c [7];
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [12];
  
  local_98 = local_120;
  if (*(int *)(param_1 + 0x54) != *(int *)(param_1 + 0x58)) goto LAB_0020404c;
  local_b0 = FUN_00201e94();
  local_a0 = *(int *)(param_1 + 0x30);
  local_9c = *(int *)(param_1 + 0x34);
  iVar3 = lround((*(double *)(param_1 + 0x28) - (double)param_2[1]) / *(double *)(param_1 + 0x10) -
                 0.5);
  lVar4 = lround((*(double *)(param_1 + 0x20) - (double)*param_2) / *(double *)(param_1 + 0x10) -
                 0.5);
  iVar5 = lround((*(double *)(param_1 + 0x28) - (double)param_3[1]) / *(double *)(param_1 + 0x10) -
                 0.5);
  iVar6 = lround((*(double *)(param_1 + 0x20) - (double)*param_3) / *(double *)(param_1 + 0x10) -
                 0.5);
  if (iVar5 < iVar3) {
    lVar10 = iVar3;
    iVar3 = iVar5;
  }
  else {
    lVar10 = iVar5;
  }
  if (iVar6 < lVar4) {
    lVar7 = lVar4;
  }
  else {
    lVar7 = iVar6;
    iVar6 = lVar4;
  }
  if (iVar3 < 0) {
    iVar5 = (0x4f - iVar3) * 0x66666667;
    local_94 = ((0x4f - iVar3) / 0x50) * 0x50;
  }
  else {
    local_94 = 0;
  }
  if (iVar6 < 0) {
    param_3 = (float *)0x66666667;
    local_90 = ((0x4f - iVar6) / 0x50) * 0x50;
  }
  else {
    local_90 = 0;
  }
  if (lVar10 < local_a0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (((lVar10 - local_a0) + 0x50) / 0x50) * 0x50;
  }
  if (lVar7 < local_9c) {
    iVar5 = 0;
  }
  else {
    param_3 = (float *)((((lVar7 - local_9c) + 0x50) / 0x50) * 5);
  }
  if (local_9c <= lVar7) {
    iVar5 = (int)param_3 << 4;
  }
  if (local_94 + iVar3 + local_90 + iVar5 < 1) {
LAB_00203fbe:
    *(undefined1 *)(param_1 + 0x84) = 0;
    return;
  }
  *(undefined1 *)(param_1 + 0x84) = 1;
  local_c0 = *(pthread_mutex_t **)(param_1 + 0x7c);
  local_bc = __pthread_key_create;
  iVar8 = pthread_mutex_lock(local_c0);
  iVar6 = local_94;
  pdVar2 = local_98;
  if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar8);
  }
  dVar27 = *(double *)(param_1 + 0x10);
  dVar25 = *(double *)(param_1 + 0x20);
  dVar26 = *(double *)(param_1 + 0x28);
  dVar23 = (double)VectorSignedToFloat(local_90,(byte)(in_fpscr >> 0x16) & 3);
  iVar8 = *(int *)(param_1 + 0x30);
  iVar16 = *(int *)(param_1 + 0x34);
  pdVar21 = local_98 + 2;
  *local_98 = dVar27;
  uVar15 = in_fpscr & 0xfffffff | (uint)(dVar27 < 0.0) << 0x1f | (uint)(dVar27 == 0.0) << 0x1e;
  uVar22 = uVar15 | (uint)NAN(dVar27) << 0x1c;
  dVar24 = (double)VectorSignedToFloat(iVar6,(byte)(uVar22 >> 0x16) & 3);
  iVar3 = iVar8 + local_94 + iVar3;
  bVar1 = (byte)(uVar15 >> 0x18);
  local_6c[5] = 0;
  local_6c[6] = 0;
  iVar16 = iVar16 + local_90;
  pdVar2[6] = dVar25 + dVar23 * dVar27;
  iVar16 = iVar16 + iVar5;
  pdVar2[7] = dVar26 + dVar24 * dVar27;
  uVar11 = *(undefined4 *)((int)pdVar2 + 0x34);
  uVar12 = *(undefined4 *)(pdVar2 + 7);
  uVar13 = *(undefined4 *)((int)pdVar2 + 0x3c);
  *(undefined4 *)pdVar21 = *(undefined4 *)(pdVar2 + 6);
  *(undefined4 *)((int)pdVar2 + 0x14) = uVar11;
  *(undefined4 *)(pdVar2 + 3) = uVar12;
  *(undefined4 *)((int)pdVar2 + 0x1c) = uVar13;
  *(int *)(pdVar2 + 4) = iVar3;
  *(int *)((int)pdVar2 + 0x24) = iVar16;
  if (((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar22 >> 0x1c) & 1)) &&
     (local_7c = FUN_00203b18(pdVar2,local_6c + 5,"resolution_ > 0."), local_7c != 0)) {
    puVar14 = auStack_38;
    FUN_002524ca(puVar14,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/map_limits.h"
                 ,0x2d,&local_7c);
    FUN_0024ffcc(puVar14);
  }
  else {
    dVar23 = (double)VectorSignedToFloat(iVar3,(byte)(uVar22 >> 0x16) & 3);
    local_6c[3] = 0;
    local_6c[4] = 0;
    uVar15 = uVar22 & 0xfffffff | (uint)(dVar23 < 0.0) << 0x1f | (uint)(dVar23 == 0.0) << 0x1e;
    uVar22 = uVar15 | (uint)NAN(dVar23) << 0x1c;
    bVar1 = (byte)(uVar15 >> 0x18);
    local_6c[0] = iVar3;
    if (((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar22 >> 0x1c) & 1)) &&
       (local_78 = FUN_00203b60(local_6c,local_6c + 3,"cell_limits.num_x_cells > 0."), local_78 != 0
       )) {
      puVar14 = auStack_40;
      FUN_002524ca(puVar14,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/map_limits.h"
                   ,0x2e,&local_78);
      FUN_0024ffcc(puVar14);
    }
    else {
      dVar23 = (double)VectorSignedToFloat(iVar16,(byte)(uVar22 >> 0x16) & 3);
      local_6c[1] = 0;
      local_6c[2] = 0;
      local_70 = iVar16;
      if ((0.0 < dVar23) ||
         (local_74 = FUN_00203b60(&local_70,local_6c + 1,"cell_limits.num_y_cells > 0."),
         local_74 == 0)) {
        local_84 = *(int *)(local_98 + 4);
        uVar15 = *(int *)((int)local_98 + 0x24) * local_84;
        iVar5 = local_84 * local_90 + local_94;
        if (uVar15 == 0) {
          local_b8 = (void *)0x0;
          local_b4 = (void *)0x0;
          local_a8 = (void *)0x0;
          local_a4 = (void *)0x0;
        }
        else {
          if ((int)uVar15 < 0) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          uVar22 = uVar15 * 2;
          local_a4 = operator_new(uVar22);
          local_b4 = (void *)((int)local_a4 + uVar22);
          memset(local_a4,0,uVar22);
          local_a8 = operator_new(uVar15);
          local_b8 = (void *)((int)local_a8 + uVar15);
          memset(local_a8,0,uVar15);
        }
        local_88 = *(int *)(param_1 + 0x34);
        if (local_88 < 1) {
          local_c8 = *(void **)(param_1 + 0x40);
          local_c4 = *(void **)(param_1 + 0x60);
        }
        else {
          __n = *(size_t *)(param_1 + 0x30);
          local_8c = local_84 << 1;
          __src = *(void **)(param_1 + 0x40);
          __dest_00 = (void *)((int)local_a4 + iVar5 * 2);
          local_c4 = *(void **)(param_1 + 0x60);
          iVar3 = 0;
          __src_00 = local_c4;
          __dest = (void *)(iVar5 + (int)local_a8);
          local_cc = param_1;
          local_c8 = __src;
          do {
            iVar3 = iVar3 + 1;
            memcpy(__dest_00,__src,__n * 2);
            __src = (void *)((int)__src + __n * 2);
            pvVar17 = (void *)((int)__dest + local_84);
            __dest_00 = (void *)((int)__dest_00 + local_8c);
            memcpy(__dest,__src_00,__n);
            __src_00 = (void *)((int)__src_00 + __n);
            __dest = pvVar17;
          } while (local_88 != iVar3);
          param_1 = local_cc;
        }
        uVar11 = *(undefined4 *)local_98;
        uVar12 = *(undefined4 *)((int)local_98 + 4);
        *(void **)(param_1 + 0x44) = local_b4;
        *(void **)(param_1 + 0x48) = local_b4;
        *(void **)(param_1 + 0x40) = local_a4;
        *(undefined4 *)(param_1 + 0x10) = uVar11;
        *(undefined4 *)(param_1 + 0x14) = uVar12;
        *(void **)(param_1 + 0x60) = local_a8;
        uVar11 = *(undefined4 *)(local_98 + 4);
        uVar12 = *(undefined4 *)((int)local_98 + 0x24);
        uVar19 = *(undefined4 *)(local_98 + 2);
        uVar20 = *(undefined4 *)((int)local_98 + 0x14);
        uVar13 = *(undefined4 *)(local_98 + 3);
        uVar18 = *(undefined4 *)((int)local_98 + 0x1c);
        *(void **)(param_1 + 100) = local_b8;
        *(void **)(param_1 + 0x68) = local_b8;
        *(undefined4 *)(param_1 + 0x20) = uVar19;
        *(undefined4 *)(param_1 + 0x24) = uVar20;
        *(undefined4 *)(param_1 + 0x28) = uVar13;
        *(undefined4 *)(param_1 + 0x2c) = uVar18;
        *(undefined4 *)(param_1 + 0x30) = uVar11;
        *(undefined4 *)(param_1 + 0x34) = uVar12;
        if (*(int *)(param_1 + 0x6c) <= *(int *)(param_1 + 0x74)) {
          if (*(int *)(param_1 + 0x70) <= *(int *)(param_1 + 0x78)) {
            *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + local_94;
            *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + local_90;
            *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + local_94;
            *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + local_90;
          }
        }
        lVar28 = FUN_00201e94();
        FUN_0024f8a8(auStack_50,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/grid_2d.cc"
                     ,0x109);
        poVar9 = (ostream *)FUN_0024ffcc(auStack_50);
        std::__ostream_insert<char,std::char_traits<char>>(poVar9,"GrowLimits (",0xc);
        poVar9 = (ostream *)std::ostream::operator<<(poVar9,local_a0);
        std::__ostream_insert<char,std::char_traits<char>>(poVar9,",",1);
        poVar9 = (ostream *)std::ostream::operator<<(poVar9,local_9c);
        std::__ostream_insert<char,std::char_traits<char>>(poVar9,")->(",4);
        poVar9 = (ostream *)std::ostream::operator<<(poVar9,*(int *)(param_1 + 0x30));
        std::__ostream_insert<char,std::char_traits<char>>(poVar9,",",1);
        poVar9 = (ostream *)std::ostream::operator<<(poVar9,*(int *)(param_1 + 0x34));
        std::__ostream_insert<char,std::char_traits<char>>(poVar9,"),t=",4);
        __aeabi_uldivmod((int)(lVar28 - local_b0),(int)((ulonglong)(lVar28 - local_b0) >> 0x20),1000
                         ,0);
        std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar9));
        FUN_0024ff84(auStack_50);
        if (local_c4 != (void *)0x0) {
          operator_delete(local_c4);
        }
        if (local_c8 != (void *)0x0) {
          operator_delete(local_c8);
        }
        if (local_bc != (code *)0x0) {
          pthread_mutex_unlock(local_c0);
        }
        goto LAB_00203fbe;
      }
      puVar14 = auStack_48;
      FUN_002524ca(puVar14,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/map_limits.h"
                   ,0x2f,&local_74);
      FUN_0024ffcc(puVar14);
    }
  }
  do {
    FUN_002524ee(puVar14);
LAB_0020404c:
    puVar14 = auStack_38;
    FUN_002524a8(puVar14,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/grid_2d.cc"
                 ,0xd2);
    poVar9 = (ostream *)FUN_0024ffcc(puVar14);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar9,"Check failed: update_indices_.empty() ",0x26);
  } while( true );
}

