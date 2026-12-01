// rea decompile_all
// name: FUN_00105620
// address: 0x105620
// body: available
// range: 0x105620-0x105975 inclusive
// range: 0x105996-0x105999 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x105996 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00105620(int param_1,int param_2,int param_3,int *param_4,undefined4 *param_5)

{
  int iVar1;
  ostream *poVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [12];
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x39c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  FUN_0024f8a8(auStack_50,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x17ff);
  poVar2 = (ostream *)FUN_0024ffcc(auStack_50);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar2,"DynamicCleaning::get_polygon(room=",0x22);
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,param_2);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"/",1);
  poVar2 = std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",start=",7);
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,param_3);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",total=",7);
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,*param_4);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,")",1);
  FUN_0024ff84(auStack_50);
  if (*param_4 != 0x20) {
    FUN_0024f8a8(auStack_48,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                 ,0x1802);
    poVar2 = (ostream *)FUN_0024ffcc(auStack_48);
    std::operator<<(poVar2,"total != 32");
    FUN_0024ff84(auStack_48);
  }
  if (-1 < param_2) {
    iVar1 = (*(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x74) >> 3) * 0x781948b1;
    if (param_2 <= iVar1) {
      if (param_2 < iVar1) {
        iVar1 = param_2 * 0x288 + *(int *)(param_1 + 0x74);
      }
      else {
        iVar1 = param_1 + 0x98;
      }
      FUN_0024f8a8(auStack_38,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                   ,0x180b);
      poVar2 = (ostream *)FUN_0024ffcc(auStack_38);
      std::__ostream_insert<char,std::char_traits<char>>(poVar2," n=",3);
      std::ostream::operator<<(poVar2,*(int *)(iVar1 + 4));
      FUN_0024ff84(auStack_38);
      iVar6 = *(int *)(iVar1 + 4);
      *param_4 = iVar6;
      if (*(int *)(iVar1 + 4) < 1) {
LAB_001057f2:
        iVar6 = 0;
      }
      else {
        iVar6 = iVar6 - param_3;
        if (iVar6 < 9) {
          if (iVar6 < 0) goto LAB_001057f2;
          if (iVar6 == 0) goto LAB_0010574c;
          iVar8 = iVar1 + param_3 * 0x14;
          uVar3 = *(undefined4 *)(iVar8 + 0xc);
          uVar4 = *(undefined4 *)(iVar8 + 0x10);
          uVar5 = *(undefined4 *)(iVar8 + 0x14);
          *param_5 = *(undefined4 *)(iVar8 + 8);
          param_5[1] = uVar3;
          param_5[2] = uVar4;
          param_5[3] = uVar5;
          param_5[4] = *(undefined4 *)(iVar8 + 0x18);
          if (iVar6 == 1) goto LAB_0010574c;
          iVar8 = iVar1 + (param_3 + 1) * 0x14;
          uVar3 = *(undefined4 *)(iVar8 + 0xc);
          uVar4 = *(undefined4 *)(iVar8 + 0x10);
          uVar5 = *(undefined4 *)(iVar8 + 0x14);
          param_5[5] = *(undefined4 *)(iVar8 + 8);
          param_5[6] = uVar3;
          param_5[7] = uVar4;
          param_5[8] = uVar5;
          param_5[9] = *(undefined4 *)(iVar8 + 0x18);
          if (iVar6 == 2) goto LAB_0010574c;
        }
        else {
          iVar8 = iVar1 + param_3 * 0x14;
          iVar7 = iVar1 + (param_3 + 1) * 0x14;
          iVar6 = 8;
          uVar3 = *(undefined4 *)(iVar8 + 0xc);
          uVar4 = *(undefined4 *)(iVar8 + 0x10);
          uVar5 = *(undefined4 *)(iVar8 + 0x14);
          *param_5 = *(undefined4 *)(iVar8 + 8);
          param_5[1] = uVar3;
          param_5[2] = uVar4;
          param_5[3] = uVar5;
          param_5[4] = *(undefined4 *)(iVar8 + 0x18);
          uVar3 = *(undefined4 *)(iVar7 + 0xc);
          uVar4 = *(undefined4 *)(iVar7 + 0x10);
          uVar5 = *(undefined4 *)(iVar7 + 0x14);
          param_5[5] = *(undefined4 *)(iVar7 + 8);
          param_5[6] = uVar3;
          param_5[7] = uVar4;
          param_5[8] = uVar5;
          param_5[9] = *(undefined4 *)(iVar7 + 0x18);
        }
        iVar8 = iVar1 + (param_3 + 2) * 0x14;
        uVar3 = *(undefined4 *)(iVar8 + 0xc);
        uVar4 = *(undefined4 *)(iVar8 + 0x10);
        uVar5 = *(undefined4 *)(iVar8 + 0x14);
        param_5[10] = *(undefined4 *)(iVar8 + 8);
        param_5[0xb] = uVar3;
        param_5[0xc] = uVar4;
        param_5[0xd] = uVar5;
        param_5[0xe] = *(undefined4 *)(iVar8 + 0x18);
        if (iVar6 != 3) {
          iVar8 = iVar1 + (param_3 + 3) * 0x14;
          uVar3 = *(undefined4 *)(iVar8 + 0xc);
          uVar4 = *(undefined4 *)(iVar8 + 0x10);
          uVar5 = *(undefined4 *)(iVar8 + 0x14);
          param_5[0xf] = *(undefined4 *)(iVar8 + 8);
          param_5[0x10] = uVar3;
          param_5[0x11] = uVar4;
          param_5[0x12] = uVar5;
          param_5[0x13] = *(undefined4 *)(iVar8 + 0x18);
          if (iVar6 != 4) {
            iVar8 = iVar1 + (param_3 + 4) * 0x14;
            uVar3 = *(undefined4 *)(iVar8 + 0xc);
            uVar4 = *(undefined4 *)(iVar8 + 0x10);
            uVar5 = *(undefined4 *)(iVar8 + 0x14);
            param_5[0x14] = *(undefined4 *)(iVar8 + 8);
            param_5[0x15] = uVar3;
            param_5[0x16] = uVar4;
            param_5[0x17] = uVar5;
            param_5[0x18] = *(undefined4 *)(iVar8 + 0x18);
            if (iVar6 != 5) {
              iVar8 = iVar1 + (param_3 + 5) * 0x14;
              uVar3 = *(undefined4 *)(iVar8 + 0xc);
              uVar4 = *(undefined4 *)(iVar8 + 0x10);
              uVar5 = *(undefined4 *)(iVar8 + 0x14);
              param_5[0x19] = *(undefined4 *)(iVar8 + 8);
              param_5[0x1a] = uVar3;
              param_5[0x1b] = uVar4;
              param_5[0x1c] = uVar5;
              param_5[0x1d] = *(undefined4 *)(iVar8 + 0x18);
              if (iVar6 != 6) {
                iVar8 = iVar1 + (param_3 + 6) * 0x14;
                uVar3 = *(undefined4 *)(iVar8 + 0xc);
                uVar4 = *(undefined4 *)(iVar8 + 0x10);
                uVar5 = *(undefined4 *)(iVar8 + 0x14);
                param_5[0x1e] = *(undefined4 *)(iVar8 + 8);
                param_5[0x1f] = uVar3;
                param_5[0x20] = uVar4;
                param_5[0x21] = uVar5;
                param_5[0x22] = *(undefined4 *)(iVar8 + 0x18);
                if (iVar6 != 7) {
                  iVar6 = 8;
                  iVar1 = iVar1 + (param_3 + 7) * 0x14;
                  uVar3 = *(undefined4 *)(iVar1 + 0xc);
                  uVar4 = *(undefined4 *)(iVar1 + 0x10);
                  uVar5 = *(undefined4 *)(iVar1 + 0x14);
                  param_5[0x23] = *(undefined4 *)(iVar1 + 8);
                  param_5[0x24] = uVar3;
                  param_5[0x25] = uVar4;
                  param_5[0x26] = uVar5;
                  param_5[0x27] = *(undefined4 *)(iVar1 + 0x18);
                }
              }
            }
          }
        }
      }
      goto LAB_0010574c;
    }
  }
  FUN_0024f8a8(auStack_40,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x1806);
  poVar2 = (ostream *)FUN_0024ffcc(auStack_40);
  std::operator<<(poVar2," exceed");
  iVar6 = 0;
  FUN_0024ff84(auStack_40);
  *param_4 = 0;
LAB_0010574c:
  FUN_0024f8a8(auStack_30,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x1817);
  poVar2 = (ostream *)FUN_0024ffcc(auStack_30);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2," total=",7);
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,*param_4);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",count=",7);
  std::ostream::operator<<(poVar2,iVar6);
  FUN_0024ff84(auStack_30);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x39c));
  return iVar6;
}

