// rea decompile_all
// name: FUN_00123fb4
// address: 0x123fb4
// body: available
// range: 0x123fb4-0x1244bf inclusive
// range: 0x12451c-0x1246e1 inclusive
// range: 0x124700-0x124707 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x124704 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_00123fb4(int param_1,undefined4 param_2,int *param_3,int param_4,undefined1 param_5)

{
  char *******pppppppcVar1;
  char *******__src;
  ostream *poVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  char *pcVar6;
  char *******pppppppcVar7;
  int iVar8;
  void *__src_00;
  char *pcVar9;
  size_t __n;
  int iVar10;
  int iVar11;
  void *pvVar12;
  char *pcVar13;
  char *pcVar14;
  char *******pppppppcVar15;
  size_t __n_00;
  uint uVar16;
  int *piVar17;
  size_t __n_01;
  char *******pppppppcVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined8 uVar25;
  longlong lVar26;
  int local_150;
  int local_134;
  undefined1 auStack_130 [8];
  undefined1 auStack_128 [8];
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  undefined1 *local_110 [2];
  undefined1 auStack_108 [16];
  undefined1 *local_f8 [2];
  undefined1 auStack_f0 [16];
  undefined1 *local_e0 [2];
  undefined1 auStack_d8 [16];
  undefined1 *local_c8 [2];
  undefined1 auStack_c0 [16];
  undefined1 *local_b0;
  int local_ac;
  undefined1 auStack_a8 [16];
  char *******local_98;
  char *******local_94;
  char *******local_90 [4];
  char *******local_80;
  char *******local_7c;
  char ******local_78 [4];
  undefined1 auStack_68 [4];
  int *local_64;
  int *local_60;
  undefined1 auStack_5c [4];
  int *local_58;
  int *local_54;
  int local_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  
  FUN_0024f8a8(auStack_68,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x1039);
  poVar2 = (ostream *)FUN_0024ffcc(auStack_68);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar2,"RoomCleaning::split_room(room_id=",0x21);
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,*param_3);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,", p1=(",6);
  poVar2 = std::ostream::_M_insert<double>((double)(float)param_3[1]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
  poVar2 = std::ostream::_M_insert<double>((double)(float)param_3[2]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"),p2=(",6);
  poVar2 = std::ostream::_M_insert<double>((double)(float)param_3[3]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
  poVar2 = std::ostream::_M_insert<double>((double)(float)param_3[4]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"),engaged=",10);
  poVar2 = std::ostream::_M_insert<bool>(SUB41(poVar2,0));
  std::operator<<(poVar2,")");
  FUN_0024ff84(auStack_68);
  FUN_000b1878(auStack_68);
  FUN_001029e8((pthread_mutex_t *)(param_1 + 0x100));
  iVar8 = param_3[1];
  iVar10 = param_3[2];
  iVar11 = param_3[3];
  piVar17 = (int *)(param_1 + 0x60);
  *(int *)(param_1 + 0x148) = *param_3;
  *(int *)(param_1 + 0x14c) = iVar8;
  *(int *)(param_1 + 0x150) = iVar10;
  *(int *)(param_1 + 0x154) = iVar11;
  *(int *)(param_1 + 0x158) = param_3[4];
  if (param_4 == 0) {
    piVar17 = (int *)(param_1 + 0x6c);
  }
  iVar8 = FUN_0004be1c();
  if (iVar8 != 0) {
    FUN_0004d808(local_110);
    FUN_0004bec4(local_f8);
    FUN_0002c208(&local_80,local_110,local_f8);
    if (local_f8[0] != auStack_f0) {
      operator_delete(local_f8[0]);
    }
    if (local_110[0] != auStack_108) {
      operator_delete(local_110[0]);
    }
    local_98 = (char *******)0x0;
    local_94 = (char *******)0x0;
    local_90[0] = (char *******)0x0;
    local_98 = operator_new(0x20);
    pppppppcVar7 = local_98 + 8;
    local_90[0] = pppppppcVar7;
    memset(local_98,0,0x20);
    local_94 = pppppppcVar7;
    FUN_00069ad0(local_e0,&local_80,".fsplit");
    FUN_0014dc64(local_e0,param_2,&local_98);
    if (local_e0[0] != auStack_d8) {
      operator_delete(local_e0[0]);
    }
    FUN_00069ad0(local_c8,&local_80,&DAT_003da0a4);
    FUN_00106dbc(param_1,local_c8);
    if (local_c8[0] != auStack_c0) {
      operator_delete(local_c8[0]);
    }
    if (local_98 != (char *******)0x0) {
      operator_delete(local_98);
    }
    if (local_80 != local_78) {
      operator_delete(local_80);
    }
  }
  fVar23 = (float)param_3[1];
  fVar21 = (float)param_3[3];
  fVar22 = (float)param_3[2];
  fVar20 = (float)param_3[4];
  fVar24 = *(float *)(param_1 + 0x2c);
  local_120 = fVar23;
  local_11c = fVar22;
  local_118 = fVar21;
  local_114 = fVar20;
  fVar19 = hypotf(fVar23 - fVar21,fVar22 - fVar20);
  if (0.01 < fVar19) {
    fVar24 = fVar24 + fVar24;
    fVar23 = local_120 + ((local_120 - local_118) / fVar19) * fVar24;
    fVar21 = local_118 + ((local_118 - local_120) / fVar19) * fVar24;
    fVar22 = local_11c + ((local_11c - local_114) / fVar19) * fVar24;
    fVar20 = local_114 + ((local_114 - local_11c) / fVar19) * fVar24;
  }
  local_120 = fVar23;
  local_11c = fVar22;
  local_118 = fVar21;
  local_114 = fVar20;
  if (-1 < *param_3) {
    uVar3 = FUN_00103668(param_1,piVar17);
    local_80 = (char *******)0x0;
    local_7c = (char *******)0x0;
    local_78[0] = (char ******)0x0;
    uVar16 = uVar3;
    iVar8 = FUN_00115cb8(param_1,param_2,piVar17,&local_120,uVar3,&local_80,param_5);
    if (-1 < iVar8) {
      pvVar12 = (void *)piVar17[1];
      pvVar4 = (void *)(uVar3 * 0x42c + *piVar17);
      __src_00 = (void *)((int)pvVar4 + 0x42c);
      if ((__src_00 != pvVar12) && (((int)pvVar12 - (int)__src_00 >> 2) * -0x57403d5d != 0)) {
        memmove(pvVar4,__src_00,(int)pvVar12 - (int)__src_00);
        pvVar12 = (void *)piVar17[1];
      }
      piVar17[1] = (int)pvVar12 + -0x42c;
      FUN_0010f144(piVar17,(int)pvVar12 + -0x42c,local_80,local_7c,uVar16 & 0xffffff00);
      FUN_00122c78(param_1,piVar17);
    }
    pppppppcVar7 = local_80;
    goto joined_r0x0012455e;
  }
  iVar10 = *piVar17;
  pcVar13 = (char *)0x0;
  local_98 = (char *******)0x0;
  local_94 = (char *******)0x0;
  local_90[0] = (char *******)0x0;
  local_80 = (char *******)0x0;
  iVar8 = (piVar17[1] - iVar10 >> 2) * -0x57403d5d;
  local_7c = (char *******)0x0;
  local_78[0] = (char ******)0x0;
  if (iVar8 < 1) {
    if (iVar8 == 0) {
      iVar8 = -1;
      pppppppcVar7 = local_98;
      goto joined_r0x0012455e;
    }
    __n_00 = 0;
LAB_00124580:
    __src = local_80;
    pppppppcVar15 = local_94;
    pppppppcVar7 = local_98;
    pppppppcVar18 = local_90[0];
    if (local_7c != local_80) {
      __n = (int)local_7c - (int)local_80;
      pcVar9 = (char *)(((int)__n >> 2) * -0x57403d5d);
      if ((char *)(((int)local_90[0] - (int)local_94 >> 2) * -0x57403d5d) < pcVar9) {
        if ("  use aggressive saved map" + (0x14 - (int)pcVar13) < pcVar9) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("vector::_M_range_insert");
        }
        pcVar6 = pcVar9;
        if (pcVar9 < pcVar13) {
          pcVar6 = pcVar13;
        }
        pcVar14 = pcVar6 + (int)pcVar13;
        if (pcVar14 < "d map" && !CARRY4((uint)pcVar6,(uint)pcVar13)) {
          if (pcVar14 != (char *)0x0) {
            uVar16 = (int)pcVar14 * 0x42c;
            goto LAB_00124650;
          }
          pppppppcVar7 = (char *******)0x0;
          __n_01 = 0;
          pppppppcVar18 = (char *******)0x0;
          local_150 = 0;
        }
        else {
          uVar16 = 0xfffffc00;
LAB_00124650:
          pppppppcVar7 = operator_new(uVar16);
          pppppppcVar18 = (char *******)((int)pppppppcVar7 + uVar16);
          __n_00 = (int)pppppppcVar15 - (int)local_98;
          __n_01 = (int)local_94 - (int)pppppppcVar15;
          pcVar13 = (char *)(((int)__n_00 >> 2) * -0x57403d5d);
          local_150 = ((int)__n_01 >> 2) * -0x57403d5d;
        }
        pppppppcVar1 = local_98;
        if (pcVar13 != (char *)0x0) {
          memmove(pppppppcVar7,local_98,__n_00);
        }
        if (pcVar9 != (char *)0x0) {
          memmove((void *)((int)pppppppcVar7 + __n_00),__src,__n);
        }
        pvVar4 = (void *)((int)((int)pppppppcVar7 + __n_00) + __n);
        if (local_150 != 0) {
          memmove(pvVar4,pppppppcVar15,__n_01);
        }
        pppppppcVar15 = (char *******)((int)pvVar4 + __n_01);
        if (pppppppcVar1 != (char *******)0x0) {
          operator_delete(pppppppcVar1);
        }
      }
      else {
        if (pcVar9 != (char *)0x0) {
          memmove(local_94,local_80,__n);
          pppppppcVar7 = local_98;
          pppppppcVar18 = local_90[0];
        }
        pppppppcVar15 = (char *******)((int)local_94 + __n);
      }
    }
    local_98 = (char *******)*piVar17;
    local_94 = (char *******)piVar17[1];
    local_90[0] = (char *******)piVar17[2];
    *piVar17 = (int)pppppppcVar7;
    piVar17[1] = (int)pppppppcVar15;
    piVar17[2] = (int)pppppppcVar18;
    FUN_00122c78(param_1,piVar17);
    iVar8 = (piVar17[1] - *piVar17 >> 2) * -0x57403d5d;
  }
  else {
    iVar11 = 0;
    iVar8 = 0;
    do {
      iVar5 = FUN_00115cb8(param_1,param_2,piVar17,&local_120,iVar8,&local_80,param_5);
      FUN_0024f8a8(auStack_130,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                   ,0x1065);
      poVar2 = (ostream *)FUN_0024ffcc(auStack_130);
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,"=== room[",9);
      poVar2 = (ostream *)std::ostream::operator<<(poVar2,iVar8);
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,"], split result=",0x10);
      poVar2 = (ostream *)std::ostream::operator<<(poVar2,iVar5);
      std::__ostream_insert<char,std::char_traits<char>>(poVar2," ===",4);
      FUN_0024ff84(auStack_130);
      if (iVar5 < 0) {
        if (local_94 == local_90[0]) {
          FUN_0010f358(&local_98);
        }
        else {
          pvVar4 = (void *)0x0;
          if (local_94 != (char *******)0x0) {
            pvVar4 = memcpy(local_94,(void *)(iVar10 + iVar11),0x42c);
          }
          local_94 = (char *******)((int)pvVar4 + 0x42c);
        }
      }
      FUN_00101c38(&local_b0,vsnprintf,0x10,"%d",iVar8);
      if (local_58 == local_54) {
        FUN_0002f0c8(auStack_5c,&local_b0);
      }
      else {
        if (local_58 != (int *)0x0) {
          *local_58 = (int)(local_58 + 2);
          FUN_00101944(local_58,local_b0,local_b0 + local_ac);
        }
        local_58 = local_58 + 6;
      }
      uVar25 = FUN_0004be44();
      lVar26 = __aeabi_uldivmod((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),1000,0);
      local_134 = ((int)lVar26 - local_50) - (int)local_48;
      if (local_64 == local_60) {
        FUN_00033a18(auStack_68,&local_134);
      }
      else {
        if (local_64 != (int *)0x0) {
          *local_64 = local_134;
        }
        local_64 = local_64 + 1;
      }
      local_48 = lVar26 - CONCAT44(uStack_4c,local_50);
      if (local_b0 != auStack_a8) {
        operator_delete(local_b0);
      }
      iVar10 = *piVar17;
      iVar8 = iVar8 + 1;
      iVar11 = iVar11 + 0x42c;
      pcVar9 = (char *)((piVar17[1] - iVar10 >> 2) * -0x57403d5d);
    } while (iVar8 < (int)pcVar9);
    __n_00 = (int)local_94 - (int)local_98;
    pcVar13 = (char *)(((int)__n_00 >> 2) * -0x57403d5d);
    if (pcVar13 < pcVar9) goto LAB_00124580;
    iVar8 = -1;
  }
  pppppppcVar7 = local_98;
  if (local_80 != (char *******)0x0) {
    operator_delete(local_80);
    pppppppcVar7 = local_98;
  }
joined_r0x0012455e:
  if (pppppppcVar7 != (char *******)0x0) {
    operator_delete(pppppppcVar7);
  }
  FUN_001019b8(&local_98,&DAT_0040cccc);
  FUN_000723e8(auStack_68,&local_98);
  if ((char ********)local_98 != local_90) {
    operator_delete(local_98);
  }
  FUN_00103b6c(param_1,piVar17);
  FUN_0024f8a8(auStack_128,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x1077);
  poVar2 = (ostream *)FUN_0024ffcc(auStack_128);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2," result=",8);
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,iVar8);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,", t(split_room)=",0x10);
  FUN_00029584(&local_80,auStack_68);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,(char *)local_80,(int)local_7c);
  if (local_80 != local_78) {
    operator_delete(local_80);
  }
  FUN_0024ff84(auStack_128);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  FUN_00063450(auStack_68);
  return iVar8;
}

