// rea decompile_all
// name: FUN_0016c840
// address: 0x16c840
// body: available
// range: 0x16c840-0x16cba5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x16cba2 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0016cb00) */

void FUN_0016c840(int param_1,undefined4 *param_2,longlong *param_3)

{
  uint uVar1;
  uint uVar2;
  ostream *poVar3;
  _List_node_base *p_Var4;
  void *pvVar5;
  int iVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar7;
  void *__dest;
  bool bVar8;
  uint in_fpscr;
  double dVar9;
  double dVar10;
  longlong lVar11;
  longlong lVar12;
  undefined8 uVar13;
  longlong lVar14;
  undefined1 auStack_38 [12];
  
  uVar7 = *(undefined4 *)((int)param_3 + 4);
  *param_2 = (int)*param_3;
  param_2[1] = uVar7;
  lVar11 = FUN_0004be44();
  lVar14 = *param_3;
  param_2[5] = 0x40c880e0;
  param_2[7] = 0x3c23d70a;
  param_2[8] = 0x42800000;
  param_2[6] = 0xbc8efa35;
  *(longlong *)(param_2 + 2) = lVar11 - lVar14;
  param_2[4] = 0;
  lVar11 = FUN_0004be44();
  lVar14 = *(longlong *)(param_1 + 0xcb58);
  lVar12 = FUN_0004be44();
  *param_3 = lVar12;
  lVar14 = (lVar11 - lVar14) + -100000;
  iVar6 = (int)((ulonglong)lVar14 >> 0x20);
  bVar8 = iVar6 == 0;
  if (iVar6 == 0) {
    bVar8 = (char *)lVar14 < "ad_mutex_lock";
  }
  if (!bVar8) {
    FUN_0024f8a8(auStack_38,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_tx8.cc",
                 0x129);
    poVar3 = (ostream *)FUN_0024ffcc(auStack_38);
    std::__ostream_insert<char,std::char_traits<char>>(poVar3,"laser unstable, dt=",0x13);
    std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar3));
    FUN_0024ff84(auStack_38);
  }
  if (*(int *)(param_1 + 0xcb14) != 0) {
    (**(code **)(param_1 + 0xcb18))(param_1 + 0xcb0c,param_2);
  }
  FUN_0004be44();
  iVar6 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x7c));
  if (iVar6 == 0) {
    p_Var4 = operator_new(0x1c30);
    memcpy(p_Var4 + 8,param_2,0x1c28);
    std::__detail::_List_node_base::_M_hook(p_Var4);
    *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x7c));
    FUN_0004be44();
    iVar6 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xcb3c));
    if (iVar6 == 0) {
      __dest = *(void **)(param_1 + 0xcb34);
      if ((undefined *)((int)__dest - *(int *)(param_1 + 0xcb30)) < &DAT_000f4240) {
        if (__dest == *(void **)(param_1 + 0xcb38)) {
          FUN_0002f218(param_1 + 0xcb30,param_2);
        }
        else {
          pvVar5 = (void *)0x0;
          if (__dest != (void *)0x0) {
            pvVar5 = memcpy(__dest,param_2,0x1c28);
          }
          *(int *)(param_1 + 0xcb34) = (int)pvVar5 + 0x1c28;
        }
      }
      else {
        DAT_004c302c = DAT_004c302c + 1;
        iVar6 = DAT_004c3028 + 1;
        if (10 < iVar6) {
          iVar6 = DAT_004c3028 + -9;
        }
        DAT_004c3028 = iVar6;
        if (iVar6 == 1) {
          FUN_0024f7da(auStack_38,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_adapter.h",
                       0x11e,0,DAT_004c302c,FUN_002501f4 + 1,0);
          poVar3 = (ostream *)FUN_0024ffcc(auStack_38);
          std::__ostream_insert<char,std::char_traits<char>>
                    (poVar3,"laser write-buffer full, size=",0x1e);
          std::ostream::_M_insert<unsigned_long>((ulong)poVar3);
          FUN_0024ff84(auStack_38);
        }
      }
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xcb3c));
      FUN_0004be44();
      *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
      if (*(int *)(param_1 + 100) == 0 && *(int *)(param_1 + 0x60) == 0) {
        uVar13 = FUN_0004be44();
        *(undefined8 *)(param_1 + 0x60) = uVar13;
      }
      else {
        uVar13 = FUN_0004be44();
        uVar1 = (int)((ulonglong)uVar13 >> 0x20) - *(int *)(param_1 + 100);
        uVar2 = (uint)((uint)uVar13 < *(uint *)(param_1 + 0x60));
        bVar8 = uVar1 == uVar2;
        if (uVar1 == uVar2) {
          bVar8 = (undefined *)((uint)uVar13 - *(uint *)(param_1 + 0x60)) < &DAT_004c4b40;
        }
        if (!bVar8) {
          FUN_0024f8a8(auStack_38,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_adapter.h",
                       0x171);
          poVar3 = (ostream *)FUN_0024ffcc(auStack_38);
          std::__ostream_insert<char,std::char_traits<char>>(poVar3,"laser running with ",0x13);
          dVar10 = (double)VectorUnsignedToFloat
                                     (*(undefined4 *)(param_1 + 0x68),(byte)(in_fpscr >> 0x16) & 3);
          lVar14 = FUN_0004be44();
          lVar14 = lVar14 - *(longlong *)(param_1 + 0x60);
          dVar9 = (double)__aeabi_ul2d((int)lVar14,(int)((ulonglong)lVar14 >> 0x20));
          poVar3 = std::ostream::_M_insert<double>((dVar10 * 1000000.0) / dVar9);
          std::__ostream_insert<char,std::char_traits<char>>(poVar3,"fps\n",4);
          FUN_0024ff84(auStack_38);
          uVar13 = FUN_0004be44();
          *(undefined8 *)(param_1 + 0x60) = uVar13;
          *(undefined4 *)(param_1 + 0x68) = 0;
        }
      }
      FUN_0024f8a8(auStack_38,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_ydlidar_tx8.cc",
                   0x12d);
      poVar3 = (ostream *)FUN_0024ffcc(auStack_38);
      std::__ostream_insert<char,std::char_traits<char>>(poVar3,"push ranges, du=",0x10);
      poVar3 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_00,poVar3));
      std::__ostream_insert<char,std::char_traits<char>>(poVar3,",dt=",4);
      std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_01,poVar3));
      FUN_0024ff84(auStack_38);
      *(longlong *)(param_1 + 0xcb58) = lVar11;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  std::__throw_system_error(iVar6);
}

