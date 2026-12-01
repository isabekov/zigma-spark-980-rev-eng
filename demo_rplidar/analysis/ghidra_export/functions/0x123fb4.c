
/* WARNING: Type propagation algorithm not settling */

int FUN_00123fb4(byte *param_1,int *param_2,int *param_3,int param_4)

{
  char *******pppppppcVar1;
  char *******__src;
  bool bVar2;
  ostream *poVar3;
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
  byte *pbVar17;
  size_t __n_01;
  char *******pppppppcVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  ulonglong uVar25;
  int local_150;
  int local_134;
  undefined4 auStack_130 [2];
  undefined4 auStack_128 [2];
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
  int iStack_68;
  int *local_64;
  int *local_60;
  undefined4 uStack_5c;
  uint *local_58;
  uint *local_54;
  int local_50;
  undefined4 uStack_4c;
  longlong local_48;
  
  ceres_24f8a8((undefined4 *)(&iStack_68),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x1039));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&iStack_68)));
  std____ostream_insert_char_std__char_traits_char
            (poVar3,"RoomCleaning::split_room(room_id=",0x21);
  poVar3 = (ostream *)((ostream *)std__ostream__operator(poVar3,*param_3));
  std____ostream_insert_char_std__char_traits_char(poVar3,", p1=(",6);
  poVar3 = (ostream *)(std__ostream___M_insert_double((double)BITCAST(float, param_3[1])));
  std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
  poVar3 = (ostream *)(std__ostream___M_insert_double((double)BITCAST(float, param_3[2])));
  std____ostream_insert_char_std__char_traits_char(poVar3,"),p2=(",6);
  poVar3 = (ostream *)(std__ostream___M_insert_double((double)BITCAST(float, param_3[3])));
  std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
  poVar3 = (ostream *)(std__ostream___M_insert_double((double)BITCAST(float, param_3[4])));
  std____ostream_insert_char_std__char_traits_char(poVar3,"),engaged=",10);
  poVar3 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar3,0)));
  std__operator(poVar3,")");
  ceres_24ff84((undefined4 *)(&iStack_68));
  FUN_000b1878((undefined4 *)(&iStack_68));
  FUN_001029e8((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x100)));
  iVar8 = param_3[1];
  iVar10 = param_3[2];
  iVar11 = param_3[3];
  pbVar17 = (byte *)(param_1 + 0x60);
  *(int *)(param_1 + 0x148) = *param_3;
  *(int *)(param_1 + 0x14c) = iVar8;
  *(int *)(param_1 + 0x150) = iVar10;
  *(int *)(param_1 + 0x154) = iVar11;
  *(int *)(param_1 + 0x158) = param_3[4];
  if (param_4 == 0) {
    pbVar17 = (byte *)(param_1 + 0x6c);
  }
  bVar2 = FUN_0004be1c();
  if (bVar2) {
    FUN_0004d808((uint *)((uint *)local_110));
    FUN_0004bec4((uint *)((uint *)local_f8));
    FUN_0002c208((int *)((int *)&local_80),(char *)((char *)local_110),(uint *)((uint *)local_f8));
    if (local_f8[0] != auStack_f0) {
      operator_delete(local_f8[0]);
    }
    if (local_110[0] != auStack_108) {
      operator_delete(local_110[0]);
    }
    local_98 = (char *******)((char *******)0x0);
    local_94 = (char *******)((char *******)0x0);
    local_90[0] = (char *******)((char *******)0x0);
    local_98 = (char *******)(operator_new(0x20));
    pppppppcVar7 = (char *******)(local_98 + 8);
    local_90[0] = (char *******)(pppppppcVar7);
    memset(local_98,0,0x20);
    local_94 = (char *******)(pppppppcVar7);
    FUN_00069ad0((uint *)((uint *)local_e0),(undefined4 *)(&local_80),(char *)(".fsplit"));
    FUN_0014dc64((undefined4 *)(local_e0),(int *)(param_2),(int *)((int *)&local_98));
    if (local_e0[0] != auStack_d8) {
      operator_delete(local_e0[0]);
    }
    FUN_00069ad0((uint *)((uint *)local_c8),(undefined4 *)(&local_80),(char *)(".ful"));
    FUN_00106dbc((byte *)(param_1),(undefined4 *)(local_c8));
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
  fVar23 = BITCAST(float, param_3[1]);
  fVar21 = BITCAST(float, param_3[3]);
  fVar22 = BITCAST(float, param_3[2]);
  fVar20 = BITCAST(float, param_3[4]);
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
    iVar10 = FUN_00103668((int)((int)param_1),(int *)((int *)pbVar17),(int)(*param_3));
    local_80 = (char *******)((char *******)0x0);
    local_7c = (char *******)((char *******)0x0);
    local_78[0] = (char ******)((char ******)0x0);
    iVar8 = FUN_00115cb8((int)((int)param_1),(int *)(param_2),(int *)((int *)pbVar17),(float *)(&local_120),(int)(iVar10),(int *)((int *)&local_80));
    pppppppcVar7 = (char *******)(local_80);
    if (-1 < iVar8) {
      pvVar12 = (void *)(*(void **)(pbVar17 + 4));
      pvVar4 = (void *)((void *)(iVar10 * 0x42c + *(int *)pbVar17));
      __src_00 = (void *)((void *)((int)pvVar4 + 0x42c));
      if ((__src_00 != pvVar12) && (((int)pvVar12 - (int)__src_00 >> 2) * -0x57403d5d != 0)) {
        memmove(pvVar4,__src_00,(int)pvVar12 - (int)__src_00);
        pvVar12 = (void *)(*(void **)(pbVar17 + 4));
      }
      *(void **)(pbVar17 + 4) = (void *)((void *)((int)pvVar12 + -0x42c));
      FUN_0010f144((int *)((int *)pbVar17),(void *)((void *)((int)pvVar12 + -0x42c)),(void *)(local_80),(void *)(local_7c));
      FUN_00122c78((undefined4)(param_1),(undefined4 *)((undefined4 *)pbVar17));
      pppppppcVar7 = (char *******)(local_80);
    }
    goto joined_r0x0012455e;
  }
  iVar10 = *(int *)pbVar17;
  pcVar13 = (char *)((char *)0x0);
  local_98 = (char *******)((char *******)0x0);
  local_94 = (char *******)((char *******)0x0);
  local_90[0] = (char *******)((char *******)0x0);
  local_80 = (char *******)((char *******)0x0);
  iVar8 = (*(int *)(pbVar17 + 4) - iVar10 >> 2) * -0x57403d5d;
  local_7c = (char *******)((char *******)0x0);
  local_78[0] = (char ******)((char ******)0x0);
  if (iVar8 < 1) {
    if (iVar8 == 0) {
      iVar8 = -1;
      pppppppcVar7 = (char *******)(local_98);
      goto joined_r0x0012455e;
    }
    __n_00 = 0;
LAB_00124580:
    __src = (char *******)(local_80);
    pppppppcVar15 = (char *******)(local_94);
    pppppppcVar7 = (char *******)(local_98);
    pppppppcVar18 = (char *******)(local_90[0]);
    if (local_7c != local_80) {
      __n = (int)local_7c - (int)local_80;
      pcVar9 = (char *)((char *)(((int)__n >> 2) * -0x57403d5d));
      if ((char *)(((int)local_90[0] - (int)local_94 >> 2) * -0x57403d5d) < pcVar9) {
        if ("  use aggressive saved map" + (0x14 - (int)pcVar13) < pcVar9) {
                    /* WARNING: Subroutine does not return */
          std____throw_length_error("vector::_M_range_insert");
        }
        pcVar6 = (char *)(pcVar9);
        if (pcVar9 < pcVar13) {
          pcVar6 = (char *)(pcVar13);
        }
        pcVar14 = (char *)(pcVar6 + (int)pcVar13);
        if (pcVar14 < "d map" && !CARRY4((uint)pcVar6,(uint)pcVar13)) {
          if (pcVar14 != (char *)0x0) {
            uVar16 = (int)pcVar14 * 0x42c;
            goto LAB_00124650;
          }
          pppppppcVar7 = (char *******)((char *******)0x0);
          __n_01 = 0;
          pppppppcVar18 = (char *******)((char *******)0x0);
          local_150 = 0;
        }
        else {
          uVar16 = 0xfffffc00;
LAB_00124650:
          pppppppcVar7 = (char *******)(operator_new(uVar16));
          pppppppcVar18 = (char *******)((char *******)((int)pppppppcVar7 + uVar16));
          __n_00 = (int)pppppppcVar15 - (int)local_98;
          __n_01 = (int)local_94 - (int)pppppppcVar15;
          pcVar13 = (char *)((char *)(((int)__n_00 >> 2) * -0x57403d5d));
          local_150 = ((int)__n_01 >> 2) * -0x57403d5d;
        }
        pppppppcVar1 = (char *******)(local_98);
        if (pcVar13 != (char *)0x0) {
          memmove(pppppppcVar7,local_98,__n_00);
        }
        if (pcVar9 != (char *)0x0) {
          memmove((void *)((int)pppppppcVar7 + __n_00),__src,__n);
        }
        pvVar4 = (void *)((void *)((int)((int)pppppppcVar7 + __n_00) + __n));
        if (local_150 != 0) {
          memmove(pvVar4,pppppppcVar15,__n_01);
        }
        pppppppcVar15 = (char *******)((char *******)((int)pvVar4 + __n_01));
        if (pppppppcVar1 != (char *******)0x0) {
          operator_delete(pppppppcVar1);
        }
      }
      else {
        if (pcVar9 != (char *)0x0) {
          memmove(local_94,local_80,__n);
          pppppppcVar7 = (char *******)(local_98);
          pppppppcVar18 = (char *******)(local_90[0]);
        }
        pppppppcVar15 = (char *******)((char *******)((int)local_94 + __n));
      }
    }
    local_98 = (char *******)(*(char ********)pbVar17);
    local_94 = (char *******)(*(char ********)(pbVar17 + 4));
    local_90[0] = (char *******)(*(char ********)(pbVar17 + 8));
    *(char ********)pbVar17 = (char *******)(pppppppcVar7);
    *(char ********)(pbVar17 + 4) = (char *******)(pppppppcVar15);
    *(char ********)(pbVar17 + 8) = (char *******)(pppppppcVar18);
    FUN_00122c78((undefined4)(param_1),(undefined4 *)((undefined4 *)pbVar17));
    iVar8 = (*(int *)(pbVar17 + 4) - *(int *)pbVar17 >> 2) * -0x57403d5d;
  }
  else {
    iVar11 = 0;
    iVar8 = 0;
    do {
      iVar5 = FUN_00115cb8((int)((int)param_1),(int *)(param_2),(int *)((int *)pbVar17),(float *)(&local_120),(int)(iVar8),(int *)((int *)&local_80));
      ceres_24f8a8((undefined4 *)(auStack_130),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                   ,(undefined4)(0x1065));
      poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_130)));
      std____ostream_insert_char_std__char_traits_char(poVar3,"=== room[",9);
      poVar3 = (ostream *)((ostream *)std__ostream__operator(poVar3,iVar8));
      std____ostream_insert_char_std__char_traits_char(poVar3,"], split result=",0x10);
      poVar3 = (ostream *)((ostream *)std__ostream__operator(poVar3,iVar5));
      std____ostream_insert_char_std__char_traits_char(poVar3," ===",4);
      ceres_24ff84((undefined4 *)(auStack_130));
      if (iVar5 < 0) {
        if (local_94 == local_90[0]) {
          FUN_0010f358((int *)((int *)&local_98),(void *)((void *)(iVar10 + iVar11)));
        }
        else {
          pvVar4 = (void *)((void *)0x0);
          if (local_94 != (char *******)0x0) {
            pvVar4 = (void *)(memcpy(local_94,(void *)(iVar10 + iVar11),0x42c));
          }
          local_94 = (char *******)((char *******)((int)pvVar4 + 0x42c));
        }
      }
      FUN_00101c38((uint *)((uint *)&local_b0),(undefined4)(vsnprintf),(size_t)(0x10),(char *)("%d"),(undefined1)((char)iVar8));
      if (local_58 == local_54) {
        FUN_0002f0c8((undefined4 *)(&uStack_5c),(undefined4 *)(&local_b0));
      }
      else {
        if (local_58 != (uint *)0x0) {
          *local_58 = (uint)(local_58 + 2);
          FUN_00101944((uint *)(local_58),(undefined1 *)(local_b0),(int)((int)(local_b0 + local_ac)));
        }
        local_58 = (uint *)(local_58 + 6);
      }
      uVar25 = FUN_0004be44();
      uVar25 = __aeabi_uldivmod(uVar25,1000);
      local_134 = ((int)uVar25 - local_50) - (int)local_48;
      if (local_64 == local_60) {
        FUN_00033a18((int *)(&iStack_68),(undefined4 *)(&local_134));
      }
      else {
        if (local_64 != (int *)0x0) {
          *local_64 = local_134;
        }
        local_64 = (int *)(local_64 + 1);
      }
      local_48 = uVar25 - CONCAT44(uStack_4c,local_50);
      if (local_b0 != auStack_a8) {
        operator_delete(local_b0);
      }
      iVar10 = *(int *)pbVar17;
      iVar8 = iVar8 + 1;
      iVar11 = iVar11 + 0x42c;
      pcVar9 = (char *)((char *)((*(int *)(pbVar17 + 4) - iVar10 >> 2) * -0x57403d5d));
    } while (iVar8 < (int)pcVar9);
    __n_00 = (int)local_94 - (int)local_98;
    pcVar13 = (char *)((char *)(((int)__n_00 >> 2) * -0x57403d5d));
    if (pcVar13 < pcVar9) goto LAB_00124580;
    iVar8 = -1;
  }
  pppppppcVar7 = (char *******)(local_98);
  if (local_80 != (char *******)0x0) {
    operator_delete(local_80);
    pppppppcVar7 = (char *******)(local_98);
  }
joined_r0x0012455e:
  if (pppppppcVar7 != (char *******)0x0) {
    operator_delete(pppppppcVar7);
  }
  FUN_001019b8((uint *)((uint *)&local_98),(char *)("e"));
  FUN_000723e8((int *)(&iStack_68),(undefined4 *)(&local_98));
  if ((char ********)local_98 != local_90) {
    operator_delete(local_98);
  }
  FUN_00103b6c((undefined4)(param_1),(int *)((int *)pbVar17));
  ceres_24f8a8((undefined4 *)(auStack_128),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x1077));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_128)));
  std____ostream_insert_char_std__char_traits_char(poVar3," result=",8);
  poVar3 = (ostream *)((ostream *)std__ostream__operator(poVar3,iVar8));
  std____ostream_insert_char_std__char_traits_char(poVar3,", t(split_room)=",0x10);
  FUN_00029584((uint *)((uint *)&local_80),(int *)(&iStack_68));
  std____ostream_insert_char_std__char_traits_char(poVar3,(char *)local_80,(int)local_7c);
  if (local_80 != local_78) {
    operator_delete(local_80);
  }
  ceres_24ff84((undefined4 *)(auStack_128));
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  FUN_00063450((undefined4 *)(&iStack_68));
  return iVar8;
}

