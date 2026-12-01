// rea decompile_all
// name: FUN_0020c108
// address: 0x20c108
// body: available
// range: 0x20c108-0x20c4ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x20c4fc to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_0020c108(float param_1,undefined4 *param_2,int param_3,undefined4 param_4,int param_5)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  ostream *poVar4;
  runtime_error *this;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  float fVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  int local_88;
  int local_74;
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [8];
  int *local_48;
  int *local_44;
  int *local_40;
  int local_3c;
  int local_38;
  float local_34;
  
  iVar6 = 1 << (((*(int **)(param_3 + 0x50))[1] - **(int **)(param_3 + 0x50) >> 2) * -0xf0f0f0f - 1U
               & 0xff);
  lVar14 = FUN_00201e94();
  lVar15 = FUN_00201e94();
  local_48 = (int *)0x0;
  local_44 = (int *)0x0;
  local_40 = (int *)0x0;
  piVar2 = operator_new(0x300000);
  if (local_48 != (int *)0x0) {
    operator_delete(local_48);
  }
  local_40 = piVar2 + 0xc0000;
  iVar11 = *(int *)(param_5 + 0x18) * *(int *)(param_5 + 0x1c);
  iVar9 = 0;
  local_48 = piVar2;
  local_44 = piVar2;
  if (iVar11 != 0) {
    iVar5 = *(int *)(param_5 + 0x20);
    iVar10 = 0;
    iVar9 = 0;
    local_88 = 0;
    do {
      piVar2 = (int *)(iVar5 + local_88 * 0x10);
      local_74 = piVar2[2];
      iVar3 = piVar2[3];
      if (local_74 <= iVar3) {
        iVar11 = piVar2[1];
        do {
          iVar8 = *piVar2;
          if (iVar8 <= iVar11) {
            do {
              local_34 = 0.0;
              local_3c = local_88;
              iVar11 = **(int **)(param_3 + 0x50);
              local_38 = CONCAT22((undefined2)local_74,(short)iVar8);
              FUN_00209d88(param_3,iVar11 + (((*(int **)(param_3 + 0x50))[1] - iVar11 >> 2) *
                                             -0xf0f0f0f + -1) * 0x44,param_4,param_5,&local_3c);
              iVar9 = iVar9 + 1;
              if (param_1 <= local_34) {
                if (0x3ffff < iVar10) {
                  FUN_0024f8a8(auStack_58,
                               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/scan_matching/fast_correlative_scan_matcher_2d.cc"
                               ,0x2f6);
                  poVar4 = (ostream *)FUN_0024ffcc(auStack_58);
                  std::__ostream_insert<char,std::char_traits<char>>
                            (poVar4,"candidates overflow",0x13);
                  FUN_0024ff84(auStack_58);
                  goto LAB_0020c29c;
                }
                iVar10 = iVar10 + 1;
                if (local_44 == local_40) {
                  FUN_0020b04c(&local_48,&local_3c);
                }
                else {
                  if (local_44 != (int *)0x0) {
                    *local_44 = local_3c;
                    local_44[1] = local_38;
                    local_44[2] = (int)local_34;
                  }
                  local_44 = local_44 + 3;
                }
              }
              if (*(char *)(param_3 + 0x54) == '\0') {
                this = (runtime_error *)__cxa_allocate_exception(8);
                std::runtime_error::runtime_error(this,"match canceled!");
                    /* WARNING: Subroutine does not return */
                __cxa_throw(this,std::runtime_error::typeinfo,std::runtime_error::~runtime_error);
              }
              iVar5 = *(int *)(param_5 + 0x20);
              iVar8 = iVar8 + iVar6;
              piVar2 = (int *)(iVar5 + local_88 * 0x10);
              iVar11 = piVar2[1];
            } while (iVar8 <= iVar11);
            iVar3 = piVar2[3];
          }
          local_74 = local_74 + iVar6;
        } while (local_74 <= iVar3);
        iVar11 = *(int *)(param_5 + 0x18) * *(int *)(param_5 + 0x1c);
      }
      local_88 = local_88 + 1;
    } while (iVar11 != local_88);
  }
LAB_0020c29c:
  lVar16 = FUN_00201e94();
  piVar1 = local_44;
  piVar2 = local_48;
  if (local_44 != local_48) {
    iVar6 = (int)local_44 - (int)local_48;
    FUN_0020bdb0(local_48,local_44,(0x1f - LZCOUNT((iVar6 >> 2) * -0x55555555)) * 2,0);
    if (iVar6 < 0xcc) {
      FUN_0020bb38(piVar2,piVar1,0);
    }
    else {
      piVar12 = piVar2 + 0x30;
      FUN_0020bb38(piVar2,piVar12,0);
      if (piVar1 != piVar12) {
        piVar2 = piVar2 + 0x3f;
        do {
          HintPreloadData(piVar2);
          local_3c = piVar2[-0xf];
          local_38 = piVar2[-0xe];
          local_34 = (float)piVar2[-0xd];
          iVar6 = piVar2[-0xf];
          fVar13 = (float)piVar12[2];
          for (piVar7 = piVar12;
              ((float)piVar7[-1] < fVar13 || (piVar7[-3] < iVar6 && fVar13 == (float)piVar7[-1]));
              piVar7 = piVar7 + -3) {
            *piVar7 = piVar7[-3];
            piVar7[1] = piVar7[-2];
            piVar7[2] = piVar7[-1];
          }
          piVar12 = piVar12 + 3;
          piVar2 = piVar2 + 3;
          *piVar7 = local_3c;
          piVar7[1] = local_38;
          piVar7[2] = (int)local_34;
        } while (piVar1 != piVar12);
      }
    }
  }
  lVar17 = FUN_00201e94();
  FUN_0024f8a8(auStack_50,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/scan_matching/fast_correlative_scan_matcher_2d.cc"
               ,0x304);
  poVar4 = (ostream *)FUN_0024ffcc(auStack_50);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,"candidates size=",0x10);
  poVar4 = std::ostream::_M_insert<unsigned_long>((ulong)poVar4);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,", score_count=",0xe);
  std::ostream::operator<<(poVar4,iVar9);
  FUN_0024ff84(auStack_50);
  FUN_0024f8a8(&local_3c,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/scan_matching/fast_correlative_scan_matcher_2d.cc"
               ,0x305);
  poVar4 = (ostream *)FUN_0024ffcc(&local_3c);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar4,"  ComputeLowestResolutionCandidates time=",0x29);
  __aeabi_uldivmod((int)(lVar17 - lVar14),(int)((ulonglong)(lVar17 - lVar14) >> 0x20),1000,0);
  poVar4 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar4));
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,"(",1);
  __aeabi_uldivmod((int)(lVar15 - lVar14),(int)((ulonglong)(lVar15 - lVar14) >> 0x20),1000,0);
  poVar4 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_00,poVar4));
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,"/",1);
  __aeabi_uldivmod((int)(lVar16 - lVar15),(int)((ulonglong)(lVar16 - lVar15) >> 0x20),1000,0);
  poVar4 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_01,poVar4));
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,"/",1);
  __aeabi_uldivmod((int)(lVar17 - lVar16),(int)((ulonglong)(lVar17 - lVar16) >> 0x20),1000,0);
  poVar4 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_02,poVar4));
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,")",1);
  FUN_0024ff84(&local_3c);
  *param_2 = local_48;
  param_2[1] = local_44;
  param_2[2] = local_40;
  return param_2;
}

