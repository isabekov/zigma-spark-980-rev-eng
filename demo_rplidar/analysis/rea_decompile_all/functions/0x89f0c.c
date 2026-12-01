// rea decompile_all
// name: FUN_00089f0c
// address: 0x89f0c
// body: available
// range: 0x89f0c-0x89f2f inclusive
// range: 0x89ff6-0x8a8c9 inclusive
// range: 0x8a910-0x8afb5 inclusive
// range: 0x8b020-0x8b105 inclusive
// range: 0x8b276-0x8b279 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x8b276 to 0x18df0 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0008a55e) */

void FUN_00089f0c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;
  void *pvVar4;
  void *__ptr;
  ostream *poVar5;
  string *psVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  float *pfVar12;
  pthread_mutex_t *__mutex;
  undefined4 uVar13;
  float fVar14;
  byte *pbVar15;
  undefined4 uVar16;
  longlong lVar17;
  longlong lVar18;
  byte local_111;
  undefined4 local_110 [2];
  byte *local_108;
  undefined4 local_104;
  undefined4 local_100;
  float *local_fc;
  int local_f8;
  undefined4 local_f4;
  byte *local_f0;
  int local_ec;
  undefined4 local_e8;
  byte *local_e4;
  undefined4 local_e0;
  undefined4 local_dc [4];
  byte *local_cc;
  int local_c8;
  undefined4 local_c4 [4];
  undefined4 *local_b4;
  float local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  byte *local_9c;
  byte *local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  void *local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined1 *local_78 [2];
  undefined1 auStack_70 [4];
  undefined4 local_6c;
  int local_68;
  byte *local_64;
  void *local_60;
  uint local_5c;
  byte *local_58;
  undefined4 local_54;
  undefined4 local_50;
  byte *local_44;
  undefined4 local_40;
  void *local_3c;
  
  switch(param_3) {
  case 0x8000:
    iVar1 = FUN_000e11e8(0,param_5,param_4);
    if (iVar1 == 0) {
      FUN_0005f75c("MESSAGE_ID_GetLdsPositionFromNodeIdRequest null\n");
      return;
    }
    iVar11 = *(int *)(iVar1 + 0xc);
    iVar7 = param_1 + 0xe84;
    FUN_000e11fc(iVar1,0);
    FUN_000294b0((pthread_mutex_t *)(param_1 + 0xf30));
    if (*(int *)(param_1 + 0xe88) != 0) {
      iVar1 = iVar7;
      iVar9 = *(int *)(param_1 + 0xe88);
      do {
        if (*(int *)(iVar9 + 0x10) < iVar11) {
          iVar8 = *(int *)(iVar9 + 0xc);
        }
        else {
          iVar8 = *(int *)(iVar9 + 8);
          iVar1 = iVar9;
        }
        iVar9 = iVar8;
      } while (iVar8 != 0);
      if ((iVar7 != iVar1) && (*(int *)(iVar1 + 0x10) <= iVar11)) {
        iVar7 = iVar1;
      }
    }
    uVar13 = *(undefined4 *)(iVar7 + 0x14);
    uVar2 = *(undefined4 *)(iVar7 + 0x18);
    FUN_000e0d98(local_78);
    local_6c = 1;
    local_68 = uVar13;
    local_64 = (byte *)uVar2;
    sVar3 = thunk_FUN_000e1b18(local_78);
    pvVar4 = malloc(sVar3);
    uVar2 = thunk_FUN_000e236c(local_78,pvVar4);
    FUN_0006a740(param_2,0x8001,pvVar4,uVar2);
    free(pvVar4);
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xf30));
    break;
  case 0x8002:
    iVar1 = FUN_000e1220(0,param_5,param_4);
    if (iVar1 == 0) {
      FUN_0005f75c("MESSAGE_ID_GetLdsRangesRequest null\n");
      return;
    }
    FUN_000e1234(iVar1,0);
    __mutex = (pthread_mutex_t *)(param_1 + 0xee8);
    FUN_000e0dc8(local_78);
    FUN_000294b0(__mutex);
    local_68 = 0x168;
    local_6c = 1;
    local_64 = (byte *)(param_1 + 4);
    sVar3 = thunk_FUN_000e1b18(local_78);
    pvVar4 = malloc(sVar3);
    uVar2 = thunk_FUN_000e236c(local_78,pvVar4);
    FUN_0006a740(param_2,0x8003,pvVar4,uVar2);
    goto LAB_0008a54e;
  case 0x8004:
    iVar1 = FUN_000e1258(0,param_5,param_4);
    if (iVar1 == 0) {
      FUN_0005f75c("MESSAGE_ID_GetLdsMapRequest null\n");
      return;
    }
    uVar16 = *(undefined4 *)(iVar1 + 0xc);
    uVar2 = *(undefined4 *)(iVar1 + 0x14);
    uVar13 = *(undefined4 *)(iVar1 + 0x18);
    local_9c = (byte *)0x0;
    local_98 = (byte *)0x0;
    local_94 = 0;
    FUN_000294b0(param_1 + 0xf18);
    FUN_00073880(uVar16,param_1,param_1 + 0xe20,uVar2,uVar13,&local_9c);
    FUN_000e126c(iVar1,0);
    FUN_000e0dfc(local_78);
    local_68 = (int)local_98 - (int)local_9c;
    if (local_9c != local_98) {
      local_64 = local_9c;
    }
    local_6c = 1;
    sVar3 = thunk_FUN_000e1b18(local_78);
    pvVar4 = malloc(sVar3);
    uVar2 = thunk_FUN_000e236c(local_78,pvVar4);
    FUN_0006a740(param_2,0x8005,pvVar4,uVar2);
LAB_0008a292:
    free(pvVar4);
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xf18));
    pbVar15 = local_9c;
    goto joined_r0x0008b082;
  case 0x8006:
    iVar1 = FUN_000e1290(0,param_5,param_4);
    if (iVar1 == 0) {
      FUN_0005f75c("MESSAGE_ID_SetRegionWallFollowStatusRequest null\n");
      return;
    }
    uVar2 = *(undefined4 *)(iVar1 + 0xc);
    FUN_000e12a4(iVar1,0);
    *(undefined4 *)(param_1 + 0xfa8) = uVar2;
    *(undefined4 *)(param_1 + 0xfac) = uVar2;
    FUN_0024f8a8(local_78,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"
                 ,0xdb5);
    poVar5 = (ostream *)FUN_0024ffcc(local_78);
    std::operator<<(poVar5,"GetCleanPoint START...");
    FUN_0024ff84(local_78);
    if (*(int *)(param_1 + 0xfa8) != 0) {
      *(undefined1 *)(param_1 + 0xea8) = 0;
      FUN_000796cc(param_1);
    }
    FUN_0024f8a8(local_78,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"
                 ,0xdba);
    poVar5 = (ostream *)FUN_0024ffcc(local_78);
    std::operator<<(poVar5,"GetCleanPoint END...");
    FUN_0024ff84(local_78);
    FUN_000e0e28(local_78);
    local_6c = 1;
    sVar3 = thunk_FUN_000e1b18(local_78);
    pvVar4 = malloc(sVar3);
    uVar2 = thunk_FUN_000e236c(local_78,pvVar4);
    FUN_0006a740(param_2,0x8007,pvVar4,uVar2);
    goto LAB_00018cd8;
  case 0x800b:
    iVar1 = FUN_000e12c8(0,param_5,param_4);
    if (iVar1 == 0) {
      FUN_0005f75c("MESSAGE_ID_FindPathRequest null\n");
      return;
    }
    local_f0 = *(byte **)(iVar1 + 0xc);
    pfVar12 = *(float **)(iVar1 + 0x20);
    local_110[0] = *(undefined4 *)(iVar1 + 0x1c);
    local_ec = *(int *)(iVar1 + 0x10);
    local_e4 = *(byte **)(iVar1 + 0x14);
    local_e0 = *(undefined4 *)(iVar1 + 0x18);
    FUN_000e12dc(iVar1,0);
    local_b4 = *(undefined4 **)(param_1 + 0xec0);
    local_b0 = *(float *)(param_1 + 0xec4);
    uStack_ac = *(undefined4 *)(param_1 + 0xec8);
    uStack_a8 = *(undefined4 *)(param_1 + 0xecc);
    local_cc = (byte *)0x0;
    local_c8 = 0;
    local_98 = (byte *)0x0;
    local_9c = (byte *)0x0;
    local_94 = 0;
    local_90 = 0;
    local_c4[0] = 0;
    local_84 = (void *)0x0;
    local_80 = 0;
    local_7c = 0;
    local_88 = 0;
    local_8c = 0;
    local_fc = pfVar12;
    if (*(int *)(param_1 + 0xfd4) == 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_function_call();
    }
    iVar1 = (**(code **)(param_1 + 0xfd8))
                      (param_1 + 0xfcc,&local_f0,&local_e4,&local_cc,local_110,&local_111,&local_108
                       ,&local_9c,&local_b4,&local_fc);
    uVar13 = local_90;
    uVar2 = local_94;
    pbVar15 = local_9c;
    FUN_000e0e6c(local_78);
    iVar7 = 0;
    local_50 = uVar13;
    local_5c = (uint)local_111;
    pbVar10 = (byte *)(local_c8 - (int)local_cc >> 3);
    local_58 = local_108;
    local_54 = uVar2;
    local_3c = local_84;
    local_44 = pbVar15;
    local_40 = 0;
    local_68 = iVar1;
    local_64 = pbVar10;
    __ptr = malloc((int)pbVar10 * 0x14);
    local_60 = malloc((int)pbVar10 * 4);
    pvVar4 = __ptr;
    if (0 < (int)pbVar10) {
      do {
        FUN_000e0e3c(pvVar4);
        *(undefined4 *)((int)pvVar4 + 0xc) = *(undefined4 *)(local_cc + iVar7 * 8);
        *(undefined4 *)((int)pvVar4 + 0x10) = *(undefined4 *)(local_cc + iVar7 * 8 + 4);
        *(void **)((int)local_60 + iVar7 * 4) = pvVar4;
        iVar7 = iVar7 + 1;
        pvVar4 = (void *)((int)pvVar4 + 0x14);
      } while (iVar7 < local_c8 - (int)local_cc >> 3);
    }
    local_6c = 1;
    sVar3 = thunk_FUN_000e1b18(local_78);
    pvVar4 = malloc(sVar3);
    iVar1 = thunk_FUN_000e236c(local_78,pvVar4);
    FUN_0006a740(param_2,0x800c,pvVar4,iVar1);
    free(pvVar4);
    free(local_60);
    free(__ptr);
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)&std::cout,"FindPath rpc response ok, size = ",0x21);
    poVar5 = (ostream *)std::ostream::operator<<((ostream *)&std::cout,iVar1);
    std::endl<char,std::char_traits<char>>(poVar5);
    pbVar15 = local_cc;
    if (local_84 != (void *)0x0) {
      operator_delete(local_84);
      pbVar15 = local_cc;
    }
    goto joined_r0x0008ab14;
  case 0x800d:
    iVar1 = FUN_000e1300(0,param_5,param_4);
    if (iVar1 == 0) {
      FUN_0005f75c("MESSAGE_ID_GetCleanPointRequest null\n");
      return;
    }
    FUN_000e1314(iVar1,0);
    __mutex = (pthread_mutex_t *)(param_1 + 0xf60);
    FUN_000e0e98(local_78);
    FUN_000294b0(__mutex);
    local_68 = 0;
    if (*(char *)(param_1 + 0xea8) != '\0') {
      iVar1 = *(int *)(param_1 + 0xea4);
      if (iVar1 < (*(int *)(param_1 + 0xe9c) - *(int *)(param_1 + 0xe98) >> 2) * -0x55555555) {
        uVar2 = FUN_0002a7a8();
        iVar1 = iVar1 * 0xc;
        FUN_00053d9c(uVar2,*(int *)(param_1 + 0xe98) + iVar1);
        local_60 = *(void **)(*(int *)(param_1 + 0xe98) + iVar1);
        iVar1 = *(int *)(*(int *)(param_1 + 0xe98) + iVar1 + 4);
        *(int *)(param_1 + 0xea4) = *(int *)(param_1 + 0xea4) + 1;
        local_68 = 0;
        local_64 = (byte *)(iVar1 - (int)local_60 >> 2);
      }
      else {
        local_68 = 1;
      }
    }
    local_6c = 1;
    sVar3 = thunk_FUN_000e1b18(local_78);
    pvVar4 = malloc(sVar3);
    uVar2 = thunk_FUN_000e236c(local_78,pvVar4);
    FUN_0006a740(param_2,0x800e,pvVar4,uVar2);
LAB_0008a54e:
    free(pvVar4);
LAB_0008a5f8:
    pthread_mutex_unlock(__mutex);
    return;
  case 0x800f:
    iVar1 = FUN_000e1338(0,param_5,param_4);
    if (iVar1 == 0) {
      FUN_0005f75c("MESSAGE_ID_GetMapTypeRequest null\n");
      return;
    }
    uVar2 = *(undefined4 *)(iVar1 + 0xc);
    FUN_000e134c(iVar1,0);
    __mutex = (pthread_mutex_t *)(param_1 + 0xf18);
    FUN_000e0ecc(local_78);
    FUN_000294b0(__mutex);
    FUN_00073718(uVar2,&local_9c,param_1,param_1 + 0xe20);
    if (1 < (uint)((int)local_98 - (int)local_9c)) {
      local_64 = (byte *)(uint)*local_9c;
      local_60 = (void *)(uint)local_9c[1];
      local_68 = 1;
    }
    local_6c = 1;
    sVar3 = thunk_FUN_000e1b18(local_78);
    pvVar4 = malloc(sVar3);
    uVar2 = thunk_FUN_000e236c(local_78,pvVar4);
    FUN_0006a740(param_2,0x8010,pvVar4,uVar2);
    free(pvVar4);
    if (local_9c != (byte *)0x0) {
      operator_delete(local_9c);
    }
    goto LAB_0008a5f8;
  case 0x8012:
    iVar1 = FUN_000e1370(0,param_5,param_4);
    if (iVar1 == 0) {
      FUN_0005f75c("MESSAGE_ID_GetNearbyObstaclePositionRequest null\n");
      return;
    }
    local_108 = (byte *)0x0;
    local_104 = 0;
    local_100 = 0;
    local_fc = (float *)0x0;
    local_f8 = 0;
    local_f4 = 0;
    FUN_000347ac(&local_108,iVar1 + 0xc);
    FUN_0007548c(&local_108,iVar1 + 0x10);
    FUN_0007548c(&local_108,iVar1 + 0x14);
    FUN_0007548c(&local_108,iVar1 + 0x18);
    FUN_0007548c(&local_108,iVar1 + 0x1c);
    FUN_0007548c(&local_108,iVar1 + 0x20);
    FUN_000e1384(iVar1,0);
    FUN_000e0f00(local_78);
    FUN_000294b0((pthread_mutex_t *)(param_1 + 0x1154));
    FUN_0007548c(&local_108,param_1 + 0x1148);
    FUN_0007548c(&local_108,param_1 + 0x114c);
    FUN_0007548c(&local_108,param_1 + 0x1150);
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1154));
    fVar14 = (float)FUN_000a2ae0();
    local_9c = (byte *)(fVar14 / 2000.0);
    FUN_0007546c(&local_108,(string *)&local_9c);
    local_f0 = (byte *)0x0;
    local_ec = 0;
    local_e8 = 0;
    FUN_000294b0((pthread_mutex_t *)(param_1 + 0xee8));
    FUN_0007a0c0(&local_f0,param_1 + 4,param_1 + 0x5a4,0);
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xee8));
    FUN_000294b0((pthread_mutex_t *)(param_1 + 0xf18));
    lVar17 = FUN_0004be44();
    iVar1 = FUN_0004badc("HOSLAM_SAVE_OBS_INFO",1);
    if (iVar1 != 0) {
      FUN_0004d808(&local_e4);
      FUN_0004bec4(&local_cc);
      FUN_0002c208(&local_b4,&local_e4,&local_cc);
      psVar6 = (string *)std::__cxx11::string::append((char *)&local_b4);
      std::__cxx11::string::string((string *)&local_9c,psVar6);
      FUN_0014e624((string *)&local_9c,param_1 + 0xe20,&local_f0,&local_108);
      if (local_9c != (byte *)&local_94) {
        operator_delete(local_9c);
      }
      if (local_b4 != &uStack_ac) {
        operator_delete(local_b4);
      }
      if (local_cc != (byte *)local_c4) {
        operator_delete(local_cc);
      }
      if (local_e4 != (byte *)local_dc) {
        operator_delete(local_e4);
      }
    }
    FUN_00089090(param_1,param_1 + 0xe20,&local_f0,&local_108,&local_fc,0);
    FUN_0024f8a8(local_110,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0xe7e);
    poVar5 = (ostream *)FUN_0024ffcc(local_110);
    std::__ostream_insert<char,std::char_traits<char>>(poVar5,"get near obstacle t=",0x14);
    lVar18 = FUN_0004be44();
    __aeabi_uldivmod((int)(lVar18 - lVar17),(int)((ulonglong)(lVar18 - lVar17) >> 0x20),1000,0);
    std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar5));
    FUN_0024ff84(local_110);
    if (7 < (uint)(local_f8 - (int)local_fc)) {
      local_64 = (byte *)*local_fc;
      local_60 = (void *)local_fc[1];
      local_68 = 1;
      FUN_0024f8a8((string *)&local_9c,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0xe83)
      ;
      poVar5 = (ostream *)FUN_0024ffcc((string *)&local_9c);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar5,"GetNearbyObstaclePosition() result=(",0x24);
      poVar5 = std::ostream::_M_insert<double>((double)*local_fc);
      std::__ostream_insert<char,std::char_traits<char>>(poVar5,",",1);
      poVar5 = std::ostream::_M_insert<double>((double)local_fc[1]);
      std::operator<<(poVar5,")");
      FUN_0024ff84((string *)&local_9c);
    }
    local_6c = 1;
    sVar3 = thunk_FUN_000e1b18(local_78);
    pvVar4 = malloc(sVar3);
    uVar2 = thunk_FUN_000e236c(local_78,pvVar4);
    FUN_0006a740(param_2,0x8013,pvVar4,uVar2);
    free(pvVar4);
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xf18));
    if (local_f0 != (byte *)0x0) {
      operator_delete(local_f0);
    }
    pbVar15 = local_108;
    if (local_fc != (float *)0x0) {
      operator_delete(local_fc);
      pbVar15 = local_108;
    }
    goto joined_r0x0008ab14;
  case 0x8016:
    iVar1 = FUN_000e13bc(0,param_5,param_4);
    if (iVar1 == 0) {
      FUN_0005f75c("MESSAGE_ID_GetCenterFreePositionRequest null\n");
      return;
    }
    local_f0 = (byte *)0x0;
    local_ec = 0;
    local_e8 = 0;
    local_e4 = (byte *)0x0;
    local_e0 = 0;
    local_dc[0] = 0;
    FUN_000347ac(&local_e4,iVar1 + 0xc);
    FUN_0007548c(&local_e4,iVar1 + 0x10);
    FUN_0007548c(&local_e4,iVar1 + 0x14);
    FUN_0007548c(&local_e4,iVar1 + 0x18);
    FUN_0007548c(&local_e4,iVar1 + 0x1c);
    FUN_0007548c(&local_e4,iVar1 + 0x20);
    fVar14 = (float)FUN_000a2ae0();
    local_78[0] = (undefined1 *)(fVar14 / 2000.0);
    FUN_0007546c(&local_e4,(string *)local_78);
    FUN_000e13d0(iVar1,0);
    FUN_000294b0((pthread_mutex_t *)(param_1 + 0xf18));
    iVar1 = FUN_0004badc("HOSLAM_SAVE_CENTER_FREE_INFO",1);
    if (iVar1 != 0) {
      local_78[0] = (undefined1 *)0x0;
      FUN_0007546c(&local_e4,(string *)local_78);
      FUN_0004d808(&local_cc);
      FUN_0004bec4(&local_b4);
      FUN_0002c208(&local_9c,&local_cc,&local_b4);
      psVar6 = (string *)std::__cxx11::string::append((char *)&local_9c);
      std::__cxx11::string::string((string *)local_78,psVar6);
      FUN_0014dc64((string *)local_78,param_1 + 0xe20,&local_e4);
      if (local_78[0] != auStack_70) {
        operator_delete(local_78[0]);
      }
      if (local_9c != (byte *)&local_94) {
        operator_delete(local_9c);
      }
      if (local_b4 != &uStack_ac) {
        operator_delete(local_b4);
      }
      if (local_cc != (byte *)local_c4) {
        operator_delete(local_cc);
      }
    }
    lVar17 = FUN_0004be44();
    FUN_00082968(param_1,param_1 + 0xe20,&local_e4,&local_f0);
    FUN_0024f8a8(&local_fc,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0xeab);
    poVar5 = (ostream *)FUN_0024ffcc(&local_fc);
    std::__ostream_insert<char,std::char_traits<char>>(poVar5,"  center free t=",0x10);
    lVar18 = FUN_0004be44();
    __aeabi_uldivmod((int)(lVar18 - lVar17),(int)((ulonglong)(lVar18 - lVar17) >> 0x20),1000,0);
    std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_00,poVar5));
    FUN_0024ff84(&local_fc);
    FUN_000e0f48((string *)local_78);
    if (7 < (uint)(local_ec - (int)local_f0)) {
      local_64 = *(byte **)local_f0;
      local_60 = *(void **)(local_f0 + 4);
      local_68 = 1;
    }
    local_6c = 1;
    sVar3 = thunk_FUN_000e1b18((string *)local_78);
    pvVar4 = malloc(sVar3);
    uVar2 = thunk_FUN_000e236c((string *)local_78,pvVar4);
    FUN_0006a740(param_2,0x8017,pvVar4,uVar2);
    free(pvVar4);
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)&std::cout,"GetCenterFreePosition rpc response ok ",0x26);
    std::endl<char,std::char_traits<char>>((ostream *)&std::cout);
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xf18));
    pbVar15 = local_f0;
    if (local_e4 != (byte *)0x0) {
      operator_delete(local_e4);
      pbVar15 = local_f0;
    }
joined_r0x0008ab14:
    if (pbVar15 == (byte *)0x0) {
      return;
    }
    goto LAB_0008a07a;
  case 0x8018:
    iVar1 = FUN_000e13f4(0,param_5,param_4);
    if (iVar1 == 0) {
      FUN_0005f75c("MESSAGE_ID_GetUncoveredAreaRequest null\n");
      return;
    }
    local_e4 = (byte *)0x0;
    local_e0 = 0;
    local_dc[0] = 0;
    FUN_000347ac(&local_e4,iVar1 + 0xc);
    FUN_0007548c(&local_e4,iVar1 + 0x10);
    FUN_0007548c(&local_e4,iVar1 + 0x14);
    FUN_0007548c(&local_e4,iVar1 + 0x18);
    FUN_0007548c(&local_e4,iVar1 + 0x1c);
    FUN_0007548c(&local_e4,iVar1 + 0x20);
    if (*(char *)(param_1 + 0x112c) == '\0') {
      local_78[0] = (undefined1 *)0x0;
      FUN_0007546c(&local_e4,local_78);
      local_78[0] = (undefined1 *)0x0;
      FUN_0007546c(&local_e4,local_78);
      local_78[0] = (undefined1 *)0x0;
      FUN_0007546c(&local_e4,local_78);
    }
    else {
      local_78[0] = (undefined1 *)0x3f800000;
      FUN_0007546c(&local_e4,local_78);
      FUN_0007548c(&local_e4,param_1 + 0x1130);
      FUN_0007548c(&local_e4,param_1 + 0x1134);
    }
    local_78[0] = (undefined1 *)0x0;
    FUN_0007546c(&local_e4,(string *)local_78);
    FUN_000e1408(iVar1,0);
    lVar17 = FUN_0004be44();
    FUN_000294b0((pthread_mutex_t *)(param_1 + 0xf18));
    pbVar15 = (byte *)FUN_0008528c(param_1,param_1 + 0xe20,&local_e4);
    FUN_0024f8a8(&local_f0,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0xede);
    poVar5 = (ostream *)FUN_0024ffcc(&local_f0);
    std::__ostream_insert<char,std::char_traits<char>>(poVar5,"  uncovered area t=",0x13);
    lVar18 = FUN_0004be44();
    __aeabi_uldivmod((int)(lVar18 - lVar17),(int)((ulonglong)(lVar18 - lVar17) >> 0x20),1000,0);
    std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_01,poVar5));
    FUN_0024ff84(&local_f0);
    iVar7 = *(int *)(param_1 + 0x1cc8);
    if (iVar7 != *(int *)(param_1 + 0x1cc4)) {
      iVar11 = *(int *)(param_1 + 0x1cc4) + 0x1c;
      do {
        if ((((*(float *)(iVar11 + -0x1c) == *(float *)(iVar1 + 0xc)) &&
             (HintPreloadData(iVar11), *(float *)(iVar11 + -0x18) == *(float *)(iVar1 + 0x10))) &&
            (0.5 < *(float *)(iVar11 + -0x14))) && ((float)pbVar15 < 0.2)) {
          local_78[0] = (undefined1 *)0x0;
          FUN_0007546c(&local_e4,(string *)local_78);
          local_78[0] = (undefined1 *)0x0;
          FUN_0007546c(&local_e4,(string *)local_78);
          FUN_0004d808(&local_cc);
          FUN_0004bec4(&local_b4);
          FUN_0002c208(&local_9c,&local_cc,&local_b4);
          psVar6 = (string *)std::__cxx11::string::append((char *)&local_9c);
          std::__cxx11::string::string((string *)local_78,psVar6);
          FUN_0014efbc((string *)local_78,param_1 + 0xe20,&local_e4);
          if (local_78[0] != auStack_70) {
            operator_delete(local_78[0]);
          }
          if (local_9c != (byte *)&local_94) {
            operator_delete(local_9c);
          }
          if (local_b4 != &uStack_ac) {
            operator_delete(local_b4);
          }
          if (local_cc != (byte *)local_c4) {
            operator_delete(local_cc);
          }
        }
        iVar9 = iVar11 + -0x10;
        iVar11 = iVar11 + 0xc;
      } while (iVar7 != iVar9);
    }
    FUN_000e0f7c((string *)local_78);
    local_68 = 1;
    local_6c = 1;
    local_64 = pbVar15;
    sVar3 = thunk_FUN_000e1b18((string *)local_78);
    pvVar4 = malloc(sVar3);
    uVar2 = thunk_FUN_000e236c((string *)local_78,pvVar4);
    FUN_0006a740(param_2,0x8019,pvVar4,uVar2);
    free(pvVar4);
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xf18));
    pbVar15 = local_e4;
    goto joined_r0x0008b082;
  case 0x8028:
    local_9c = (byte *)0x0;
    local_98 = (byte *)0x0;
    local_94 = 0;
    iVar1 = FUN_000e14a4(0,param_5,param_4);
    if (iVar1 != 0) {
      FUN_0007548c(&local_9c,iVar1 + 0xc);
      FUN_0007548c(&local_9c,iVar1 + 0x10);
      FUN_0007548c(&local_9c,iVar1 + 0x14);
      FUN_0007548c(&local_9c,iVar1 + 0x18);
      FUN_0007548c(&local_9c,iVar1 + 0x1c);
      FUN_0007548c(&local_9c,iVar1 + 0x20);
      FUN_0007548c(&local_9c,iVar1 + 0x24);
      FUN_0007548c(&local_9c,iVar1 + 0x28);
      FUN_000294b0(param_1 + 0xf18);
      iVar1 = FUN_00081ce4(param_1,param_1 + 0xe20,&local_9c);
      FUN_000e1030(local_78);
      local_6c = 1;
      local_68 = iVar1;
      sVar3 = thunk_FUN_000e1b18(local_78);
      pvVar4 = malloc(sVar3);
      uVar2 = thunk_FUN_000e236c(local_78,pvVar4);
      FUN_0006a740(param_2,0x8029,pvVar4,uVar2);
      goto LAB_0008a292;
    }
    FUN_0005f75c("MESSAGE_ID_GetInSubRegionStateRequest null\n");
    pbVar15 = local_9c;
    goto joined_r0x0008b082;
  case 0x8036:
    iVar1 = FUN_000e154c(0,param_5,param_4);
    if (iVar1 == 0) {
      FUN_0005f75c("MESSAGE_ID_SendEslamLogRequest null\n");
      return;
    }
    FUN_000eeeec(*(undefined4 *)(iVar1 + 0xc));
    FUN_000e1560(iVar1,0);
    FUN_000e10e4(local_78);
    local_6c = 1;
    sVar3 = thunk_FUN_000e1b18(local_78);
    pvVar4 = malloc(sVar3);
    uVar2 = thunk_FUN_000e236c(local_78,pvVar4);
    uVar13 = 0x8037;
    goto LAB_0008ae8a;
  case 0x8038:
    iVar1 = FUN_000e1584(0,param_5,param_4);
    if (iVar1 == 0) {
      FUN_0005f75c("MESSAGE_ID_SendFloatInfoRequest null\n");
      return;
    }
    iVar7 = FUN_000ee444();
    if (iVar7 != 0) {
      uVar2 = FUN_000ee444();
      FUN_000ee8a0(uVar2,*(undefined4 *)(iVar1 + 0xc),0,*(undefined4 *)(iVar1 + 0x14),
                   *(undefined4 *)(iVar1 + 0x10));
    }
    FUN_000e1598(iVar1,0);
    FUN_000e1110(local_78);
    local_6c = 1;
    sVar3 = thunk_FUN_000e1b18(local_78);
    pvVar4 = malloc(sVar3);
    uVar2 = thunk_FUN_000e236c(local_78,pvVar4);
    uVar13 = 0x8039;
    goto LAB_0008ae8a;
  case 0x803c:
    iVar1 = FUN_000e15bc(0,param_5,param_4);
    if (iVar1 != 0) {
      FUN_000eeeec("eslam:%s",*(undefined4 *)(iVar1 + 0xc));
      FUN_000e15d0(iVar1,0);
    }
    break;
  case 0x8043:
    iVar1 = FUN_000e15d8(0,param_5,param_4);
    if (iVar1 != 0) {
      FUN_0007d25c(param_1,*(undefined4 *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 0x10),
                   *(undefined4 *)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 0x14));
      FUN_000e15ec(iVar1,0);
    }
    break;
  case 0x8049:
    iVar1 = FUN_000e15f4(0,param_5,param_4);
    if (iVar1 != 0) {
      *(undefined1 *)(param_1 + 0x1094) = 1;
      FUN_0006e6c4(param_1);
      FUN_000e1608(iVar1,0);
    }
    break;
  case 0x805d:
    iVar1 = FUN_000e1624(0,param_5,param_4);
    if (iVar1 == 0) {
      FUN_0005f75c("MESSAGE_ID_GetLastObsPosesRequest null\n");
      return;
    }
    FUN_000e1638(iVar1,0);
    FUN_000e1190(local_78);
    local_9c = (byte *)0x0;
    local_98 = (byte *)0x0;
    local_94 = 0;
    FUN_000294b0((pthread_mutex_t *)(param_1 + 0xf30));
    FUN_000ab370(param_1 + 0xe80,&local_9c);
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xf30));
    local_6c = 1;
    local_64 = local_9c;
    local_68 = (int)local_98 - (int)local_9c >> 2;
    sVar3 = thunk_FUN_000e1b18(local_78);
    pvVar4 = malloc(sVar3);
    uVar2 = thunk_FUN_000e236c(local_78,pvVar4);
    FUN_0006a740(param_2,0x805e,pvVar4,uVar2);
    free(pvVar4);
    pbVar15 = local_9c;
joined_r0x0008b082:
    if (pbVar15 != (byte *)0x0) {
LAB_0008a07a:
      operator_delete(pbVar15);
    }
    break;
  case 0x8062:
    iVar1 = FUN_000e1648(0,param_5,param_4);
    if (iVar1 == 0) {
      FUN_0005f75c("MESSAGE_ID_SendHasCleanInfoRequest null\n");
      return;
    }
    iVar7 = *(int *)(iVar1 + 0x10);
    local_b4 = *(undefined4 **)(iVar1 + 0x18);
    local_9c = *(byte **)(iVar1 + 0x20);
    local_b0 = -*(float *)(iVar1 + 0x14);
    local_98 = (byte *)-*(float *)(iVar1 + 0x1c);
    uVar13 = *(undefined4 *)(iVar1 + 0xc);
    uVar2 = FUN_0002a7a8();
    FUN_000533ec(uVar2,uVar13,iVar7 != 0,&local_b4,&local_9c);
    FUN_000e165c(iVar1,0);
    FUN_000e11c0(local_78);
    local_6c = 1;
    sVar3 = thunk_FUN_000e1b18(local_78);
    pvVar4 = malloc(sVar3);
    uVar2 = thunk_FUN_000e236c(local_78,pvVar4);
    uVar13 = 0x8063;
LAB_0008ae8a:
    FUN_0006a740(param_2,uVar13,pvVar4,uVar2);
LAB_00018cd8:
    free(pvVar4);
    return;
  }
  return;
}

