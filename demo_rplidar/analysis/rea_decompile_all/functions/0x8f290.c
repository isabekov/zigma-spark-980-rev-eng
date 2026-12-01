// rea decompile_all
// name: FUN_0008f290
// address: 0x8f290
// body: available
// range: 0x8f290-0x8f2bd inclusive
// range: 0x8f4f8-0x8f903 inclusive
// range: 0x8f994-0x8ffd1 inclusive
// range: 0x90040-0x907f5 inclusive
// range: 0x908e0-0x910f5 inclusive
// range: 0x9110a-0x9164f inclusive
// range: 0x91728-0x91aa9 inclusive
// range: 0x91ad8-0x91e41 inclusive
// range: 0x91e6c-0x922cd inclusive
// range: 0x9230c-0x92819 inclusive
// range: 0x92864-0x93589 inclusive
// range: 0x935dc-0x936db inclusive
// range: 0x936e6-0x936fd inclusive
// range: 0x937c6-0x937d3 inclusive
// range: 0x93876-0x93879 inclusive
// range: 0x939ae-0x939b1 inclusive
// range: 0x93b22-0x93b2f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x93498 to 0x18ca8 <EXTERNAL>::std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x93876 to 0x18df0 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x939ae to 0x18df0 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00093368) */
/* WARNING: Removing unreachable block (ram,0x00093374) */
/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x00092ac0 */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0008f290(char *****param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  uint uVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  char *****pppppcVar4;
  undefined4 uVar5;
  string *psVar6;
  ostream *poVar7;
  uint uVar8;
  int iVar9;
  char ****ppppcVar10;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 *puVar11;
  size_t sVar12;
  uint extraout_r3;
  char ***pppcVar13;
  char *******pppppppcVar14;
  char *******pppppppcVar15;
  char ****ppppcVar16;
  void *pvVar17;
  char ******ppppppcVar18;
  undefined4 uVar19;
  char ****ppppcVar20;
  int iVar21;
  char ****ppppcVar22;
  undefined4 uVar23;
  char *****pppppcVar24;
  char ****ppppcVar25;
  char *****pppppcVar26;
  bool bVar27;
  uint in_fpscr;
  byte bVar28;
  float fVar29;
  float extraout_s0;
  undefined8 in_d0;
  undefined4 uVar30;
  char ******ppppppcVar31;
  float fVar32;
  undefined4 uVar33;
  char ******ppppppcVar34;
  float fVar35;
  char *****pppppcVar36;
  undefined4 uVar37;
  char ******ppppppcVar38;
  char *****pppppcVar39;
  char ******ppppppcVar40;
  char ******ppppppcVar41;
  char ******ppppppcVar42;
  char ******ppppppcVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  longlong lVar46;
  longlong lVar47;
  char *****local_5c8;
  char *****local_5c0;
  char *****local_5b8;
  char *****local_5ac;
  byte local_5a4 [8];
  char ******local_59c;
  char *****local_598;
  undefined4 local_594;
  void *local_590;
  void *local_58c;
  undefined4 local_588;
  float *local_584;
  int local_580;
  undefined4 local_57c;
  char ******local_578;
  char *****local_574;
  char *****local_570 [4];
  char ****local_560;
  char ****local_55c;
  char ****local_558;
  char ***local_554;
  float local_550;
  float local_54c;
  char ****local_544;
  undefined4 *local_540;
  int local_53c;
  undefined4 local_538 [4];
  char ****local_528;
  char *******local_524;
  char ******local_520;
  char *****local_51c;
  char ****ppppcStack_518;
  char ****local_50c;
  undefined4 local_508;
  undefined4 local_504;
  undefined4 local_500;
  undefined4 local_4fc;
  undefined4 local_4f8;
  undefined4 local_4f4;
  undefined4 local_4f0;
  undefined4 local_4ec;
  undefined4 local_4e8;
  char *******local_468;
  char ******local_464;
  char *******local_460;
  char *******local_45c;
  char ******local_458;
  char ******local_454;
  char *******local_450;
  char ******local_44c;
  char *******local_448;
  char *******local_444;
  char *******local_440;
  char ******local_43c;
  char *******local_438;
  char *******local_434;
  char *******local_430;
  
  pppppppcVar14 = (char *******)in_d0;
  ppppppcVar18 = (char ******)((ulonglong)in_d0 >> 0x20);
  switch(*param_4) {
  case 0x4001:
    FUN_0006025c(param_4);
    break;
  case 0x4002:
    if (param_4[1] == 4) {
      *(undefined1 *)(param_1 + 0x425) = 1;
      FUN_0006e6c4();
    }
    break;
  case 0x4003:
    if (param_4[1] == 0x14) {
      fVar29 = (float)param_4[3];
      fVar32 = (float)param_4[5];
      ppppcVar22 = param_1[0x3ec];
      ppppcVar16 = (char ****)param_4[2];
      ppppcVar25 = (char ****)param_4[6];
      ppppcVar10 = (char ****)param_4[4];
      param_1[0x3ec] = ppppcVar16;
      param_1[0x3ed] = ppppcVar10;
      param_1[0x3ee] = (char ****)-fVar29;
      param_1[0x3ef] = ppppcVar25;
      param_1[0x3f0] = (char ****)-fVar32;
      if ((-1 < (int)ppppcVar22 << 0x1d) && ((int)ppppcVar16 << 0x1d < 0)) {
        FUN_0006b93c(param_1);
      }
    }
    break;
  default:
    FUN_0005f75c("unexpected msg_id=%x %d\n",param_3,param_2);
    break;
  case 0x400e:
    if (param_4[1] == 0x10) {
      FUN_000294b0((pthread_mutex_t *)(param_1 + 0x3d2));
      ppppcVar16 = (char ****)param_4[4];
      ppppcVar10 = (char ****)param_4[3];
      param_1[0x39a] = (char ****)(uint)*(ushort *)(param_4 + 2);
      param_1[0x39b] = ppppcVar10;
      param_1[0x39c] = ppppcVar16;
      param_1[0x39d] = (char ****)(uint)*(byte *)(param_4 + 5);
      param_1[0x39e] = (char ****)(uint)*(byte *)((int)param_4 + 0x15);
      *(bool *)(param_1 + 0x39f) = *(char *)((int)param_4 + 0x16) != '\0';
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3d2));
      if (param_1[0x71f] == (char ****)0x0) {
      }
      else {
        FUN_000294b0((pthread_mutex_t *)(param_1 + 0x455));
        ppppcVar10 = param_1[0x452];
        ppppppcVar18 = (char ******)param_1[0x453];
        ppppcVar16 = param_1[0x454];
        pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x455));
        FUN_00029504(ppppcVar16);
        local_508 = -(float)ppppcVar10;
        local_578 = ppppppcVar18;
        local_468 = pppppppcVar14;
        if (param_1[0x71f] == (char ****)0x0) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_function_call();
        }
        (*(code *)param_1[0x720])();
      }
      FUN_000647f8(param_1,param_1 + 0x39a);
      FUN_0007a8f8(param_1,param_1 + 0x39a);
    }
    break;
  case 0x400f:
    if (param_4[1] == 0x90) {
      uVar44 = *(undefined8 *)(param_4 + 6);
      uVar33 = param_4[8];
      uVar37 = param_4[9];
      uVar5 = param_4[2];
      uVar19 = param_4[3];
      uVar30 = param_4[4];
      uVar23 = param_4[5];
      uVar45 = FUN_0004be44();
      __aeabi_uldivmod((int)uVar45,(int)((ulonglong)uVar45 >> 0x20),1000,0);
      FUN_0002cf5c((int)uVar44,ppppppcVar18,uVar33,uVar37,uVar5,uVar19,uVar30,uVar23);
    }
    break;
  case 0x4010:
    if (param_4[1] == 0x1c) {
      local_590 = (void *)0x0;
      local_58c = (void *)0x0;
      local_588 = 0;
      local_584 = (float *)0x0;
      local_580 = 0;
      local_57c = 0;
      FUN_000347ac(&local_590,param_4 + 2);
      FUN_0007548c(&local_590,param_4 + 3);
      FUN_0007548c(&local_590,param_4 + 4);
      FUN_0007548c(&local_590,param_4 + 5);
      FUN_0007548c(&local_590,param_4 + 6);
      FUN_0007548c(&local_590,param_4 + 7);
      FUN_000294b0((pthread_mutex_t *)(param_1 + 0x455));
      FUN_0007548c(&local_590,param_1 + 0x452);
      FUN_0007548c(&local_590,param_1 + 0x453);
      FUN_0007548c(&local_590,param_1 + 0x454);
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x455));
      FUN_000a2ae0();
      local_468 = (char *******)((float)pppppppcVar14 / 2000.0 + 0.05);
      FUN_0007546c(&local_590,&local_468);
      local_578 = (char ******)0x0;
      local_574 = (char *****)0x0;
      local_570[0] = (char *****)0x0;
      FUN_000294b0((pthread_mutex_t *)(param_1 + 0x3ba));
      FUN_0007a0c0(&local_578,param_1 + 1,param_1 + 0x169,0);
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3ba));
      if ((param_1[0x395] == (char ****)0x0) && (param_1[0x396] == (char ****)0x0)) {
        FUN_000655f8(param_1);
      }
      FUN_000294b0((pthread_mutex_t *)(param_1 + 0x3c6));
      lVar46 = FUN_0004be44();
      iVar9 = FUN_0004badc("HOSLAM_SAVE_OBS_INFO",1);
      if (iVar9 != 0) {
        FUN_0004d808(&local_540);
        FUN_0004bec4(&local_524);
        FUN_0002c208(&local_55c,&local_540,&local_524);
        if (local_524 != (char *******)&local_51c) {
          operator_delete(local_524);
        }
        if (local_540 != local_538) {
          operator_delete(local_540);
        }
        uVar5 = FUN_00029f14();
        FUN_00069ad0(&local_508,&local_55c,&DAT_003daabc);
        FUN_001073d0(uVar5,&local_508,0);
        if ((undefined4 *)CONCAT22(local_508._2_2_,(short)local_508) != &local_500) {
          operator_delete((undefined4 *)CONCAT22(local_508._2_2_,(short)local_508));
        }
        FUN_00069ad0(&local_468,&local_55c,&DAT_003d0dc8);
        FUN_0014e624(&local_468,param_1 + 0x388,&local_578,&local_590);
        if ((char ********)local_468 != &local_460) {
          operator_delete(local_468);
        }
        if (local_55c != &local_554) {
          operator_delete(local_55c);
        }
      }
      if (param_4[8] == 0) {
        FUN_00089090(param_1,param_1 + 0x388,&local_578,&local_590);
      }
      else {
        FUN_0008c5a0(param_1,param_1 + 0x388,&local_578,&local_590);
      }
      FUN_0024f8a8(local_5a4,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x12b6
                  );
      poVar7 = (ostream *)FUN_0024ffcc(local_5a4);
      std::__ostream_insert<char,std::char_traits<char>>(poVar7,"get near obstacle t=",0x14);
      lVar47 = FUN_0004be44();
      __aeabi_uldivmod((int)(lVar47 - lVar46),(int)((ulonglong)(lVar47 - lVar46) >> 0x20),1000,0);
      std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_00,poVar7));
      FUN_0024ff84(local_5a4);
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3c6));
      local_55c = (char ****)0x4011;
      local_558 = (char ****)0xc;
      uVar8 = (uint)local_554 >> 8;
      local_554 = (char ***)((uint)local_554 & 0xffffff00);
      if (7 < (uint)(local_580 - (int)local_584)) {
        local_550 = *local_584;
        local_54c = local_584[1];
        local_554 = (char ***)CONCAT31((int3)uVar8,1);
        FUN_0024f8a8(&local_59c,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
                     0x12c1);
        poVar7 = (ostream *)FUN_0024ffcc(&local_59c);
        std::__ostream_insert<char,std::char_traits<char>>
                  (poVar7,"GetNearbyObstaclePosition() result=(",0x24);
        poVar7 = std::ostream::_M_insert<double>((double)*local_584);
        std::__ostream_insert<char,std::char_traits<char>>(poVar7,",",1);
        poVar7 = std::ostream::_M_insert<double>((double)local_584[1]);
        std::operator<<(poVar7,")");
        FUN_0024ff84(&local_59c);
      }
      FUN_0006a740(param_2,0x4011,&local_55c,0x14);
      if (local_578 != (char ******)0x0) {
        operator_delete(local_578);
      }
      if (local_584 != (float *)0x0) {
        operator_delete(local_584);
      }
      if (local_590 != (void *)0x0) {
        operator_delete(local_590);
      }
    }
    else {
      FUN_0005f75c("FLAT_MESSAGE_ID_GetNearbyObstaclePositionRequest len not match\n");
    }
    break;
  case 0x4012:
    if (param_4[1] == 4) {
      ppppcVar10 = (char ****)param_4[2];
      param_1[0x3ea] = ppppcVar10;
      param_1[0x3eb] = ppppcVar10;
      FUN_0024f8a8(&local_468,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x12ce
                  );
      poVar7 = (ostream *)FUN_0024ffcc(&local_468);
      std::__ostream_insert<char,std::char_traits<char>>(poVar7,"GetCleanPoint START... ",0x17);
      std::ostream::operator<<(poVar7,(int)param_1[0x3ea]);
      FUN_0024ff84(&local_468);
      if (param_1[0x3ea] != (char ****)0x0) {
        *(undefined1 *)(param_1 + 0x3aa) = 0;
        FUN_000796cc(param_1);
      }
      FUN_0024f8a8(&local_468,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x12d3
                  );
      poVar7 = (ostream *)FUN_0024ffcc(&local_468);
      std::operator<<(poVar7,"GetCleanPoint END...");
      FUN_0024ff84(&local_468);
      local_468 = (char *******)0x4013;
      local_464 = (char ******)0x4;
      local_460 = (char *******)0x0;
      FUN_0006a740(param_2,0x4013,&local_468,0xc);
    }
    else {
      FUN_0005f75c("FLAT_MESSAGE_ID_SetRegionWallFollowStatusRequest len not match\n");
    }
    break;
  case 0x4014:
    if (param_4[1] == 8) {
      uVar5 = param_4[2];
      FUN_000294b0((pthread_mutex_t *)(param_1 + 0x3c6));
      FUN_00073718(uVar5,&local_508,param_1,param_1 + 0x388);
      pbVar2 = (byte *)CONCAT22(local_508._2_2_,(short)local_508);
      local_468 = (char *******)0x4015;
      local_464 = (char ******)0xc;
      uVar8 = (uint)local_460 >> 8;
      local_460 = (char *******)((uint)local_460 & 0xffffff00);
      if (1 < (uint)(CONCAT22(local_504._2_2_,(short)local_504) - (int)pbVar2)) {
        local_45c = (char *******)(uint)*pbVar2;
        local_458 = (char ******)(uint)pbVar2[1];
        local_460 = (char *******)CONCAT31((int3)uVar8,1);
      }
      FUN_0006a740(param_2,0x4015,&local_468,0x14);
      if ((void *)CONCAT22(local_508._2_2_,(short)local_508) != (void *)0x0) {
        operator_delete((void *)CONCAT22(local_508._2_2_,(short)local_508));
      }
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3c6));
    }
    else {
      FUN_0005f75c("FLAT_MESSAGE_ID_GetMapTypeRequest len not match\n");
    }
    break;
  case 0x4016:
    if (param_4[1] == 0x18) {
      local_55c = (char ****)0x0;
      local_558 = (char ****)0x0;
      local_554 = (char ***)0x0;
      local_578 = (char ******)0x0;
      local_574 = (char *****)0x0;
      local_570[0] = (char *****)0x0;
      FUN_000347ac(&local_55c,param_4 + 2);
      FUN_0007548c(&local_55c,param_4 + 3);
      FUN_0007548c(&local_55c,param_4 + 4);
      FUN_0007548c(&local_55c,param_4 + 5);
      FUN_0007548c(&local_55c,param_4 + 6);
      FUN_0007548c(&local_55c,param_4 + 7);
      FUN_000a2ae0();
      local_468 = (char *******)((float)pppppppcVar14 / 2000.0);
      FUN_0007546c(&local_55c,(string *)&local_468);
      FUN_000294b0((pthread_mutex_t *)(param_1 + 0x3c6));
      iVar9 = FUN_0004badc("HOSLAM_SAVE_CENTER_FREE_INFO",1);
      if (iVar9 != 0) {
        local_468 = (char *******)0x0;
        FUN_0007546c(&local_55c,(string *)&local_468);
        FUN_0004d808(&local_540);
        FUN_0004bec4(&local_524);
        FUN_0002c208(&local_508,&local_540,&local_524);
        psVar6 = (string *)std::__cxx11::string::append((char *)&local_508);
        std::__cxx11::string::string((string *)&local_468,psVar6);
        FUN_0014dc64((string *)&local_468,param_1 + 0x388,&local_55c);
        if ((char ********)local_468 != &local_460) {
          operator_delete(local_468);
        }
        if ((undefined4 *)CONCAT22(local_508._2_2_,(short)local_508) != &local_500) {
          operator_delete((undefined4 *)CONCAT22(local_508._2_2_,(short)local_508));
        }
        if (local_524 != (char *******)&local_51c) {
          operator_delete(local_524);
        }
        if (local_540 != local_538) {
          operator_delete(local_540);
        }
      }
      lVar46 = FUN_0004be44();
      FUN_00082968(param_1,param_1 + 0x388,&local_55c,&local_578);
      FUN_0024f8a8(&local_584,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x1309
                  );
      poVar7 = (ostream *)FUN_0024ffcc(&local_584);
      std::__ostream_insert<char,std::char_traits<char>>(poVar7,"  center free t=",0x10);
      lVar47 = FUN_0004be44();
      __aeabi_uldivmod((int)(lVar47 - lVar46),(int)((ulonglong)(lVar47 - lVar46) >> 0x20),1000,0);
      std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_01,poVar7));
      FUN_0024ff84(&local_584);
      local_468 = (char *******)0x4017;
      local_464 = (char ******)0xc;
      uVar8 = (uint)local_460 >> 8;
      local_460 = (char *******)((uint)local_460 & 0xffffff00);
      if (7 < (uint)((int)local_574 - (int)local_578)) {
        local_45c = (char *******)*local_578;
        local_458 = (char ******)local_578[1];
        local_460 = (char *******)CONCAT31((int3)uVar8,1);
      }
      FUN_0006a740(param_2,0x4017,(string *)&local_468,0x14);
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3c6));
      if (local_55c != (char ****)0x0) {
        operator_delete(local_55c);
      }
      if (local_578 != (char ******)0x0) {
        operator_delete(local_578);
      }
    }
    else {
      FUN_0005f75c("FLAT_MESSAGE_ID_GetCenterFreePositionRequest len not match\n");
    }
    break;
  case 0x4018:
    if (param_4[1] == 0x18) {
      local_55c = (char ****)0x0;
      local_558 = (char ****)0x0;
      local_554 = (char ***)0x0;
      FUN_000347ac(&local_55c,param_4 + 2);
      FUN_0007548c(&local_55c,param_4 + 3);
      FUN_0007548c(&local_55c,param_4 + 4);
      FUN_0007548c(&local_55c,param_4 + 5);
      FUN_0007548c(&local_55c,param_4 + 6);
      FUN_0007548c(&local_55c,param_4 + 7);
      if (*(char *)(param_1 + 1099) == '\0') {
        local_468 = (char *******)0x0;
        FUN_0007546c(&local_55c,&local_468);
        local_468 = (char *******)0x0;
        FUN_0007546c(&local_55c,&local_468);
        local_468 = (char *******)0x0;
        FUN_0007546c(&local_55c,&local_468);
      }
      else {
        local_468 = (char *******)0x3f800000;
        FUN_0007546c(&local_55c,&local_468);
        FUN_0007548c(&local_55c,param_1 + 0x44c);
        FUN_0007548c(&local_55c,param_1 + 0x44d);
      }
      local_468 = (char *******)0x0;
      FUN_0007546c(&local_55c,(string *)&local_468);
      lVar46 = FUN_0004be44();
      FUN_000294b0((pthread_mutex_t *)(param_1 + 0x3c6));
      FUN_0008528c(param_1,param_1 + 0x388,&local_55c);
      FUN_0024f8a8(&local_578,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x1331
                  );
      poVar7 = (ostream *)FUN_0024ffcc(&local_578);
      std::__ostream_insert<char,std::char_traits<char>>(poVar7,"  uncovered area t=",0x13);
      lVar47 = FUN_0004be44();
      __aeabi_uldivmod((int)(lVar47 - lVar46),(int)((ulonglong)(lVar47 - lVar46) >> 0x20),1000,0);
      std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_02,poVar7));
      FUN_0024ff84(&local_578);
      ppppcVar10 = param_1[0x732];
      if (ppppcVar10 != param_1[0x731]) {
        ppppcVar16 = param_1[0x731] + 7;
        do {
          uVar8 = in_fpscr & 0xfffffff;
          in_fpscr = uVar8 | (uint)((float)ppppcVar16[-7] == (float)param_4[2]) << 0x1e;
          if ((byte)(in_fpscr >> 0x1e) != 0) {
            HintPreloadData(ppppcVar16);
            in_fpscr = uVar8 | (uint)((float)ppppcVar16[-6] == (float)param_4[3]) << 0x1e;
            if ((byte)(in_fpscr >> 0x1e) != 0) {
              pppcVar13 = ppppcVar16[-5];
              uVar1 = uVar8 | (uint)((float)pppcVar13 < 0.5) << 0x1f |
                      (uint)((float)pppcVar13 == 0.5) << 0x1e;
              in_fpscr = uVar1 | (uint)NAN((float)pppcVar13) << 0x1c;
              bVar28 = (byte)(uVar1 >> 0x18);
              if ((!(bool)(bVar28 >> 6 & 1) && bVar28 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) &&
                 (in_fpscr = uVar8 | (uint)((float)pppppppcVar14 < 0.2) << 0x1f |
                             (uint)((float)pppppppcVar14 == 0.2) << 0x1e |
                             (uint)(0.2 <= (float)pppppppcVar14) << 0x1d, (int)in_fpscr < 0)) {
                local_468 = (char *******)0x0;
                FUN_0007546c(&local_55c,(string *)&local_468);
                local_468 = (char *******)0x0;
                FUN_0007546c(&local_55c,(string *)&local_468);
                FUN_0004d808(&local_540);
                FUN_0004bec4(&local_524);
                FUN_0002c208(&local_508,&local_540,&local_524);
                psVar6 = (string *)std::__cxx11::string::append((char *)&local_508);
                std::__cxx11::string::string((string *)&local_468,psVar6);
                FUN_0014efbc((string *)&local_468,param_1 + 0x388,&local_55c);
                if ((char ********)local_468 != &local_460) {
                  operator_delete(local_468);
                }
                if ((undefined4 *)CONCAT22(local_508._2_2_,(short)local_508) != &local_500) {
                  operator_delete((undefined4 *)CONCAT22(local_508._2_2_,(short)local_508));
                }
                if (local_524 != (char *******)&local_51c) {
                  operator_delete(local_524);
                }
                if (local_540 != local_538) {
                  operator_delete(local_540);
                }
              }
            }
          }
          ppppcVar22 = ppppcVar16 + -4;
          ppppcVar16 = ppppcVar16 + 3;
        } while (ppppcVar10 != ppppcVar22);
      }
      local_468 = (char *******)0x4019;
      local_464 = (char ******)0x8;
      local_460 = (char *******)CONCAT31(local_460._1_3_,1);
      local_45c = pppppppcVar14;
      FUN_0006a740(param_2,0x4019,(string *)&local_468,0x10);
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3c6));
      if (local_55c != (char ****)0x0) {
        operator_delete(local_55c);
      }
    }
    else {
      FUN_0005f75c("FLAT_MESSAGE_ID_GetUncoveredAreaRequest len not match\n");
    }
    break;
  case 0x401a:
    if (param_4[1] == 0x18) {
      FUN_000651f4((int)*(undefined8 *)(param_4 + 2),ppppppcVar18,param_4[4],param_4[5],param_1,
                   param_4[6],param_4[7]);
      local_464 = (char ******)0x4;
      local_460 = (char *******)0x0;
      local_468 = (char *******)0x401b;
      FUN_0006a740(param_2,0x401b,&local_468,0xc);
    }
    else {
      FUN_0005f75c("FLAT_MESSAGE_ID_SendAreaRectRequest len not match\n");
    }
    break;
  case 0x401c:
    if (param_4[1] != 0x20) {
      FUN_0005f75c("FLAT_MESSAGE_ID_GetInfoRequest len not match\n");
      return;
    }
    iVar9 = param_4[2];
    if (iVar9 == 1) {
      if (param_4[3] == 0) {
        ppppcVar10 = param_1[0x792];
        if (ppppcVar10 == (char ****)0x0) goto LAB_00090604;
        pppcVar13 = *ppppcVar10;
        *(undefined1 *)(param_1 + 0x793) = 1;
        if (pppcVar13 == (char ***)0x0) {
LAB_00093350:
          operator_delete(ppppcVar10,4);
        }
        else {
          std::thread::join();
          ppppcVar10 = param_1[0x792];
          if (ppppcVar10 != (char ****)0x0) {
            if (*ppppcVar10 != (char ***)0x0) goto LAB_00093498;
            goto LAB_00093350;
          }
        }
        param_1[0x792] = (char ****)0x0;
      }
      else {
        ppppcVar10 = param_1[0x792];
        if (ppppcVar10 != (char ****)0x0) {
          pppcVar13 = *ppppcVar10;
          *(undefined1 *)(param_1 + 0x793) = 1;
          if (pppcVar13 == (char ***)0x0) {
LAB_00092fbe:
            operator_delete(ppppcVar10,4);
          }
          else {
            std::thread::join();
            ppppcVar10 = param_1[0x792];
            if (ppppcVar10 != (char ****)0x0) {
              if (*ppppcVar10 != (char ***)0x0) {
LAB_00093498:
                    /* WARNING: Subroutine does not return */
                std::terminate();
              }
              goto LAB_00092fbe;
            }
          }
          param_1[0x792] = (char ****)0x0;
        }
        pppppcVar4 = (char *****)param_4[4];
        *(undefined1 *)(param_1 + 0x793) = 0;
        ppppcVar10 = operator_new(4);
        *ppppcVar10 = (char ***)0x0;
        local_468 = operator_new(0x14);
        local_468[1] = (char ******)pppppcVar4;
        local_468[2] = (char ******)param_1;
        *local_468 = (char ******)&DAT_00463fbc;
        local_468[3] = (char ******)(FUN_00065fac + 1);
        local_468[4] = (char ******)0x0;
        std::thread::_M_start_thread(ppppcVar10,&local_468,pthread_create);
        if (local_468 != (char *******)0x0) {
          (*(code *)(*local_468)[1])();
        }
        param_1[0x792] = ppppcVar10;
      }
    }
    else if (iVar9 == 2) {
      ppppcVar10 = param_1[0x794];
      if (param_4[3] == 0) {
        if (ppppcVar10 == (char ****)0x0) goto LAB_00090604;
        pppcVar13 = *ppppcVar10;
        *(undefined1 *)(param_1 + 0x795) = 1;
        if (pppcVar13 == (char ***)0x0) {
LAB_000932ee:
          operator_delete(ppppcVar10,4);
        }
        else {
          std::thread::join();
          ppppcVar10 = param_1[0x794];
          if (ppppcVar10 != (char ****)0x0) {
            if (*ppppcVar10 != (char ***)0x0) goto LAB_00093498;
            goto LAB_000932ee;
          }
        }
        param_1[0x794] = (char ****)0x0;
      }
      else {
        if (ppppcVar10 != (char ****)0x0) {
          pppcVar13 = *ppppcVar10;
          *(undefined1 *)(param_1 + 0x795) = 1;
          if (pppcVar13 == (char ***)0x0) {
LAB_00093116:
            operator_delete(ppppcVar10,4);
          }
          else {
            std::thread::join();
            ppppcVar10 = param_1[0x794];
            if (ppppcVar10 != (char ****)0x0) {
              if (*ppppcVar10 != (char ***)0x0) goto LAB_00093498;
              goto LAB_00093116;
            }
          }
          param_1[0x794] = (char ****)0x0;
        }
        *(undefined1 *)(param_1 + 0x795) = 0;
        ppppcVar10 = operator_new(4);
        *ppppcVar10 = (char ***)0x0;
        local_468 = operator_new(0x10);
        local_468[1] = (char ******)param_1;
        local_468[2] = (char ******)&LAB_00065964_1;
        *local_468 = (char ******)&DAT_00463fd0;
        local_468[3] = (char ******)0x0;
        std::thread::_M_start_thread(ppppcVar10,&local_468,pthread_create);
        if (local_468 != (char *******)0x0) {
          (*(code *)(*local_468)[1])();
        }
        param_1[0x794] = ppppcVar10;
      }
    }
    else if (iVar9 == 0) {
      if (param_4[3] == 0) {
        ppppcVar10 = param_1[0x72a];
        if (ppppcVar10 == (char ****)0x0) goto LAB_00090604;
        pppcVar13 = *ppppcVar10;
        *(undefined1 *)(param_1 + 0x72b) = 1;
        if (pppcVar13 == (char ***)0x0) {
LAB_00093320:
          operator_delete(ppppcVar10,4);
        }
        else {
          std::thread::join();
          ppppcVar10 = param_1[0x72a];
          if (ppppcVar10 != (char ****)0x0) {
            if (*ppppcVar10 != (char ***)0x0) goto LAB_00093498;
            goto LAB_00093320;
          }
        }
        param_1[0x72a] = (char ****)0x0;
      }
      else {
        ppppcVar10 = param_1[0x72a];
        if (ppppcVar10 != (char ****)0x0) {
          pppcVar13 = *ppppcVar10;
          *(undefined1 *)(param_1 + 0x72b) = 1;
          if (pppcVar13 == (char ***)0x0) {
LAB_00093056:
            operator_delete(ppppcVar10,4);
          }
          else {
            std::thread::join();
            ppppcVar10 = param_1[0x72a];
            if (ppppcVar10 != (char ****)0x0) {
              if (*ppppcVar10 != (char ***)0x0) goto LAB_00093498;
              goto LAB_00093056;
            }
          }
          param_1[0x72a] = (char ****)0x0;
        }
        *(undefined1 *)(param_1 + 0x72b) = 0;
        ppppcVar10 = operator_new(4);
        *ppppcVar10 = (char ***)0x0;
        pppppcVar36 = (char *****)param_4[9];
        pppppcVar4 = (char *****)param_4[8];
        uVar44 = *(undefined8 *)(param_4 + 6);
        pppppcVar39 = (char *****)param_4[5];
        pppppcVar24 = (char *****)param_4[4];
        local_468 = operator_new(0x28);
        local_468[2] = (char ******)pppppcVar4;
        local_468[1] = (char ******)pppppcVar36;
        *local_468 = (char ******)&DAT_00463fa8;
        local_468[3] = (char ******)(char *****)((ulonglong)uVar44 >> 0x20);
        local_468[4] = (char ******)(char *****)uVar44;
        local_468[5] = (char ******)pppppcVar39;
        local_468[6] = (char ******)pppppcVar24;
        local_468[7] = (char ******)param_1;
        local_468[8] = (char ******)&LAB_000823e8_1;
        local_468[9] = (char ******)0x0;
        std::thread::_M_start_thread(ppppcVar10,&local_468,pthread_create);
        if (local_468 != (char *******)0x0) {
          (*(code *)(*local_468)[1])();
        }
        param_1[0x72a] = ppppcVar10;
      }
    }
LAB_00090604:
    local_468 = (char *******)0x401d;
    local_464 = (char ******)0x4;
    local_460 = (char *******)0x0;
    FUN_0006a740(param_2,0x401d,&local_468,0xc);
    break;
  case 0x4020:
    if (param_4[1] == 4) {
      FUN_000294b0((pthread_mutex_t *)(param_1 + 0x3cc));
      FUN_000a8fb4(param_4 + 2,param_1 + 0x3a0);
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3cc));
      local_464 = (char ******)0x4;
      local_460 = (char *******)0x0;
      local_468 = (char *******)0x4021;
      FUN_0006a740(param_2,0x4021,&local_468,0xc);
    }
    else {
      FUN_0005f75c("FLAT_MESSAGE_ID_GetWallFollowLoopStatusRequest len not match\n");
    }
    break;
  case 0x4022:
    if (param_4[1] == 0x18) {
      local_520 = (char ******)param_4[4];
      uVar30 = param_4[7];
      local_524 = (char *******)param_4[3];
      uVar19 = param_4[2];
      local_508._0_2_ = (short)param_4[5];
      local_508._2_2_ = (short)((uint)param_4[5] >> 0x10);
      local_504._0_2_ = (short)param_4[6];
      local_504._2_2_ = (short)((uint)param_4[6] >> 0x10);
      uVar5 = FUN_0002a7a8();
      FUN_00052268(uVar30,uVar5,uVar19,&local_524,&local_508);
      local_464 = (char ******)0x4;
      local_460 = (char *******)0x0;
      local_468 = (char *******)0x4023;
      FUN_0006a740(param_2,0x4023,&local_468,0xc);
    }
    else {
      FUN_0005f75c("FLAT_MESSAGE_ID_RegionAddEdgeRequest len not match\n");
    }
    break;
  case 0x4024:
    if (param_4[1] == 0x10) {
      FUN_000d5d6c();
      local_524 = (char *******)param_4[2];
      local_520 = (char ******)param_4[3];
      local_508._0_2_ = (short)param_4[4];
      local_508._2_2_ = (short)((uint)param_4[4] >> 0x10);
      local_504._0_2_ = (short)param_4[5];
      local_504._2_2_ = (short)((uint)param_4[5] >> 0x10);
      local_460 = (char *******)FUN_000d5000(&local_524,&local_508);
      local_464 = (char ******)0x4;
      local_468 = (char *******)0x4025;
      FUN_0006a740(param_2,0x4025,&local_468,0xc);
    }
    else {
      FUN_0005f75c("FLAT_MESSAGE_ID_RegionAddNodeRequest len not match\n");
    }
    break;
  case 0x4026:
    if (param_4[1] == 0xc) {
      local_524 = (char *******)param_4[2];
      local_520 = (char ******)param_4[3];
      local_51c = (char *****)param_4[4];
      local_508._0_2_ = 0;
      local_508._2_2_ = 0;
      local_504._0_2_ = 0;
      local_504._2_2_ = 0;
      local_500 = 0;
      local_584 = (float *)0x0;
      uVar5 = FUN_0002a7a8();
      FUN_000551f4(uVar5,&local_508);
      puVar11 = (undefined4 *)CONCAT22(local_508._2_2_,(short)local_508);
      puVar3 = (undefined4 *)CONCAT22(local_504._2_2_,(short)local_504);
      if (puVar3 != puVar11) {
        do {
          local_540 = (undefined4 *)puVar11[3];
          local_53c = puVar11[4];
          FUN_000d4d48(*puVar11,puVar11[5],&local_540,&local_468);
          puVar11 = puVar11 + 6;
        } while (puVar3 != puVar11);
      }
      local_45c = (char *******)FUN_000daedc(&local_524,&local_578,&local_55c,&local_540);
      local_43c = (char ******)local_584;
      local_458 = local_578;
      local_448 = (char *******)local_540;
      local_444 = (char *******)local_53c;
      local_440 = local_590;
      local_460 = (char *******)0x1;
      local_464 = (char ******)0x28;
      local_454 = (char ******)local_574;
      local_450 = (char *******)local_55c;
      local_44c = (char ******)local_558;
      local_468 = (char *******)0x4027;
      FUN_0006a740(param_2,0x4027,&local_468,0x30);
      if ((void *)CONCAT22(local_508._2_2_,(short)local_508) != (void *)0x0) {
        operator_delete((void *)CONCAT22(local_508._2_2_,(short)local_508));
      }
    }
    else {
      FUN_0005f75c("FLAT_MESSAGE_ID_RegionGetNextRegionRequest len not match\n");
    }
    break;
  case 0x4028:
    if (param_4[1] != 8) {
      FUN_0005f75c("FLAT_MESSAGE_ID_LaserStreamRequest len not match\n");
      return;
    }
    FUN_000294b0((pthread_mutex_t *)(param_1 + 0x445));
    ppppcVar10 = (char ****)param_4[2];
    param_1[0x443] = ppppcVar10;
    if ((int)ppppcVar10 < 0) {
      do {
        ppppcVar10 = ppppcVar10 + 0x5a;
      } while ((int)ppppcVar10 < 0);
LAB_00092974:
      param_1[0x443] = ppppcVar10;
    }
    else if (0x167 < (int)ppppcVar10) {
      do {
        ppppcVar10 = ppppcVar10 + -0x5a;
      } while (0x167 < (int)ppppcVar10);
      goto LAB_00092974;
    }
    ppppcVar10 = (char ****)param_4[3];
    param_1[0x444] = ppppcVar10;
    if ((int)ppppcVar10 < 0) {
      do {
        ppppcVar10 = ppppcVar10 + 0x5a;
      } while ((int)ppppcVar10 < 0);
LAB_0009298e:
      param_1[0x444] = ppppcVar10;
    }
    else if (0x168 < (int)ppppcVar10) {
      do {
        ppppcVar10 = ppppcVar10 + -0x5a;
      } while (0x168 < (int)ppppcVar10);
      goto LAB_0009298e;
    }
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x445));
    local_460 = (char *******)param_1[0x444];
    local_464 = (char ******)0x4;
    local_468 = (char *******)0x4029;
    FUN_0006a740(param_2,0x4029,&local_468,0xc);
    break;
  case 0x402a:
    if (param_4[1] == 4) {
      FUN_000294b0((pthread_mutex_t *)(param_1 + 0x455));
      ppppcVar16 = param_1[0x44f];
      ppppcVar10 = param_1[0x450];
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x455));
      FUN_0004bc94();
      fVar29 = atanf((float)param_1[0x427] / (float)param_1[0x426]);
      fVar35 = (fVar29 * 180.0) / 3.1415927;
      fVar29 = atanf((float)ppppcVar16 / (float)ppppcVar10);
      fVar32 = (fVar29 * 180.0) / 3.1415927;
      FUN_0024f8a8(&local_468,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x145c
                  );
      fVar29 = (float)pppppppcVar14 + fVar35 + fVar32;
      poVar7 = (ostream *)FUN_0024ffcc(&local_468);
      std::__ostream_insert<char,std::char_traits<char>>(poVar7,"Radia Angle: ",0xd);
      poVar7 = std::ostream::_M_insert<double>((double)(float)pppppppcVar14);
      std::__ostream_insert<char,std::char_traits<char>>(poVar7,"/",1);
      poVar7 = std::ostream::_M_insert<double>((double)fVar35);
      std::__ostream_insert<char,std::char_traits<char>>(poVar7,"/",1);
      poVar7 = std::ostream::_M_insert<double>((double)fVar32);
      std::__ostream_insert<char,std::char_traits<char>>(poVar7,"/",1);
      std::ostream::_M_insert<double>((double)fVar29);
      FUN_0024ff84(&local_468);
      uVar5 = FUN_000613d4();
      FUN_0009c3d0(fVar29,uVar5,"HOSLAM_LASER_ANGLE");
      local_468 = (char *******)0x402b;
      local_464 = (char ******)0x4;
      local_460 = (char *******)0x1;
      FUN_0006a740(param_2,0x402b,&local_468,0xc);
    }
    else {
      FUN_0005f75c("FLAT_MESSAGE_ID_RadiaCalibrationRequest len not match\n");
    }
    break;
  case 0x402c:
    if (param_4[1] == 0xc) {
      uVar5 = FUN_000613d4();
      bVar28 = (byte)(in_fpscr >> 0x18);
      FUN_0009c3d0(param_4[3],uVar5,"HOSLAM_GYRO_KGTG");
      fVar29 = ABS((float)param_4[4]);
      if ((char)(bVar28 & 0xf | (byte)(((uint)(fVar29 < 255.0) << 0x1f) >> 0x18) |
                 (byte)(((uint)(fVar29 == 255.0) << 0x1e) >> 0x18) |
                (byte)(((uint)(255.0 <= fVar29) << 0x1d) >> 0x18)) < '\0') {
        uVar5 = FUN_000613d4();
        FUN_0009c3d0(param_4[4],uVar5,"HOSLAM_TOF_OFFSET");
      }
      local_464 = (char ******)0x4;
      local_460 = (char *******)0x1;
      local_468 = (char *******)0x402d;
      FUN_0006a740(param_2,0x402d,&local_468,0xc);
    }
    else {
      FUN_0005f75c("FLAT_MESSAGE_ID_GyroCalibrationRequest len not match\n");
    }
    break;
  case 0x402e:
    iVar9 = param_4[1];
    if (iVar9 == 4) {
      uVar5 = FUN_000298bc();
      FUN_0009bd90(uVar5,param_4[2]);
      FUN_0006e6c4(param_1);
      local_460 = (char *******)0x0;
      local_468 = (char *******)0x402f;
      local_464 = (char ******)iVar9;
      FUN_0006a740(param_2,0x402f,&local_468,0xc);
    }
    else {
      FUN_0005f75c("FLAT_MESSAGE_ID_HoslamStateRequest len not match\n");
    }
    break;
  case 0x4030:
    if (param_4[1] == 0x14) {
      iVar9 = 0x117c;
      iVar21 = param_4[3];
      ppppcVar10 = (char ****)param_4[4];
      bVar27 = param_4[2] != 0;
      *(bool *)(param_1 + 0x45f) = bVar27;
      if (bVar27) {
        iVar9 = 0x11d0;
      }
      if (bVar27) {
        *(undefined1 *)((int)param_1 + iVar9) = 1;
      }
      iVar9 = param_4[6];
      ppppcVar16 = (char ****)param_4[5];
      *(bool *)((int)param_1 + 0x117d) = iVar21 != 0;
      param_1[0x461] = ppppcVar16;
      param_1[0x460] = ppppcVar10;
      *(bool *)(param_1 + 0x462) = iVar9 != 0;
      local_464 = (char ******)0x4;
      local_460 = (char *******)0x0;
      local_468 = (char *******)0x4031;
      FUN_0006a740(param_2,0x4031,&local_468,0xc);
    }
    else {
      FUN_0005f75c("FLAT_MESSAGE_ID_EvadeInfoRequest len not match\n");
    }
    break;
  case 0x4032:
    if (param_4[1] == 4) {
      local_508._0_2_ = 0;
      local_508._2_2_ = 0;
      local_460 = (char *******)FUN_00084e20(param_1,&local_508);
      local_45c = (char *******)CONCAT22(local_508._2_2_,(short)local_508);
      local_464 = (char ******)0x8;
      local_468 = (char *******)0x4033;
      FUN_0006a740(param_2,0x4033,&local_468,0x10);
    }
    else {
      FUN_0005f75c("FLAT_MESSAGE_ID_GetRobotTrappedRequest len not match\n");
    }
    break;
  case 0x4034:
    if (param_4[1] != 0xc0) {
      FUN_0005f75c("FLAT_MESSAGE_ID_RobotConfigRequest len not match\n");
      return;
    }
    uVar5 = FUN_000613d4();
    FUN_0009c14c(0x3f800000,uVar5,"HOSLAM_GYRO_KGTG");
    uVar5 = FUN_000613d4();
    FUN_0009c14c(0x41100000,uVar5,"HOSLAM_LASER_ANGLE");
    iVar9 = FUN_0004badc("HOSLAM_ENABLE_ESLAM_UART",1);
    ppppppcVar18 = (char ******)FUN_0004badc("HOSLAM_SAVE_ESLAM_LOG",1);
    if (iVar9 == 0) {
      ppppppcVar18 = (char ******)0x2;
    }
    uVar5 = FUN_000613d4();
    pppppcVar4 = (char *****)FUN_0009c23c(uVar5,"HOSLAM_TOF_OFFSET",0);
    uVar5 = FUN_000613d4();
    iVar9 = FUN_0009c23c(uVar5,"HOSLAM_TOF_XTALK",0xffffffff);
    uVar5 = FUN_000613d4();
    iVar21 = FUN_0009c23c(uVar5,"HOSLAM_LASER_NEAR_OFFSET",0);
    uVar5 = FUN_000613d4();
    FUN_0009c14c(0,uVar5,"HOSLAM_ACC_X_OFFSET");
    uVar5 = FUN_000613d4();
    FUN_0009c14c(0,uVar5,"HOSLAM_ACC_Y_OFFSET");
    uVar5 = FUN_000613d4();
    FUN_0009c14c(0,uVar5,"HOSLAM_ACC_Z_OFFSET");
    uVar5 = FUN_000613d4();
    FUN_0009c14c(0,uVar5,"HOSLAM_GYRO_X_OFFSET");
    uVar5 = FUN_000613d4();
    FUN_0009c14c(0,uVar5,"HOSLAM_GYRO_Y_OFFSET");
    uVar5 = FUN_000613d4();
    FUN_0009c14c(0,uVar5,"HOSLAM_GYRO_Z_OFFSET");
    if (param_4[7] != 0) {
      FUN_000acbe8((int)*(undefined8 *)(param_4 + 8));
      FUN_001f427c((int)*(undefined8 *)(param_4 + 8));
    }
    FUN_0024f8a8(&local_508,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x14d4);
    poVar7 = (ostream *)FUN_0024ffcc(&local_508);
    std::__ostream_insert<char,std::char_traits<char>>(poVar7,"SDK:",4);
    FUN_0005e8c4(&local_468,param_4 + 10);
    poVar7 = std::__ostream_insert<char,std::char_traits<char>>
                       (poVar7,(char *)local_468,(int)local_464);
    std::endl<char,std::char_traits<char>>(poVar7);
    if ((char ********)local_468 != &local_460) {
      operator_delete(local_468);
    }
    FUN_0024ff84(&local_508);
    FUN_0024f8a8(&local_508,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x14d5);
    poVar7 = (ostream *)FUN_0024ffcc(&local_508);
    std::__ostream_insert<char,std::char_traits<char>>(poVar7,"TAG:",4);
    FUN_0005e8c4(&local_468,param_4 + 0x12);
    poVar7 = std::__ostream_insert<char,std::char_traits<char>>
                       (poVar7,(char *)local_468,(int)local_464);
    std::endl<char,std::char_traits<char>>(poVar7);
    if ((char ********)local_468 != &local_460) {
      operator_delete(local_468);
    }
    FUN_0024ff84(&local_508);
    FUN_0024f8a8(&local_468,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x14d6);
    poVar7 = (ostream *)FUN_0024ffcc(&local_468);
    std::__ostream_insert<char,std::char_traits<char>>(poVar7,"gyro_kgtg=",10);
    poVar7 = std::ostream::_M_insert<double>((double)(float)pppppppcVar14);
    std::endl<char,std::char_traits<char>>(poVar7);
    FUN_0024ff84(&local_468);
    FUN_0024f8a8(&local_468,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x14d7);
    poVar7 = (ostream *)FUN_0024ffcc(&local_468);
    std::__ostream_insert<char,std::char_traits<char>>(poVar7,"laser_angle=",0xc);
    poVar7 = std::ostream::_M_insert<double>((double)(float)pppppppcVar14);
    std::endl<char,std::char_traits<char>>(poVar7);
    FUN_0024ff84(&local_468);
    FUN_0024f8a8(&local_468,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x14d8);
    poVar7 = (ostream *)FUN_0024ffcc(&local_468);
    std::__ostream_insert<char,std::char_traits<char>>(poVar7,"tof_offset_cal=",0xf);
    poVar7 = (ostream *)std::ostream::operator<<(poVar7,(int)pppppcVar4);
    std::endl<char,std::char_traits<char>>(poVar7);
    FUN_0024ff84(&local_468);
    FUN_0024f8a8(&local_468,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x14d9);
    poVar7 = (ostream *)FUN_0024ffcc(&local_468);
    std::__ostream_insert<char,std::char_traits<char>>(poVar7,"tof_xtalk=",10);
    poVar7 = (ostream *)std::ostream::operator<<(poVar7,iVar9);
    std::endl<char,std::char_traits<char>>(poVar7);
    FUN_0024ff84(&local_468);
    FUN_0024f8a8(&local_468,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x14da);
    poVar7 = (ostream *)FUN_0024ffcc(&local_468);
    std::__ostream_insert<char,std::char_traits<char>>(poVar7,"laser_near_offset=",0x12);
    poVar7 = (ostream *)std::ostream::operator<<(poVar7,iVar21);
    std::endl<char,std::char_traits<char>>(poVar7);
    FUN_0024ff84(&local_468);
    FUN_0024f8a8(&local_468,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x14db);
    poVar7 = (ostream *)FUN_0024ffcc(&local_468);
    std::__ostream_insert<char,std::char_traits<char>>(poVar7,"acc_offset=",0xb);
    poVar7 = std::ostream::_M_insert<double>((double)(float)pppppppcVar14);
    std::__ostream_insert<char,std::char_traits<char>>(poVar7,",",1);
    poVar7 = std::ostream::_M_insert<double>((double)(float)pppppppcVar14);
    std::__ostream_insert<char,std::char_traits<char>>(poVar7,",",1);
    poVar7 = std::ostream::_M_insert<double>((double)(float)pppppppcVar14);
    std::endl<char,std::char_traits<char>>(poVar7);
    FUN_0024ff84(&local_468);
    FUN_0024f8a8(&local_468,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x14dc);
    poVar7 = (ostream *)FUN_0024ffcc(&local_468);
    std::__ostream_insert<char,std::char_traits<char>>(poVar7,"gyro_offset=",0xc);
    poVar7 = std::ostream::_M_insert<double>((double)(float)pppppppcVar14);
    std::__ostream_insert<char,std::char_traits<char>>(poVar7,",",1);
    poVar7 = std::ostream::_M_insert<double>((double)(float)pppppppcVar14);
    std::__ostream_insert<char,std::char_traits<char>>(poVar7,",",1);
    poVar7 = std::ostream::_M_insert<double>((double)(float)pppppppcVar14);
    std::endl<char,std::char_traits<char>>(poVar7);
    FUN_0024ff84(&local_468);
    FUN_0004b0fc();
    FUN_0002ba8c(param_4 + 10);
    FUN_001e740c(param_4[0x17]);
    FUN_001f3280(param_4 + 0x18);
    local_508._0_2_ = -*(short *)(param_4 + 0x18);
    local_508._2_2_ = -*(short *)((int)param_4 + 0x62);
    local_504._0_2_ = -*(short *)((int)param_4 + 0x66);
    local_504._2_2_ = -*(short *)(param_4 + 0x1a);
    local_500 = CONCAT22(-*(short *)((int)param_4 + 0x6e),-*(short *)(param_4 + 0x1b));
    local_4fc = (float)CONCAT22(-*(short *)(param_4 + 0x1d),-*(short *)((int)param_4 + 0x72));
    local_4f8 = (float)CONCAT22(-*(short *)((int)param_4 + 0x7a),-*(short *)(param_4 + 0x1e));
    local_4f4 = CONCAT22(-*(short *)(param_4 + 0x20),-*(short *)((int)param_4 + 0x7e));
    local_4f0 = (char ****)CONCAT22(-*(short *)((int)param_4 + 0x86),-*(short *)(param_4 + 0x21));
    local_4ec = CONCAT22(-*(short *)(param_4 + 0x23),-*(short *)((int)param_4 + 0x8a));
    FUN_000628e0(&local_508);
    FUN_00062978(param_4[0x16]);
    if (param_1[0x7fd] != (char ****)0x0) {
      local_540 = (undefined4 *)(int)*(short *)((int)param_4 + 0x56);
      local_55c = (char ****)(int)*(short *)(param_4 + 0x15);
      (*(code *)param_1[0x7fe])();
    }
    FUN_001cfa4c(param_4 + 0x24);
    local_464 = (char ******)0x34;
    local_468 = (char *******)0x4035;
    local_460 = pppppppcVar14;
    local_45c = (char *******)ppppppcVar18;
    local_458 = (char ******)pppppcVar4;
    local_454 = (char ******)iVar9;
    local_450 = pppppppcVar14;
    local_44c = (char ******)iVar21;
    local_448 = pppppppcVar14;
    local_444 = pppppppcVar14;
    local_440 = pppppppcVar14;
    local_438 = pppppppcVar14;
    local_434 = pppppppcVar14;
    local_430 = pppppppcVar14;
    FUN_00030b88();
    local_43c = (char ******)FUN_000ae038();
    FUN_0006a740(param_2,0x4035,&local_468,0x3c);
    if ((float)pppppppcVar14 == 0.0) {
LAB_0008fa46:
      (*(code *)(*param_1)[0x28])(param_1,4);
    }
    else {
      uVar8 = extraout_r3;
      if ((float)pppppppcVar14 == 1.0) {
        uVar8 = 1;
      }
      if ((float)pppppppcVar14 != 1.0) {
        uVar8 = 0;
      }
      uVar8 = uVar8 & 1;
      if ((float)pppppppcVar14 != 9.0) {
        uVar8 = 0;
      }
      if (uVar8 != 0) goto LAB_0008fa46;
    }
    FUN_000613d4();
    FUN_0009c320();
    FUN_000a2934((int)*(undefined8 *)(param_4 + 2),
                 (int)((ulonglong)(double)(float)pppppppcVar14 >> 0x20),param_4[4],param_4[5],
                 param_4[6]);
    FUN_00030b88();
    FUN_000ae038();
    FUN_001e8a20();
    break;
  case 0x4036:
    local_464 = (char ******)param_4[1];
    if (local_464 == (char ******)0x4) {
      *(bool *)(param_1 + 0x71c) = param_4[2] != 0;
      local_460 = (char *******)0x0;
      local_468 = (char *******)0x4037;
      FUN_0006a740(param_2,0x4037,&local_468,0xc);
    }
    else {
      FUN_0005f75c("FLAT_MESSAGE_ID_EnableMapRequest len not match\n");
    }
    break;
  case 0x4038:
    if (param_4[1] == 0xc) {
      uVar44 = *(undefined8 *)(param_4 + 2);
      FUN_00029504(param_4[4]);
      FUN_000294b0((pthread_mutex_t *)(param_1 + 0x3cc));
      ppppppcVar18 = (char ******)
                     FUN_000a9100((int)((ulonglong)uVar44 >> 0x20),ppppppcVar18,pppppppcVar14,
                                  param_1 + 0x3a0);
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3cc));
      local_464 = (char ******)0x4;
      local_468 = (char *******)0x4039;
      local_460 = (char *******)ppppppcVar18;
      FUN_0006a740(param_2,0x4039,&local_468,0xc);
    }
    else {
      FUN_0005f75c("FLAT_MESSAGE_ID_GetWfLoopWithPoseRequest len not match\n");
    }
    break;
  case 0x403a:
    if (param_4[1] == 0x18) {
      iVar9 = param_4[3];
      local_524 = (char *******)param_4[5];
      uVar19 = param_4[2];
      local_520 = (char ******)-(float)param_4[4];
      local_504 = -(float)param_4[6];
      local_508._0_2_ = (short)param_4[7];
      local_508._2_2_ = (short)((uint)param_4[7] >> 0x10);
      uVar5 = FUN_0002a7a8();
      FUN_000533ec(uVar5,uVar19,iVar9 != 0,&local_524);
      local_464 = (char ******)0x4;
      local_460 = (char *******)0x0;
      local_468 = (char *******)0x403b;
      FUN_0006a740(param_2,0x403b,&local_468,0xc);
    }
    else {
      FUN_0005f75c("FLAT_MESSAGE_ID_SendHasCleanInfoRequest len not match\n");
    }
    break;
  case 0x403c:
    if (param_4[1] == 0x10) {
      FUN_0006540c((int)*(undefined8 *)(param_4 + 2),ppppppcVar18,param_4[4],param_4[5]);
      local_464 = (char ******)0x4;
      local_460 = (char *******)0x0;
      local_468 = (char *******)0x403d;
      FUN_0006a740(param_2,0x403d,&local_468,0xc);
    }
    else {
      FUN_0005f75c("FLAT_MESSAGE_ID_SendFindpathRectRequest len not match\n");
    }
    break;
  case 0x403e:
    if (param_4[1] != 0x1c) {
      FUN_0005f75c("FLAT_MESSAGE_ID_SetParamRequest len not match\n");
      return;
    }
    printf("set param type=%d, param=%f\n",param_4[2],(double)(float)param_4[3]);
    FUN_0024f8a8(&local_468,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x1558);
    poVar7 = (ostream *)FUN_0024ffcc(&local_468);
    std::__ostream_insert<char,std::char_traits<char>>(poVar7,"set param type=",0xf);
    poVar7 = (ostream *)std::ostream::operator<<(poVar7,param_4[2]);
    std::__ostream_insert<char,std::char_traits<char>>(poVar7,", param=",8);
    fVar29 = (float)param_4[3];
    std::ostream::_M_insert<double>((double)fVar29);
    FUN_0024ff84(&local_468);
    switch(param_4[2]) {
    case 0:
      FUN_0004bc94();
      extraout_s0 = SUB84((double)fVar29,0);
      ppppppcVar18 = (char ******)(extraout_s0 + (float)param_4[3]);
      FUN_0024f8a8(&local_468,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x155d
                  );
      poVar7 = (ostream *)FUN_0024ffcc(&local_468);
      std::__ostream_insert<char,std::char_traits<char>>(poVar7,"SetParam laser: ",0x10);
      poVar7 = std::ostream::_M_insert<double>((double)extraout_s0);
      std::__ostream_insert<char,std::char_traits<char>>(poVar7,"/",1);
      std::ostream::_M_insert<double>((double)(float)ppppppcVar18);
      FUN_0024ff84(&local_468);
      uVar5 = FUN_000613d4();
      FUN_0009c3d0(ppppppcVar18,uVar5,"HOSLAM_LASER_ANGLE");
      param_1[0x435] = (char ****)ppppppcVar18;
      local_460 = (char *******)ppppppcVar18;
      goto LAB_000914c8;
    case 1:
      ppppppcVar18 = (char ******)param_4[3];
      uVar5 = FUN_000613d4();
      FUN_0009c3d0(ppppppcVar18,uVar5,"HOSLAM_GYRO_KGTG");
      param_1[0x434] = (char ****)ppppppcVar18;
      local_460 = (char *******)ppppppcVar18;
      goto LAB_000914c8;
    case 2:
      ppppcVar10 = (char ****)(int)(float)param_4[3];
      printf("SetParam tof=%d\n",(int)ppppcVar10);
      if (0x1fc < (int)ppppcVar10 + 0xfeU) goto switchD_000910f2_caseD_8;
      uVar5 = FUN_000613d4();
      ppppppcVar18 = (char ******)VectorSignedToFloat(ppppcVar10,(byte)(in_fpscr >> 0x16) & 3);
      FUN_0009c3d0(ppppppcVar18,uVar5,"HOSLAM_TOF_OFFSET");
      param_1[0x432] = ppppcVar10;
      printf("SetParam tof=%d ok!!\n",(int)ppppcVar10);
      local_460 = (char *******)ppppppcVar18;
LAB_000914c8:
      local_444 = (char *******)0x0;
      local_43c = (char ******)0x0;
      local_440 = (char *******)0x0;
      local_454 = local_43c;
      local_458 = local_43c;
      local_44c = local_43c;
      local_450 = (char *******)local_43c;
      local_448 = (char *******)local_43c;
      local_45c = (char *******)local_43c;
      break;
    case 3:
      iVar21 = (int)(float)param_4[3];
      printf("SetParam tof_xtalk=%d\n",iVar21);
      uVar5 = FUN_000613d4();
      ppppppcVar18 = (char ******)VectorSignedToFloat(iVar21,(byte)(in_fpscr >> 0x16) & 3);
      FUN_0009c3d0(ppppppcVar18,uVar5,"HOSLAM_TOF_XTALK");
      iVar9 = 0x10cc;
      goto LAB_000915a2;
    case 4:
      uVar5 = FUN_000298bc();
      FUN_0009bd1c(uVar5,1);
      iVar9 = FUN_000613d4();
      if (*(char *)(iVar9 + 4) == '\0') {
        FUN_000647a8(0,param_1,"HOSLAM_LASER_ANGLE");
      }
      FUN_0004bd70();
      FUN_0006038c(param_1[0x424]);
      FUN_0004be64(200);
      local_43c = (char ******)0x0;
      local_460 = (char *******)(char ******)0x0;
      local_454 = (char ******)0x0;
      local_458 = (char ******)0x0;
      local_44c = (char ******)0x0;
      local_450 = (char *******)(char ******)0x0;
      local_444 = (char *******)(char ****)0x0;
      local_448 = (char *******)(char ******)0x0;
      local_45c = (char *******)(char ******)0x0;
      local_440 = (char *******)(char ****)0x0;
      break;
    case 5:
      iVar9 = FUN_000613d4();
      if (*(char *)(iVar9 + 4) == '\0') {
        uVar5 = VectorSignedToFloat(param_1[0x433],(byte)(in_fpscr >> 0x16) & 3);
        FUN_000647a8(uVar5,param_1,"HOSLAM_TOF_XTALK");
        uVar5 = VectorSignedToFloat(param_1[0x432],(byte)(in_fpscr >> 0x16) & 3);
        FUN_000647a8(uVar5,param_1,"HOSLAM_TOF_OFFSET");
        FUN_000647a8(param_1[0x434],param_1,"HOSLAM_GYRO_KGTG");
        FUN_000647a8(param_1[0x435],param_1,"HOSLAM_LASER_ANGLE");
        uVar5 = VectorSignedToFloat(param_1[0x436],(byte)(in_fpscr >> 0x16) & 3);
        FUN_000647a8(uVar5,param_1,"HOSLAM_LASER_NEAR_OFFSET");
        FUN_000647a8(param_1[0x437],param_1,"HOSLAM_ACC_X_OFFSET");
        FUN_000647a8(param_1[0x438],param_1,"HOSLAM_ACC_Y_OFFSET");
        FUN_000647a8(param_1[0x439],param_1,"HOSLAM_ACC_Z_OFFSET");
        FUN_000647a8(param_1[0x43a],param_1,"HOSLAM_GYRO_X_OFFSET");
        FUN_000647a8(param_1[0x43b],param_1,"HOSLAM_GYRO_Y_OFFSET");
        FUN_000647a8(param_1[0x43c],param_1,"HOSLAM_GYRO_Z_OFFSET");
      }
      local_5ac = param_1 + 0x438;
      local_5b8 = param_1 + 0x43b;
      local_5c0 = param_1 + 0x43a;
      local_5c8 = param_1 + 0x439;
      FUN_0004bd70();
      FUN_0006038c(param_1[0x424]);
      ppppppcVar43 = (char ******)param_1[0x437];
      ppppppcVar31 = (char ******)param_1[0x434];
      ppppppcVar18 = (char ******)param_1[0x43c];
      ppppppcVar40 = (char ******)VectorSignedToFloat(param_1[0x432],(byte)(in_fpscr >> 0x16) & 3);
      ppppppcVar38 = (char ******)VectorSignedToFloat(param_1[0x433],(byte)(in_fpscr >> 0x16) & 3);
      ppppppcVar34 = (char ******)VectorSignedToFloat(param_1[0x436],(byte)(in_fpscr >> 0x16) & 3);
      ppppppcVar42 = (char ******)*local_5ac;
      ppppppcVar41 = (char ******)*local_5c8;
      ppppcVar16 = *local_5c0;
      ppppcVar10 = *local_5b8;
      uVar5 = FUN_000298bc();
      FUN_0009bd1c(uVar5,0);
      local_43c = ppppppcVar18;
      local_460 = (char *******)ppppppcVar31;
      local_454 = ppppppcVar34;
      local_458 = ppppppcVar38;
      local_44c = ppppppcVar42;
      local_450 = (char *******)ppppppcVar43;
      local_444 = (char *******)ppppcVar16;
      local_448 = (char *******)ppppppcVar41;
      local_45c = (char *******)ppppppcVar40;
      local_440 = (char *******)ppppcVar10;
      break;
    case 6:
      iVar21 = (int)(float)param_4[3];
      printf("SetParam laser_near_offset=%d\n",iVar21);
      uVar5 = FUN_000613d4();
      ppppppcVar18 = (char ******)VectorSignedToFloat(iVar21,(byte)(in_fpscr >> 0x16) & 3);
      FUN_0009c3d0(ppppppcVar18,uVar5,"HOSLAM_LASER_NEAR_OFFSET");
      iVar9 = 0x10d8;
LAB_000915a2:
      local_43c = (char ******)0x0;
      *(int *)((int)param_1 + iVar9) = iVar21;
      local_460 = (char *******)ppppppcVar18;
      local_454 = (char ******)0x0;
      local_458 = (char ******)0x0;
      local_44c = local_43c;
      local_450 = (char *******)local_43c;
      local_444 = (char *******)(char ****)0x0;
      local_448 = (char *******)local_43c;
      local_45c = (char *******)(char ******)0x0;
      local_440 = (char *******)(char ****)0x0;
      break;
    case 7:
      fVar29 = (float)param_4[3];
      fVar32 = (float)param_4[4];
      fVar35 = (float)param_4[5];
      printf("SetParam acc_offset=%d,%d,%d\n",(int)fVar29,(int)fVar32,(int)fVar35);
      uVar5 = FUN_000613d4();
      ppppppcVar18 = (char ******)VectorSignedToFloat((int)fVar29,(byte)(in_fpscr >> 0x16) & 3);
      FUN_0009c3d0(ppppppcVar18,uVar5,"HOSLAM_ACC_X_OFFSET");
      uVar5 = FUN_000613d4();
      ppppcVar10 = (char ****)VectorSignedToFloat((int)fVar32,(byte)(in_fpscr >> 0x16) & 3);
      FUN_0009c3d0(ppppcVar10,uVar5,"HOSLAM_ACC_Y_OFFSET");
      uVar5 = FUN_000613d4();
      ppppcVar16 = (char ****)VectorSignedToFloat((int)fVar35,(byte)(in_fpscr >> 0x16) & 3);
      FUN_0009c3d0(ppppcVar16,uVar5,"HOSLAM_ACC_Z_OFFSET");
      param_1[0x437] = (char ****)ppppppcVar18;
      param_1[0x438] = ppppcVar10;
      param_1[0x439] = ppppcVar16;
      local_43c = (char ******)0x0;
      local_460 = (char *******)ppppppcVar18;
      local_454 = (char ******)0x0;
      local_458 = (char ******)0x0;
      local_44c = (char ******)0x0;
      local_450 = (char *******)(char ******)0x0;
      local_444 = (char *******)(char ****)0x0;
      local_448 = (char *******)(char ******)0x0;
      local_45c = (char *******)(char ******)0x0;
      local_440 = (char *******)(char ****)0x0;
      break;
    default:
switchD_000910f2_caseD_8:
      goto LAB_0009136e;
    case 9:
      ppppcVar10 = (char ****)param_4[5];
      pppppcVar36 = param_1 + 0x437;
      ppppcVar16 = (char ****)param_4[6];
      ppppcVar22 = (char ****)param_4[8];
      ppppcVar20 = (char ****)param_4[4];
      ppppcVar25 = (char ****)param_4[7];
      *pppppcVar36 = (char ****)param_4[3];
      pppppcVar24 = param_1 + 0x438;
      *pppppcVar24 = ppppcVar20;
      pppppcVar4 = param_1 + 0x439;
      pppppcVar39 = param_1 + 0x43a;
      *pppppcVar4 = ppppcVar10;
      pppppcVar26 = param_1 + 0x43b;
      param_1 = param_1 + 0x43c;
      *pppppcVar39 = ppppcVar16;
      *pppppcVar26 = ppppcVar25;
      *param_1 = ppppcVar22;
      local_584 = (float *)0x0;
      local_580 = 0;
      local_57c = 0;
      FUN_0005e8c4(&local_578,"HOSLAM_ACC_X_OFFSET");
      local_560 = *pppppcVar36;
      FUN_0007a2b8(&local_584,&local_578);
      if (local_578 != local_570) {
        operator_delete(local_578);
      }
      FUN_0005e8c4(&local_55c,"HOSLAM_ACC_Y_OFFSET");
      local_544 = *pppppcVar24;
      FUN_0007a2b8(&local_584,&local_55c);
      if (local_55c != &local_554) {
        operator_delete(local_55c);
      }
      FUN_0005e8c4(&local_540,"HOSLAM_ACC_Z_OFFSET");
      local_528 = *pppppcVar4;
      FUN_0007a2b8(&local_584,&local_540);
      if (local_540 != local_538) {
        operator_delete(local_540);
      }
      FUN_0005e8c4(&local_524,"HOSLAM_GYRO_X_OFFSET");
      local_50c = *pppppcVar39;
      FUN_0007a2b8(&local_584,&local_524);
      if (local_524 != (char *******)&local_51c) {
        operator_delete(local_524);
      }
      FUN_0005e8c4(&local_508,"HOSLAM_GYRO_Y_OFFSET");
      local_4f0 = *pppppcVar26;
      FUN_0007a2b8(&local_584,&local_508);
      if ((undefined4 *)CONCAT22(local_508._2_2_,(short)local_508) != &local_500) {
        operator_delete((undefined4 *)CONCAT22(local_508._2_2_,(short)local_508));
      }
      FUN_0005e8c4(&local_468,"HOSLAM_GYRO_Z_OFFSET");
      local_450 = (char *******)*param_1;
      FUN_0007a2b8(&local_584,&local_468);
      if ((char ********)local_468 != &local_460) {
        operator_delete(local_468);
      }
      uVar5 = FUN_000613d4();
      FUN_0009c4a0(uVar5,&local_584);
      FUN_0024f8a8(&local_59c,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x15c4
                  );
      poVar7 = (ostream *)FUN_0024ffcc(&local_59c);
      std::__ostream_insert<char,std::char_traits<char>>(poVar7,"SetParam acc_offset=",0x14);
      poVar7 = std::ostream::_M_insert<double>((double)(float)*pppppcVar36);
      std::__ostream_insert<char,std::char_traits<char>>(poVar7,",",1);
      poVar7 = std::ostream::_M_insert<double>((double)(float)*pppppcVar24);
      std::__ostream_insert<char,std::char_traits<char>>(poVar7,",",1);
      std::ostream::_M_insert<double>((double)(float)*pppppcVar4);
      FUN_0024ff84(&local_59c);
      FUN_0024f8a8(&local_590,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x15c5
                  );
      poVar7 = (ostream *)FUN_0024ffcc(&local_590);
      std::__ostream_insert<char,std::char_traits<char>>(poVar7,"SetParam gyro_offset=",0x15);
      poVar7 = std::ostream::_M_insert<double>((double)(float)*pppppcVar39);
      std::__ostream_insert<char,std::char_traits<char>>(poVar7,",",1);
      poVar7 = std::ostream::_M_insert<double>((double)(float)*pppppcVar26);
      std::__ostream_insert<char,std::char_traits<char>>(poVar7,",",1);
      std::ostream::_M_insert<double>((double)(float)*param_1);
      FUN_0024ff84(&local_590);
      FUN_0006aa68(&local_584);
LAB_0009136e:
      local_43c = (char ******)0x0;
      local_460 = (char *******)(char ******)0x0;
      local_454 = (char ******)0x0;
      local_458 = (char ******)0x0;
      local_44c = (char ******)0x0;
      local_450 = (char *******)(char ******)0x0;
      local_444 = (char *******)(char ****)0x0;
      local_448 = (char *******)(char ******)0x0;
      local_45c = (char *******)(char ******)0x0;
      local_440 = (char *******)(char ****)0x0;
    }
    local_468 = (char *******)0x403f;
    local_464 = (char ******)0x28;
    FUN_0006a740(param_2,0x403f,&local_468,0x30);
    break;
  case 0x4040:
    if (param_4[1] == 8) {
      FUN_000d50bc(param_4[2],param_4[3]);
      local_464 = (char ******)0x4;
      local_460 = (char *******)0x0;
      local_468 = (char *******)0x4041;
      FUN_0006a740(param_2,0x4041,&local_468,0xc);
    }
    else {
      FUN_0005f75c("FLAT_MESSAGE_ID_RegionSetRegionResultRequest len not match\n");
    }
    break;
  case 0x4046:
    local_464 = (char ******)0x4;
    local_460 = (char *******)0x0;
    local_468 = (char *******)0x4047;
    FUN_0006a740(param_2,0x4047,&local_468,0xc);
    FUN_0006025c(param_4);
    break;
  case 0x404c:
    local_464 = (char ******)param_4[1];
    if (local_464 == (char ******)0x4) {
      *(undefined1 *)(param_1 + 0x786) = 1;
      local_460 = (char *******)0x0;
      local_468 = (char *******)0x404d;
      FUN_0006a740(param_2,0x404d,&local_468,0xc);
    }
    else {
      FUN_0005f75c("FLAT_MESSAGE_ID_LaserFactoryRequest len not match\n");
    }
    break;
  case 0x4052:
    if (param_4[1] == 0x18) {
      local_524 = (char *******)param_1[0x3b0];
      local_520 = (char ******)param_1[0x3b1];
      local_51c = (char *****)param_1[0x3b2];
      ppppcStack_518 = param_1[0x3b3];
      local_584 = (float *)param_4[7];
      local_578 = (char ******)param_4[2];
      local_574 = (char *****)param_4[3];
      local_55c = (char ****)param_4[4];
      local_558 = (char ****)param_4[5];
      local_4f0 = (void *)0x0;
      local_4ec = 0;
      local_4e8 = 0;
      local_4f4 = 0;
      local_4f8 = 0.0;
      local_540 = (undefined4 *)0x0;
      local_504._0_2_ = 0;
      local_504._2_2_ = 0;
      local_508._0_2_ = 0;
      local_508._2_2_ = 0;
      local_500 = 0;
      local_4fc = 0.0;
      local_53c = 0;
      local_538[0] = 0;
      if (param_1[0x3f5] == (char ****)0x0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_function_call();
      }
      local_460 = (char *******)
                  (*(code *)param_1[0x3f6])(param_1 + 0x3f3,&local_578,&local_55c,&local_540);
      if (local_460 == (char *******)0x0) {
        iVar9 = local_53c - (int)local_540;
        local_45c = (char *******)(iVar9 >> 3);
        if ((int)local_45c < 1) {
          local_464 = (char ******)(iVar9 + 0x10);
          iVar9 = iVar9 + 0x18;
        }
        else {
          puVar11 = local_540;
          pppppppcVar14 = (char *******)&local_468;
          do {
            pppppppcVar15 = pppppppcVar14 + 2;
            pppppppcVar14[6] = (char ******)*puVar11;
            pppppppcVar14[7] = (char ******)puVar11[1];
            puVar11 = puVar11 + 2;
            pppppppcVar14 = pppppppcVar15;
          } while (pppppppcVar15 != (char *******)((int)&local_468 + iVar9));
          local_464 = (char ******)(iVar9 + 0x10);
          iVar9 = iVar9 + 0x18;
        }
      }
      else {
        local_45c = (char *******)0x0;
        local_464 = (char ******)0x10;
        iVar9 = 0x18;
      }
      local_468 = (char *******)0x4053;
      local_458 = (char ******)(uint)local_5a4[0];
      FUN_0006a740(param_2,0x4053,&local_468,iVar9);
      if (local_4f0 != (void *)0x0) {
        operator_delete(local_4f0);
      }
      if (local_540 != (undefined4 *)0x0) {
        operator_delete(local_540);
      }
    }
    else {
      FUN_0005f75c("FLAT_MESSAGE_ID_FindPathRequest len not match\n");
    }
    break;
  case 0x4054:
    if (param_4[1] != 4) {
      FUN_0005f75c("FLAT_MESSAGE_ID_GetCleanPointRequest len not match\n");
      return;
    }
    local_468 = (char *******)0x4055;
    local_464 = (char ******)0x8;
    FUN_000294b0((pthread_mutex_t *)(param_1 + 0x3d8));
    local_460 = (char *******)0x0;
    if (*(char *)(param_1 + 0x3aa) != '\0') {
      ppppcVar10 = param_1[0x3a9];
      if ((int)ppppcVar10 < ((int)param_1[0x3a7] - (int)param_1[0x3a6] >> 2) * -0x55555555) {
        uVar5 = FUN_0002a7a8();
        FUN_00053d9c(uVar5,param_1[0x3a6] + (int)ppppcVar10 * 3);
        ppppcVar16 = param_1[0x3a6];
        local_45c = (char *******)
                    ((uint)((int)ppppcVar16[(int)ppppcVar10 * 3 + 1] -
                            (int)ppppcVar16[(int)ppppcVar10 * 3] >> 2) >> 1);
        if (local_45c < (char ******)0x81) {
          sVar12 = 0;
          if (local_45c != (char *******)0x0) goto LAB_00093440;
        }
        else {
          FUN_0024f8a8(&local_508,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
                       0x1637);
          poVar7 = (ostream *)FUN_0024ffcc(&local_508);
          std::__ostream_insert<char,std::char_traits<char>>
                    (poVar7,"GetCleanPoint: change points ",0x1d);
          poVar7 = (ostream *)std::ostream::operator<<(poVar7,(int)local_45c);
          std::__ostream_insert<char,std::char_traits<char>>(poVar7," -> ",4);
          std::ostream::operator<<(poVar7,0x80);
          FUN_0024ff84(&local_508);
          ppppcVar16 = param_1[0x3a6];
          local_45c = (char *******)0x80;
LAB_00093440:
          sVar12 = (int)local_45c << 3;
          memcpy(&local_458,ppppcVar16[(int)ppppcVar10 * 3],sVar12);
        }
        local_460 = (char *******)0x0;
        local_464 = (char ******)((int)local_464 + sVar12);
        param_1[0x3a9] = (char ****)((int)param_1[0x3a9] + 1);
      }
      else {
        local_45c = (char *******)0x0;
        local_460 = (char *******)0x1;
      }
    }
    FUN_0006a740(param_2,0x4055,&local_468,0x410);
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3d8));
    break;
  case 0x4056:
    if (param_4[1] != 4) {
      FUN_0005f75c("FLAT_MESSAGE_ID_GetLastObsPosesRequest len not match\n");
      return;
    }
    local_468 = (char *******)0x4057;
    local_508._0_2_ = 0;
    local_508._2_2_ = 0;
    local_504._0_2_ = 0;
    local_504._2_2_ = 0;
    local_500 = 0;
    local_464 = (char ******)0x404;
    FUN_000294b0((pthread_mutex_t *)(param_1 + 0x3cc));
    FUN_000ab370(param_1 + 0x3a0,&local_508);
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3cc));
    pvVar17 = (void *)CONCAT22(local_508._2_2_,(short)local_508);
    local_460 = (char *******)
                ((uint)(CONCAT22(local_504._2_2_,(short)local_504) - (int)pvVar17 >> 2) >> 1);
    if (local_460 < (char ******)0x81) {
      if (local_460 != (char *******)0x0) {
        sVar12 = (int)local_460 << 3;
        goto LAB_000931de;
      }
    }
    else {
      FUN_0024f8a8(&local_524,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x165d
                  );
      poVar7 = (ostream *)FUN_0024ffcc(&local_524);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar7,"GetLastObsPoses: change points ",0x1f);
      poVar7 = (ostream *)std::ostream::operator<<(poVar7,(int)local_460);
      std::__ostream_insert<char,std::char_traits<char>>(poVar7," -> ",4);
      std::ostream::operator<<(poVar7,0x80);
      FUN_0024ff84(&local_524);
      pvVar17 = (void *)CONCAT22(local_508._2_2_,(short)local_508);
      sVar12 = 0x400;
      local_460 = (char *******)0x80;
LAB_000931de:
      memcpy(&local_45c,pvVar17,sVar12);
    }
    FUN_0006a740(param_2,0x4057,&local_468,0x40c);
    if ((void *)CONCAT22(local_508._2_2_,(short)local_508) != (void *)0x0) {
      operator_delete((void *)CONCAT22(local_508._2_2_,(short)local_508));
    }
    break;
  case 0x4059:
    if (param_4[1] == 0x48) {
      FUN_0007d25c(param_1,param_4[2],param_4[3],param_4 + 5);
    }
    else {
      FUN_0005f75c("FLAT_MESSAGE_ID_SendFloatInfoAsync len not match\n");
    }
    break;
  case 0x405a:
    if (param_4[1] == 0x40c) {
      FUN_0007d25c(param_1,param_4[2],param_4[3],param_4 + 5);
    }
    else {
      FUN_0005f75c("FLAT_MESSAGE_ID_SendFloatBundleAsync len not match\n");
    }
    break;
  case 0x405b:
    if (param_4[1] == 0xc0) {
      FUN_0004caac("eslam",99,2,param_4 + 2);
    }
    break;
  case 0x405d:
  case 0x4097:
    break;
  case 0x405f:
    if (param_4[1] == 0x14) {
      FUN_000294b0((pthread_mutex_t *)(param_1 + 0x3c6));
      FUN_000cb080((int)*(undefined8 *)(param_4 + 2),ppppppcVar18,param_4[4],param_4[6],param_4[5],
                   param_1 + 0x388,&local_55c,&local_540,&local_524);
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3c6));
      FUN_001f773c(local_524,ppppppcVar18,local_468,local_55c._0_1_,(uint)local_540 & 0xff);
    }
    break;
  case 0x4061:
    if (param_4[1] == 4) {
      if (param_4[2] != 0) {
        FUN_000cb020();
      }
      local_464 = (char ******)0x4;
      local_460 = (char *******)0x0;
      local_468 = (char *******)0x4062;
      FUN_0006a740(param_2,0x4062,&local_468,0xc);
    }
    else {
      FUN_0005f75c("FLAT_MESSAGE_ID_SendDAStateRequest len not match\n");
    }
    break;
  case 0x4063:
    if (param_4[1] == 8) {
      FUN_00064c68(param_4[2],param_1,param_4[3]);
      local_464 = (char ******)0x4;
      local_468 = (char *******)0x4064;
      local_460 = pppppppcVar14;
      FUN_0006a740(param_2,0x4064,&local_468,0xc);
    }
    else {
      FUN_0005f75c("FLAT_MESSAGE_ID_LidarDistanceRequest len not match\n");
    }
    break;
  case 0x4065:
    if (param_4[1] == 4) {
      uVar5 = FUN_00029eac();
      FUN_00102f80(uVar5,1);
      if (param_1[0x7f5] == (char ****)0x0) {
        local_460 = (char *******)0x0;
      }
      else {
        local_460 = (char *******)(*(code *)param_1[0x7f6])();
      }
      uVar5 = FUN_00029f14();
      FUN_00105518(uVar5,0);
      local_464 = (char ******)0x4;
      local_468 = (char *******)0x4066;
      FUN_0006a740(param_2,0x4066,&local_468,0xc);
    }
    else {
      FUN_0005f75c("FLAT_MESSAGE_ID_RoomSegmentRequest len not match\n");
    }
    break;
  case 0x4067:
    if (param_4[1] == 4) {
      local_590 = (void *)0x0;
      local_584 = (float *)0x0;
      uVar5 = FUN_00029eac();
      FUN_00104c74(uVar5,param_4[2] != 0);
      FUN_00029eac();
      FUN_00105480();
      while( true ) {
        uVar5 = FUN_00029eac();
        ppppppcVar18 = (char ******)FUN_00103cb0(uVar5,&local_578,&local_590,&local_584);
        FUN_0024f8a8(&local_468,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
                     0x16f4);
        poVar7 = (ostream *)FUN_0024ffcc(&local_468);
        std::__ostream_insert<char,std::char_traits<char>>(poVar7,"Room=",5);
        poVar7 = (ostream *)std::ostream::operator<<(poVar7,(int)ppppppcVar18);
        std::__ostream_insert<char,std::char_traits<char>>(poVar7,",dir=",5);
        poVar7 = (ostream *)std::ostream::operator<<(poVar7,(int)local_590);
        std::__ostream_insert<char,std::char_traits<char>>(poVar7,",enter=(",8);
        poVar7 = std::ostream::_M_insert<double>((double)(float)local_578);
        std::__ostream_insert<char,std::char_traits<char>>(poVar7,",",1);
        poVar7 = std::ostream::_M_insert<double>((double)(float)local_574);
        std::operator<<(poVar7,")");
        FUN_0024ff84(&local_468);
        if ((int)ppppppcVar18 < 0) break;
        uVar5 = FUN_00029eac();
        FUN_00103368(uVar5,ppppppcVar18,&local_468);
        uVar5 = FUN_00029eac();
        FUN_001032d8(uVar5,ppppppcVar18,&local_524);
        local_508._0_2_ = 0;
        local_508._2_2_ = 0;
        local_504._0_2_ = 0;
        local_504._2_2_ = 0;
        local_500 = 0;
        local_4fc = 0.0;
        local_4f8 = 0.0;
        local_4f4 = 0;
        local_4f0 = (char ****)0x0;
        local_4ec = 0;
        local_4e8 = 0;
        (*(code *)(*param_1)[0xb])(param_1,&local_508);
        FUN_000294b0((pthread_mutex_t *)(param_1 + 0x455));
        local_55c = param_1[0x452];
        local_558 = param_1[0x453];
        pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x455));
        iVar9 = FUN_0008b2e0(param_1,0,&local_508,&local_468);
        if (iVar9 != 0) {
          FUN_0002aa44(&local_508);
          break;
        }
        FUN_0024f8a8(&local_540,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
                     0x1705);
        poVar7 = (ostream *)FUN_0024ffcc(&local_540);
        std::__ostream_insert<char,std::char_traits<char>>(poVar7,"room id =",9);
        poVar7 = (ostream *)std::ostream::operator<<(poVar7,(int)ppppppcVar18);
        std::operator<<(poVar7,", target point fail");
        FUN_0024ff84(&local_540);
        uVar5 = FUN_00029eac();
        FUN_00110f50(uVar5,ppppppcVar18,0);
        FUN_0002aa44(&local_508);
      }
      local_454 = local_590;
      local_45c = (char *******)local_578;
      local_458 = (char ******)local_574;
      local_468 = (char *******)0x4068;
      local_464 = (char ******)0x10;
      local_460 = (char *******)ppppppcVar18;
      FUN_0006a740(param_2,0x4068,&local_468,0x18);
    }
    else {
      FUN_0005f75c("FLAT_MESSAGE_ID_RoomsGetNextRoomRequest len not match\n");
    }
    break;
  case 0x4069:
    if (param_4[1] == 8) {
      uVar5 = FUN_00029eac();
      FUN_00103134(uVar5,param_4[2],0 < (int)param_4[3]);
      local_464 = (char ******)0x4;
      local_460 = (char *******)0x0;
      local_468 = (char *******)0x406a;
      FUN_0006a740(param_2,0x406a,&local_468,0xc);
    }
    else {
      FUN_0005f75c("FLAT_MESSAGE_ID_RoomsSetResultRequest len not match\n");
    }
    break;
  case 0x406b:
    if (param_4[1] == 0xc) {
      local_524 = (char *******)param_4[4];
      uVar19 = param_4[3];
      uVar5 = FUN_00029eac();
      local_460 = (char *******)FUN_001033fc(uVar5,param_4[2],uVar19,&local_524);
      local_464 = (char ******)0xa8;
      local_45c = local_524;
      local_468 = (char *******)0x406c;
      memcpy(&local_458,&local_508,(int)local_460 * 0x14);
      FUN_0006a740(param_2,0x406c,&local_468,0xb0);
    }
    else {
      FUN_0005f75c("FLAT_MESSAGE_ID_RoomsGetEdgesRequest len not match\n");
    }
    break;
  case 0x406d:
    if (param_4[1] == 4) {
      uVar5 = FUN_00029eac();
      FUN_00103244(uVar5,param_4[2],&local_524,&local_508);
      local_460 = local_524;
      local_45c = (char *******)local_520;
      local_464 = (char ******)0x10;
      local_468 = (char *******)0x406e;
      FUN_0006a740(param_2,0x406e,&local_468,0x18);
    }
    else {
      FUN_0005f75c("FLAT_MESSAGE_ID_RoomsGetExtentRequest len not match\n");
    }
    break;
  case 0x406f:
    if (param_4[1] == 0x10) {
      FUN_000655f8();
      uVar5 = param_4[2];
      local_590 = (void *)0x0;
      local_584 = (float *)0x0;
      local_580 = 0;
      FUN_000294b0((pthread_mutex_t *)(param_1 + 0x455));
      FUN_0007548c(&local_590,param_1 + 0x452);
      FUN_0007548c(&local_590,param_1 + 0x453);
      FUN_0007548c(&local_590,param_1 + 0x454);
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x455));
      FUN_000a2ae0();
      local_468 = (char *******)((float)pppppppcVar14 / 2000.0);
      FUN_0007546c(&local_590,&local_468);
      local_468 = (char *******)0x0;
      if (param_4[5] != 0) {
        local_468 = (char *******)0x3f800000;
      }
      FUN_0007546c(&local_590,&local_468);
      local_578 = (char ******)0x0;
      local_574 = (char *****)0x0;
      local_570[0] = (char *****)0x0;
      FUN_000294b0((pthread_mutex_t *)(param_1 + 0x3ba));
      FUN_0007a0c0(&local_578,param_1 + 1,param_1 + 0x169,0);
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3ba));
      uVar19 = FUN_00029eac();
      FUN_00103368(uVar19,uVar5,&local_468);
      FUN_000294b0((pthread_mutex_t *)(param_1 + 0x3c6));
      lVar46 = FUN_0004be44();
      iVar9 = FUN_0004badc("HOSLAM_SAVE_ROOM_OBS_INFO",1);
      if (iVar9 != 0) {
        FUN_0004d808(&local_55c);
        FUN_0004bec4(&local_540);
        FUN_0002c208(&local_524,&local_55c,&local_540);
        psVar6 = (string *)std::__cxx11::string::append((char *)&local_524);
        std::__cxx11::string::string((string *)&local_508,psVar6);
        FUN_0014f734((string *)&local_508,param_1 + 0x388,&local_578,&local_468);
        if ((undefined4 *)CONCAT22(local_508._2_2_,(short)local_508) != &local_500) {
          operator_delete((undefined4 *)CONCAT22(local_508._2_2_,(short)local_508));
        }
        if (local_524 != (char *******)&local_51c) {
          operator_delete(local_524);
        }
        if (local_540 != local_538) {
          operator_delete(local_540);
        }
        if (local_55c != &local_554) {
          operator_delete(local_55c);
        }
      }
      uVar5 = FUN_0007ff28(param_1,param_1 + 0x388,&local_578,&local_468);
      FUN_0024f8a8(&local_59c,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",6000);
      poVar7 = (ostream *)FUN_0024ffcc(&local_59c);
      std::__ostream_insert<char,std::char_traits<char>>(poVar7,"get room obstacle t=",0x14);
      lVar47 = FUN_0004be44();
      __aeabi_uldivmod((int)(lVar47 - lVar46),(int)((ulonglong)(lVar47 - lVar46) >> 0x20),1000,0);
      std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar7));
      FUN_0024ff84(&local_59c);
      local_508._0_2_ = 0x4070;
      local_508._2_2_ = 0;
      local_504._0_2_ = 0xc;
      local_504._2_2_ = 0;
      if ((uint)(local_580 - (int)local_584) < 8) {
        local_4f8 = 0.0;
        local_4fc = 0.0;
      }
      else {
        local_4fc = *local_584;
        local_4f8 = local_584[1];
      }
      local_500 = uVar5;
      FUN_0006a740(param_2,0x4070,&local_508,0x14);
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3c6));
      if (local_578 != (char ******)0x0) {
        operator_delete(local_578);
      }
      if (local_584 != (float *)0x0) {
        operator_delete(local_584);
      }
      if (local_590 != (void *)0x0) {
        operator_delete(local_590);
      }
    }
    else {
      FUN_0005f75c("FLAT_MESSAGE_ID_RoomsGetObstacleRequest len not match\n");
    }
    break;
  case 0x4071:
    if (param_4[1] == 8) {
      iVar21 = param_4[2];
      FUN_00029f14();
      iVar9 = FUN_0010559c();
      if (iVar21 < iVar9) {
        uVar5 = FUN_00029f14();
        FUN_00106558(uVar5,param_4[2]);
      }
      else {
        FUN_000655f8(param_1);
        local_508._0_2_ = 0;
        local_508._2_2_ = 0;
        local_504._0_2_ = 0;
        local_504._2_2_ = 0;
        local_500 = 0;
        local_4fc = 0.0;
        local_4f8 = 0.0;
        local_4f4 = 0;
        local_4f0 = (char ****)0x0;
        local_4ec = 0;
        local_4e8 = 0;
        (*(code *)(*param_1)[0xb])(param_1,&local_508);
        if (param_4[3] != 0) {
          uVar5 = FUN_00029f14();
          FUN_000631b0(&local_468,&local_508);
          FUN_00106440(uVar5,&local_468);
          FUN_0002aa44(&local_468);
        }
        FUN_00029f14();
        FUN_001055f8();
        FUN_0002aa44(&local_508);
      }
      local_464 = (char ******)0x4;
      local_460 = (char *******)0x0;
      local_468 = (char *******)0x4072;
      FUN_0006a740(param_2,0x4072,&local_468,0xc);
    }
    else {
      FUN_0005f75c("FLAT_MESSAGE_ID_DynamicStartRegionRequest len not match\n");
    }
    break;
  case 0x4073:
    if (param_4[1] == 0xc) {
      local_524 = (char *******)param_4[4];
      uVar19 = param_4[3];
      uVar5 = FUN_00029f14();
      local_460 = (char *******)FUN_00105620(uVar5,param_4[2],uVar19,&local_524);
      local_464 = (char ******)0xa8;
      local_45c = local_524;
      local_468 = (char *******)0x4074;
      memcpy(&local_458,&local_508,(int)local_460 * 0x14);
      FUN_0006a740(param_2,0x4074,&local_468,0xb0);
    }
    else {
      FUN_0005f75c("FLAT_MESSAGE_ID_DynamicGetPolygonRequest len not match\n");
    }
    break;
  case 0x4077:
    if (param_4[1] == 8) {
      local_540 = (undefined4 *)param_4[2];
      local_53c = param_4[3];
      local_468 = (char *******)0x0;
      local_464 = (char ******)0x0;
      local_460 = (char *******)0x0;
      local_45c = (char *******)0x0;
      local_458 = (char ******)0x0;
      local_454 = (char ******)0x0;
      local_450 = (char *******)0x0;
      local_44c = (char ******)0x0;
      local_448 = (char *******)0x0;
      (*(code *)(*param_1)[0xb])(param_1,&local_468);
      if (param_1[0x7f1] == (char ****)0x0) {
        local_504._0_2_ = 0xc;
        local_504._2_2_ = 0;
        local_508._0_2_ = 0x4078;
        local_508._2_2_ = 0;
        local_500 = 0;
      }
      else {
        local_500 = (*(code *)param_1[0x7f2])(param_1 + 0x7ef,&local_468,&local_540);
        local_508._0_2_ = 0x4078;
        local_508._2_2_ = 0;
        local_504._0_2_ = 0xc;
        local_504._2_2_ = 0;
      }
      local_504._2_2_ = 0;
      local_504._0_2_ = 0xc;
      local_508._2_2_ = 0;
      local_508._0_2_ = 0x4078;
      FUN_0006a740(param_2,0x4078,&local_508,0x14);
      FUN_0002aa44(&local_468);
    }
    else {
      FUN_0005f75c("FLAT_MESSAGE_ID_DynamicGetNextRegionRequest len not match\n");
    }
    break;
  case 0x4079:
    if (param_4[1] == 4) {
      local_468 = (char *******)0x0;
      local_464 = (char ******)0x0;
      local_460 = (char *******)0x0;
      local_45c = (char *******)0x0;
      local_458 = (char ******)0x0;
      local_454 = (char ******)0x0;
      local_450 = (char *******)0x0;
      local_44c = (char ******)0x0;
      local_448 = (char *******)0x0;
      uVar19 = param_4[2];
      FUN_000655f8();
      (*(code *)(*param_1)[0xb])(param_1,&local_468);
      FUN_000294b0((pthread_mutex_t *)(param_1 + 0x455));
      local_524 = (char *******)param_1[0x452];
      local_520 = (char ******)param_1[0x453];
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x455));
      uVar5 = FUN_00029f14();
      FUN_00128bf8(uVar5,uVar19,&local_468,&local_524);
      local_504._0_2_ = 4;
      local_504._2_2_ = 0;
      local_500 = 0;
      local_508._0_2_ = 0x407a;
      local_508._2_2_ = 0;
      FUN_0006a740(param_2,0x407a,&local_508,0xc);
      FUN_0002aa44(&local_468);
    }
    else {
      FUN_0005f75c("FLAT_MESSAGE_ID_DynamicStopRegionRequest len not match\n");
    }
    break;
  case 0x407b:
    if (param_4[1] == 0xc) {
      uVar19 = param_4[2];
      local_504._0_2_ = (short)param_4[4];
      local_504._2_2_ = (short)((uint)param_4[4] >> 0x10);
      local_508._0_2_ = (short)param_4[3];
      local_508._2_2_ = (short)((uint)param_4[3] >> 0x10);
      uVar5 = FUN_00029f14();
      FUN_0010c90c(uVar5,uVar19,&local_508);
      local_464 = (char ******)0x4;
      local_460 = (char *******)0x0;
      local_468 = (char *******)0x407c;
      FUN_0006a740(param_2,0x407c,&local_468,0xc);
    }
    else {
      FUN_0005f75c("FLAT_MESSAGE_ID_DynamicDropRegionRequest len not match\n");
    }
    break;
  case 0x407d:
    iVar9 = param_4[1];
    if (iVar9 == 4) {
      uVar5 = FUN_00029eac();
      FUN_00108fac(uVar5,param_4[2],0);
      local_460 = (char *******)0x0;
      local_468 = (char *******)0x407e;
      local_464 = (char ******)iVar9;
      FUN_0006a740(param_2,0x407e,&local_468,0xc);
      return;
    }
    goto LAB_00090108;
  case 0x407f:
    iVar9 = param_4[1];
    if (iVar9 == 4) {
      FUN_001275ec();
      local_460 = (char *******)0x0;
      local_468 = (char *******)0x4080;
      local_464 = (char ******)iVar9;
      FUN_0006a740(param_2,0x4080,&local_468,0xc);
    }
    else {
      FUN_0005f75c("FLAT_MESSAGE_ID_RoomsAppDemoRequest len not match\n");
    }
    break;
  case 0x4081:
    if (param_4[1] == 0x14) {
      FUN_0015337c(param_4[2],param_4 + 3);
      local_464 = (char ******)0x4;
      local_460 = (char *******)0x0;
      local_468 = (char *******)0x4082;
      FUN_0006a740(param_2,0x4082,&local_468,0xc);
    }
    else {
      FUN_0005f75c("FLAT_MESSAGE_ID_VirtualWallCommandRequest len not match\n");
    }
    break;
  case 0x4083:
    iVar9 = param_4[1];
    if (iVar9 == 4) {
      uVar5 = FUN_00029f14();
      FUN_00105520(uVar5,param_4[2]);
      local_460 = (char *******)0x0;
      local_468 = (char *******)0x4084;
      local_464 = (char ******)iVar9;
      FUN_0006a740(param_2,0x4084,&local_468,0xc);
    }
    else {
      FUN_0005f75c("FLAT_MESSAGE_ID_DynamicSetModeRequest len not match\n");
    }
    break;
  case 0x4085:
    if (param_4[1] == 4) {
      if (param_4[2] != 0) {
        FUN_0002a9a8();
        FUN_00143520();
      }
      local_464 = (char ******)0x4;
      local_460 = (char *******)0x0;
      local_468 = (char *******)0x4086;
      FUN_0006a740(param_2,0x4086,&local_468,0xc);
      return;
    }
LAB_00090108:
    FUN_0005f75c("FLAT_MESSAGE_ID_LidarDockInfoRequest len not match\n");
    break;
  case 0x4087:
    if (param_4[1] == 0x18) {
      uVar5 = FUN_00029eac();
      FUN_00102f80(uVar5,0);
      uVar5 = FUN_00029f14();
      FUN_00105518(uVar5,1);
      uVar5 = FUN_00029f14();
      FUN_0011d458(uVar5,param_4 + 2,param_4 + 4,param_4 + 6);
      iVar9 = FUN_00029f14();
      local_460 = *(char ********)(iVar9 + 0xc);
      local_464 = (char ******)0x4;
      local_468 = (char *******)0x4088;
      FUN_0006a740(param_2,0x4088,&local_468,0xc);
      return;
    }
    goto LAB_0008ff9e;
  case 0x4089:
    if (param_4[1] != 8) {
      FUN_0005f75c("FLAT_MESSAGE_ID_GeneralOperationRequest len not match\n");
      return;
    }
    switch(param_4[2]) {
    case 0:
      iVar9 = FUN_00029eac();
      ppppppcVar18 = (char ******)(uint)*(byte *)(iVar9 + 0x168);
      break;
    case 1:
      iVar9 = FUN_00029eac();
      ppppppcVar18 = (char ******)(uint)*(byte *)(iVar9 + 0x169);
      break;
    case 2:
      ppppppcVar18 = (char ******)0x0;
      iVar9 = FUN_00029eac();
      *(undefined1 *)(iVar9 + 0x169) = 0;
      break;
    case 3:
      iVar9 = FUN_00029eac();
      ppppppcVar18 = *(char *******)(iVar9 + 0x174);
      break;
    case 4:
      FUN_00029eac();
      FUN_00104100();
      ppppppcVar18 = (char ******)0x0;
      break;
    case 5:
      iVar9 = FUN_00029eac();
      ppppppcVar18 = (char ******)0x0;
      *(undefined4 *)(iVar9 + 100) = *(undefined4 *)(iVar9 + 0x60);
      break;
    case 6:
      FUN_00029eac();
      ppppppcVar18 = (char ******)FUN_0010b874();
      break;
    case 7:
    case 0xc:
      FUN_00029eac();
      ppppppcVar18 = (char ******)FUN_00119bc0();
      break;
    case 8:
      uVar5 = FUN_00029eac();
      FUN_0010a494(&local_468,uVar5);
      ppppppcVar18 = (char ******)(uint)(((int)local_464 - (int)local_468 >> 2) * -0x2b1da461 != 0);
      goto joined_r0x00090b60;
    case 9:
      FUN_000294b0((pthread_mutex_t *)(param_1 + 0x455));
      local_508._0_2_ = (short)param_1[0x452];
      local_508._2_2_ = (short)((uint)param_1[0x452] >> 0x10);
      local_504._0_2_ = (short)param_1[0x453];
      local_504._2_2_ = (short)((uint)param_1[0x453] >> 0x10);
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x455));
      uVar5 = FUN_00029eac();
      ppppppcVar18 = (char ******)FUN_0010300c(uVar5,param_4[3],&local_508);
      FUN_0024f8a8(&local_468,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x187f
                  );
      poVar7 = (ostream *)FUN_0024ffcc(&local_468);
      std::__ostream_insert<char,std::char_traits<char>>(poVar7,"offline in room=",0x10);
      poVar7 = (ostream *)std::ostream::operator<<(poVar7,param_4[3]);
      std::__ostream_insert<char,std::char_traits<char>>(poVar7,",",1);
      std::ostream::operator<<(poVar7,(int)ppppppcVar18);
      FUN_0024ff84(&local_468);
      break;
    case 10:
      FUN_000294b0((pthread_mutex_t *)(param_1 + 0x7e1));
      iVar9 = FUN_0002a2a8();
      ppppcVar10 = (char ****)VectorSignedToFloat(param_4[3],(byte)(in_fpscr >> 0x16) & 3);
      *(byte *)(param_1 + 0x7e7) = *(byte *)(iVar9 + 0xb8) ^ 1;
      param_1[0x7e8] = ppppcVar10;
      ppppppcVar18 = (char ******)0x0;
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x7e1));
      break;
    case 0xb:
      ppppppcVar18 = (char ******)FUN_00066b50();
      break;
    case 0xd:
      uVar5 = FUN_00030b88();
      ppppppcVar18 = (char ******)0x0;
      FUN_000af760(uVar5,param_4[3]);
      break;
    case 0xe:
      uVar5 = FUN_00029eac();
      ppppppcVar18 = (char ******)0x0;
      uVar5 = FUN_00104b88(uVar5,param_4[3]);
      FUN_00061a44(0x2f,uVar5);
      break;
    case 0xf:
      FUN_00029eac();
      FUN_00104788();
      ppppppcVar18 = (char ******)0x0;
      break;
    case 0x10:
      FUN_00029f14();
      FUN_001087ec();
      ppppppcVar18 = (char ******)0x0;
      break;
    default:
switchD_0008ffce_caseD_11:
      ppppppcVar18 = (char ******)0x0;
      break;
    case 0x12:
      FUN_00030b88();
      ppppppcVar18 = (char ******)FUN_000af7c4();
      break;
    case 0x13:
      uVar5 = FUN_00030b88();
      ppppppcVar18 = (char ******)0x0;
      FUN_000af7d4(uVar5,param_4[3] != 0);
      break;
    case 0x14:
      uVar5 = FUN_00029eac();
      ppppppcVar18 = (char ******)FUN_00104d7c(uVar5,param_4[3]);
      break;
    case 0x15:
      uVar5 = FUN_00029eac();
      ppppppcVar18 = (char ******)0x0;
      FUN_00104d74(uVar5,param_4[3]);
      break;
    case 0x16:
      uVar5 = FUN_00029eac();
      ppppppcVar18 = (char ******)0x0;
      FUN_00104f14(uVar5,param_4[3]);
      break;
    case 0x17:
      local_468 = (char *******)0x0;
      local_464 = (char ******)0x0;
      local_460 = (char *******)0x0;
      uVar5 = FUN_00029eac();
      FUN_00108588(uVar5,&local_468);
      if ((uint)((int)local_464 - (int)local_468) >> 4 == 0) {
        ppppppcVar18 = (char ******)0xffffffff;
      }
      else {
        uVar5 = FUN_00029eac();
        ppppppcVar18 = (char ******)FUN_0010fee8(uVar5,&local_468);
      }
joined_r0x00090b60:
      if (local_468 != (char *******)0x0) {
        operator_delete(local_468);
      }
      break;
    case 0x18:
      uVar5 = FUN_00029eac();
      ppppppcVar18 = (char ******)FUN_001047dc(uVar5,1,param_4[3]);
      break;
    case 0x19:
      uVar5 = FUN_00030b88();
      ppppppcVar18 = (char ******)0x0;
      FUN_000b0338(uVar5,param_4[3] != 0);
      break;
    case 0x1a:
      uVar5 = FUN_00030b88();
      ppppppcVar18 = (char ******)0x0;
      FUN_000af7dc(uVar5,param_4[3] != 0);
      break;
    case 0x1b:
      if (DAT_004c66cc == (void *)0x0) {
        DAT_004c66cc = operator_new(0x10);
      }
      ppppppcVar18 = (char ******)0x0;
      FUN_00178960(DAT_004c66cc,param_4[3] != 0);
      break;
    case 0x1c:
      if (DAT_004c66cc == (void *)0x0) {
        DAT_004c66cc = operator_new(0x10);
      }
      ppppppcVar18 = (char ******)FUN_00178964(DAT_004c66cc);
      break;
    case 0x1d:
      ppppcVar10 = param_1[0x9e0];
      if (ppppcVar10 == (char ****)0x3) {
        FUN_00030b88();
        ppppppcVar18 = (char ******)FUN_000bcb38();
LAB_00090bca:
        if (ppppppcVar18 != (char ******)0x0) {
          if (param_1[0x9e0] == (char ****)0x3) {
            iVar9 = 3;
            if (ppppppcVar18 != (char ******)0xffffffff) {
              FUN_00030b88();
              iVar9 = FUN_000b0a38();
              if (iVar9 == 0) {
                iVar9 = 2;
              }
              else {
                iVar9 = 4;
              }
            }
            FUN_0024f8a8(&local_468,
                         "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
                         0x18df);
            poVar7 = (ostream *)FUN_0024ffcc(&local_468);
            std::__ostream_insert<char,std::char_traits<char>>
                      (poVar7,"relocation: relo_result=",0x18);
            std::ostream::operator<<(poVar7,iVar9);
            FUN_0024ff84(&local_468);
            uVar5 = FUN_000298bc();
            FUN_0009b510(uVar5,iVar9);
            FUN_001e8b9c(0,iVar9);
            uVar5 = FUN_00030b88();
            FUN_000b0a40(uVar5,0);
          }
          break;
        }
      }
      else if (ppppcVar10 == (char ****)0x0) {
        FUN_00030b88();
        ppppppcVar18 = (char ******)FUN_000b97b8();
        goto LAB_00090bca;
      }
      if (param_1[0x801] == (char ****)0x0) goto switchD_0008ffce_caseD_11;
      ppppppcVar18 = (char ******)0x0;
      (*(code *)param_1[0x802])();
      break;
    case 0x1f:
      FUN_00030b88();
      FUN_000afa0c();
      FUN_00030b88();
      FUN_000b04f8();
      FUN_00030b88();
      FUN_000b80e0();
      ppppppcVar18 = (char ******)0x0;
      break;
    case 0x20:
      FUN_0024f8a8(&local_468,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x18ef
                  );
      poVar7 = (ostream *)FUN_0024ffcc(&local_468);
      std::operator<<(poVar7,"Relocation: Stop all");
      ppppppcVar18 = (char ******)0x0;
      FUN_0024ff84(&local_468);
      FUN_00030b88();
      FUN_000ae278();
      FUN_00030b88();
      FUN_000b80e0();
      break;
    case 0x24:
      FUN_00030b88();
      ppppppcVar18 = (char ******)FUN_000b07d8();
      break;
    case 0x25:
      ppppppcVar18 = (char ******)0x0;
      *(bool *)(param_1 + 0x806) = param_4[3] != 0;
      break;
    case 0x26:
      FUN_000294b0((pthread_mutex_t *)(param_1 + 0x3ba));
      ppppppcVar18 = (char ******)FUN_00068d90(param_1,param_1 + 0x169,param_4[3] != 0);
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3ba));
      break;
    case 0x27:
      FUN_00030b88();
      ppppppcVar18 = (char ******)FUN_000b0914();
      break;
    case 0x2c:
      uVar5 = FUN_00029eac();
      ppppppcVar18 = (char ******)0x0;
      FUN_001092e0(uVar5,param_4[3]);
      break;
    case 0x2e:
      FUN_000294b0((pthread_mutex_t *)(param_1 + 0x3ba));
      ppppppcVar18 = (char ******)FUN_0006906c(param_1,param_1 + 0x169);
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3ba));
      break;
    case 0x35:
      ppppppcVar18 = (char ******)0x0;
      FUN_001f1978(param_4[3] != 0);
      break;
    case 0x36:
      ppppppcVar18 = (char ******)0x0;
      FUN_001d0964(param_4[3]);
    }
    local_468 = (char *******)0x408a;
    local_464 = (char ******)0x4;
    local_460 = (char *******)ppppppcVar18;
    FUN_0006a740(param_2,0x408a,&local_468,0xc);
    break;
  case 0x408b:
    if (param_4[1] == 8) {
      uVar5 = FUN_00029eac();
      FUN_00110a3c(uVar5,param_4[2],param_4[3]);
      local_464 = (char ******)0x4;
      local_460 = (char *******)0x0;
      local_468 = (char *******)0x408c;
      FUN_0006a740(param_2,0x408c,&local_468,0xc);
    }
    else {
      FUN_0005f75c("FLAT_MESSAGE_ID_RoomsExchangeRoomRequest len not match\n");
    }
    break;
  case 0x408d:
    if (param_4[1] == 4) {
      FUN_000294b0((pthread_mutex_t *)(param_1 + 0x3de));
      FUN_00063d54(param_1,param_1 + 0x3ac,1);
      local_464 = (char ******)0x4;
      local_460 = (char *******)0x0;
      local_468 = (char *******)0x408e;
      FUN_0006a740(param_2,0x408e,&local_468,0xc);
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3de));
      return;
    }
LAB_0008ff9e:
    FUN_0005f75c("FLAT_MESSAGE_ID_DynamicSetExtentRequest len not match\n");
    break;
  case 0x408f:
    if (param_4[1] == 0x1c) {
      FUN_000a06b4(2,0,param_4 + 2);
    }
    break;
  case 0x4091:
    if (param_4[1] == 0x18) {
      local_460 = (char *******)FUN_0007fbdc(param_1,param_4 + 2,param_4 + 4,param_4 + 6);
      local_464 = (char ******)0xc;
      local_468 = (char *******)0x4092;
      FUN_0006a740(param_2,0x4092,&local_468,0x14);
    }
    else {
      FUN_0005f75c("FLAT_MESSAGE_ID_GetReachableInRectRequest len not match\n");
    }
    break;
  case 0x4095:
    if (param_4[1] == 0x18) {
      local_468 = (char *******)param_4[5];
      local_464 = (char ******)param_4[6];
      local_500 = param_4[4];
      local_460 = (char *******)param_4[7];
      local_508._0_2_ = (short)param_4[2];
      local_508._2_2_ = (short)((uint)param_4[2] >> 0x10);
      local_504._0_2_ = (short)param_4[3];
      local_504._2_2_ = (short)((uint)param_4[3] >> 0x10);
      uVar5 = FUN_00030b88();
      FUN_000af9cc(uVar5,&local_508,&local_468);
    }
    break;
  case 0x4098:
    if (param_4[1] != 8) {
      FUN_0005f75c("FLAT_MESSAGE_ID_LocalPlannerRequest len not match\n");
    }
    break;
  case 0x409a:
    if (param_4[1] == 4) {
      pppppcVar4 = param_1 + 0x790;
      if ((*pppppcVar4 != (char ****)0x0) &&
         (pppcVar13 = **pppppcVar4, *(undefined1 *)(param_1 + 0x791) = 1, pppcVar13 != (char ***)0x0
         )) {
        std::thread::join();
        ppppcVar10 = *pppppcVar4;
        if (ppppcVar10 != (char ****)0x0) {
          if (*ppppcVar10 != (char ***)0x0) goto LAB_00093498;
          operator_delete(ppppcVar10,4);
        }
        *pppppcVar4 = (char ****)0x0;
      }
      local_464 = (char ******)0x4;
      local_460 = (char *******)0x1;
      local_468 = (char *******)0x409b;
      FUN_0006a740(param_2,0x409b,&local_468,0xc);
    }
    else {
      FUN_0005f75c("FLAT_MESSAGE_ID_LocalPlannerStopRequest len not match\n");
    }
    break;
  case 0x4101:
    if (param_4[1] == 8) {
      FUN_001cff7c(param_4[2],param_4[3]);
      local_464 = (char ******)0x4;
      local_460 = (char *******)0x0;
      local_468 = (char *******)0x4102;
      FUN_0006a740(param_2,0x4102,&local_468,0xc);
    }
    break;
  case 0x4105:
    if (param_4[1] == 0x10) {
      local_468 = (char *******)param_4[2];
      local_464 = (char ******)param_4[3];
      local_460 = (char *******)param_4[4];
      uVar8 = FUN_001cd8ec(&local_468,param_4[5]);
      local_508._0_2_ = 0x4106;
      local_508._2_2_ = 0;
      local_500 = -((uVar8 ^ 1) & 0xff);
      local_504._0_2_ = 4;
      local_504._2_2_ = 0;
      FUN_0006a740(param_2,0x4106,&local_508,0xc);
    }
    break;
  case 0x4107:
    if (param_4[1] == 0x14) {
      uVar8 = FUN_001c9a94((int)*(undefined8 *)(param_4 + 2),ppppppcVar18,param_4[4],param_4[5],
                           *(undefined2 *)(param_4 + 6),*(undefined2 *)((int)param_4 + 0x1a));
      local_468 = (char *******)0x4108;
      local_460 = (char *******)-((uVar8 ^ 1) & 0xff);
      local_464 = (char ******)0x4;
      FUN_0006a740(param_2,0x4108,&local_468,0xc);
    }
    break;
  case 0x4109:
    if (param_4[1] == 8) {
      FUN_000cbe54((int)*(undefined8 *)(param_4 + 2));
      return;
    }
    goto LAB_0008feb6;
  case 0x410a:
    if (param_4[1] != 0x28) {
      FUN_0005f75c("FLAT_RelocationWithConstraintRequest len not match\n");
    }
    break;
  case 0x410c:
    if (param_4[1] == 0x10) {
      local_500 = param_4[5];
      local_508._0_2_ = (short)param_4[3];
      local_508._2_2_ = (short)((uint)param_4[3] >> 0x10);
      local_504._0_2_ = (short)param_4[4];
      local_504._2_2_ = (short)((uint)param_4[4] >> 0x10);
      uVar5 = FUN_00030b88();
      FUN_000b00b8(CONCAT22(local_508._2_2_,(short)local_508),ppppppcVar18,local_500,uVar5,0);
      local_464 = (char ******)0x8;
      local_468 = (char *******)0x410d;
      local_524 = pppppppcVar14;
      local_520 = ppppppcVar18;
      local_460 = pppppppcVar14;
      local_45c = (char *******)ppppppcVar18;
      FUN_0006a740(param_2,0x410d,&local_468,0x10);
      return;
    }
    goto LAB_0008fde2;
  case 0x410e:
    if (param_4[1] == 4) {
      if (DAT_004c66cc == (void *)0x0) {
        DAT_004c66cc = operator_new(0x10);
      }
      pvVar17 = DAT_004c66cc;
      local_508._0_2_ = 0;
      local_508._2_2_ = 0;
      local_504._0_2_ = 0;
      local_504._2_2_ = 0;
      ppppppcVar18 = (char ******)0x0;
      local_500 = 0;
      local_4fc = 0.0;
      uVar44 = FUN_0004be44();
      while( true ) {
        uVar45 = FUN_0004be44();
        uVar8 = (int)((ulonglong)uVar45 >> 0x20) - (int)((ulonglong)uVar44 >> 0x20);
        uVar1 = (uint)((uint)uVar45 < (uint)uVar44);
        bVar27 = uVar8 == uVar1;
        if (uVar8 == uVar1) {
          bVar27 = (char *)((uint)uVar45 - (uint)uVar44) < "nter.y - 1.6f) < 0.00001f";
        }
        if (ppppppcVar18 != (char ******)0x0) {
          bVar27 = false;
        }
        if (!bVar27) break;
        ppppppcVar18 = (char ******)FUN_0017871c(pvVar17,&local_508);
        FUN_0004be64(200);
      }
      FUN_0024f8a8(&local_468,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x1a6d
                  );
      poVar7 = (ostream *)FUN_0024ffcc(&local_468);
      std::__ostream_insert<char,std::char_traits<char>>(poVar7,"Comm_vslam::GetRRTGoal ",0x17);
      std::ostream::operator<<(poVar7,(int)ppppppcVar18);
      FUN_0024ff84(&local_468);
      ppppppcVar31 = (char ******)CONCAT22(local_508._2_2_,(short)local_508);
      pppppcVar4 = (char *****)CONCAT22(local_504._2_2_,(short)local_504);
      FUN_0024f8a8(&local_468,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x1a70
                  );
      poVar7 = (ostream *)FUN_0024ffcc(&local_468);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar7,"Comm_vslam::GetRRTGoal goal (",0x1d);
      poVar7 = std::ostream::_M_insert<double>((double)(float)ppppppcVar31);
      std::__ostream_insert<char,std::char_traits<char>>(poVar7," , ",3);
      poVar7 = std::ostream::_M_insert<double>((double)(float)pppppcVar4);
      std::operator<<(poVar7,")");
      FUN_0024ff84(&local_468);
      local_468 = (char *******)0x410f;
      local_464 = (char ******)0xc;
      local_460 = (char *******)ppppppcVar18;
      local_45c = (char *******)ppppppcVar31;
      local_458 = (char ******)pppppcVar4;
      FUN_0006a740(param_2,0x410f,&local_468,0x14);
      return;
    }
LAB_0008fde2:
    FUN_0005f75c("FLAT_MESSAGE_ID_CalPointCloudCentroidResponse len not match\n");
    break;
  case 0x4110:
    if (param_4[1] == 8) {
      local_468 = (char *******)param_4[2];
      local_59c = (char ******)0x0;
      local_598 = (char *****)0x0;
      local_594 = 0;
      if (local_468 == (char *******)0x0) {
        local_464 = (char ******)local_468;
        local_460 = local_468;
        local_45c = local_468;
        local_458 = (char ******)local_468;
        local_454 = (char ******)local_468;
        local_450 = local_468;
        local_44c = (char ******)local_468;
        local_448 = local_468;
        (*(code *)(*param_1)[0xb])(param_1,&local_468);
        uVar5 = FUN_00030b88();
        FUN_000b6208(&local_590,uVar5);
        local_584 = (float *)0x0;
        local_580 = 0;
        local_57c = 0;
        FUN_000294b0((pthread_mutex_t *)(param_1 + 0x455));
        FUN_0007548c(&local_584,param_1 + 0x452);
        FUN_0007548c(&local_584,param_1 + 0x453);
        pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x455));
        iVar9 = FUN_0004badc("HOSLAM_SAVE_REMOTE_CORNER_INFO",1);
        if (iVar9 != 0) {
          local_578 = (char ******)0x0;
          local_574 = (char *****)0x0;
          local_570[0] = (char *****)0x0;
          FUN_000347ac(&local_578,local_584);
          FUN_0007548c(&local_578,local_584 + 1);
          uVar5 = VectorUnsignedToFloat
                            ((int)local_574 - (int)local_578 >> 2,(byte)(in_fpscr >> 0x16) & 3);
          local_508._0_2_ = (short)uVar5;
          local_508._2_2_ = (short)((uint)uVar5 >> 0x10);
          FUN_0007546c(&local_578,(string *)&local_508);
          pvVar17 = local_590;
          while ((local_58c != pvVar17 && (((int)local_574 - (int)local_578 >> 2) + 3U < 9))) {
            FUN_0007548c(&local_578,pvVar17);
            FUN_0007548c(&local_578,(int)pvVar17 + 4);
            pvVar17 = (void *)((int)pvVar17 + 8);
          }
          FUN_0004d808(&local_55c);
          FUN_0004bec4(&local_540);
          FUN_0002c208(&local_524,&local_55c,&local_540);
          psVar6 = (string *)std::__cxx11::string::append((char *)&local_524);
          std::__cxx11::string::string((string *)&local_508,psVar6);
          FUN_0014dc64((string *)&local_508,param_1 + 0x388,&local_578);
          if ((undefined4 *)CONCAT22(local_508._2_2_,(short)local_508) != &local_500) {
            operator_delete((undefined4 *)CONCAT22(local_508._2_2_,(short)local_508));
          }
          if (local_524 != (char *******)&local_51c) {
            operator_delete(local_524);
          }
          if (local_540 != local_538) {
            operator_delete(local_540);
          }
          if (local_55c != &local_554) {
            operator_delete(local_55c);
          }
          if (local_578 != (char ******)0x0) {
            operator_delete(local_578);
          }
        }
        iVar9 = FUN_00083808(param_1,&local_468,&local_584,&local_590);
        ppppppcVar18 = (char ******)(uint)(iVar9 == 0);
        if (local_584 != (float *)0x0) {
          operator_delete(local_584);
        }
        if (local_590 != (void *)0x0) {
          operator_delete(local_590);
        }
        FUN_0002aa44(&local_468);
      }
      else {
        ppppppcVar18 = (char ******)0x0;
      }
      local_45c = (char *******)local_59c;
      local_458 = (char ******)local_598;
      local_454 = (char ******)local_594;
      local_468 = (char *******)0x4111;
      local_464 = (char ******)0x10;
      local_460 = (char *******)ppppppcVar18;
      FUN_0006a740(param_2,0x4111,&local_468,0x18);
    }
    else {
      FUN_0005f75c("FLAT_MESSAGE_ID_GetGeneralPoseRequest len not match\n");
    }
    break;
  case 0x4116:
    FUN_00075184(param_4);
    break;
  case 0x4117:
    local_464 = (char ******)0x4;
    local_460 = (char *******)0x0;
    local_468 = (char *******)0x4118;
    FUN_0006a740(param_2,0x4118,&local_468,0xc);
    FUN_00075184(param_4);
    break;
  case 0x411b:
    if (param_4[1] == 4) {
      FUN_00061784(0,param_3);
      iVar9 = FUN_000e045c();
      if (iVar9 == 0) {
        return;
      }
      FUN_000e0520(0);
      return;
    }
LAB_0008feb6:
    FUN_0005f75c("FLAT_MESSAGE_ID_SendVrepGoal len not match\n");
  }
  return;
}

