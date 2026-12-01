
/* WARNING: Removing unreachable block (ram,0x0003e294) */
/* WARNING: Removing unreachable block (ram,0x0003e2a0) */

void FUN_0003de08(int *param_1,undefined4 param_2,int *param_3,int param_4)

{
  double *pdVar1;
  bool bVar2;
  byte bVar3;
  char ***pppcVar4;
  ostream *poVar5;
  _Rb_tree_node_base *p_Var6;
  long lVar7;
  double *pdVar8;
  int *piVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  void *pvVar13;
  int extraout_r2;
  char cVar14;
  void **ppvVar15;
  char ***pppcVar16;
  char ***pppcVar17;
  undefined4 uVar18;
  char **ppcVar19;
  uint __n;
  uint uVar20;
  _Rb_tree_node_base *p_Var21;
  void **ppvVar22;
  ushort uVar23;
  undefined4 *puVar24;
  uint *puVar25;
  uint *puVar26;
  char ***pppcVar27;
  uint *puVar28;
  char ***pppcVar29;
  float fVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  ulonglong uVar34;
  double local_290 [34];
  undefined8 local_180;
  _Rb_tree_node_base *local_174;
  uint local_170;
  int iStack_16c;
  char ***local_168;
  int local_164;
  double *local_160;
  undefined4 uStack_15c;
  int *local_158;
  undefined1 *local_154;
  int local_14c;
  char ***local_148;
  int local_144;
  int local_140;
  int local_13c;
  undefined4 auStack_138 [2];
  undefined4 auStack_130 [2];
  undefined4 auStack_128 [2];
  undefined4 auStack_120 [2];
  int aiStack_118 [2];
  _Rb_tree_node_base *local_110;
  _Rb_tree_node_base *local_10c;
  _Rb_tree_node_base *local_108;
  _Rb_tree_node_base *local_104;
  _Rb_tree_node_base *local_100;
  _Rb_tree_node_base *local_fc;
  undefined1 auStack_f8 [8];
  void *local_f0;
  undefined1 *local_e0;
  int local_dc;
  undefined1 auStack_d8 [16];
  undefined1 *local_c8;
  int local_c4;
  undefined1 auStack_c0 [16];
  undefined1 *local_b0;
  int local_ac;
  undefined1 auStack_a8 [16];
  char **local_98;
  int local_94;
  char *local_90;
  int local_8c;
  char **local_88;
  char **local_84;
  undefined4 local_80;
  ushort local_7c;
  float local_78;
  float local_74;
  float local_70;
  double *local_6c;
  ushort *local_68;
  ushort *local_64;
  void *local_60;
  int *local_5c;
  int *local_58;
  uint *local_54;
  uint *local_50;
  uint *local_4c;
  undefined8 local_48;
  undefined8 local_40;
  
  local_160 = (double *)(local_290);
  DataMemoryBarrier(0x1b);
  uVar20 = DAT_0048e5b8 & 1;
  local_164 = param_4;
  local_158 = (int *)(param_3);
  if (((DAT_0048e5b8 & 1) == 0) && (iVar11 = __cxa_guard_acquire(&DAT_0048e5b8), iVar11 != 0)) {
    DAT_0048ea34 = (undefined4 *)(&DAT_0048ea2c);
    DAT_0048ea38 = (undefined4 *)(&DAT_0048ea2c);
    (*(uint *)&DAT_0048ea2c) = uVar20;
    DAT_0048ea30 = uVar20;
    DAT_0048ea3c = uVar20;
    __cxa_guard_release(&DAT_0048e5b8);
    __aeabi_atexit(&DAT_0048ea28,FUN_0003264c + 1,&DAT_004687e8);
  }
  if (*(code **)(*param_1 + 0x28) == MapBuilder_vf10 + 1) {
    piVar9 = (int *)((int *)param_1[0x70]);
  }
  else {
    piVar9 = (int *)((int *)(**(code **)(*param_1 + 0x28))(param_1));
  }
  local_154 = (undefined1 *)(auStack_f8);
  (**(code **)(*piVar9 + 0xc))(auStack_f8);
  FUN_00034668((int *)((int *)&local_110),(int)((int)auStack_f8),(int)(0));
  FUN_00034668((int *)((int *)&local_104),(int)((int)auStack_f8),(int)(0x7fffffff));
  puVar24 = (undefined4 *)((undefined4 *)&DAT_0048ea28);
  pppcVar29 = (char ***)((char ***)&DAT_0048ea28);
  pppcVar27 = (char ***)((char ***)&DAT_0048ea2c);
  p_Var21 = (_Rb_tree_node_base *)(local_10c);
  p_Var6 = (_Rb_tree_node_base *)(local_110);
LAB_0003de94:
  if (p_Var6 == p_Var21) goto LAB_0003e262;
LAB_0003de9c:
  if (local_100 == local_104) {
    if (local_100 == p_Var6) {
LAB_0003e2ea:
      FUN_0003c440((undefined4)(local_154),(void *)(local_f0));
      return;
    }
  }
  else if ((local_104 == p_Var6) && (local_fc == local_108)) goto LAB_0003e2ea;
  p_Var6 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_14c);
  ppvVar22 = (void **)(*(void ***)(local_108 + 0x24));
  iVar11 = *(int *)(local_108 + 0x20);
  local_14c = *(int *)(local_108 + 0x10) + 30000;
  if (ppvVar22 != (void **)0x0) {
    ppvVar15 = (void **)(ppvVar22 + 1);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(ppvVar15);
      bVar2 = (bool)hasExclusiveAccess(ppvVar15);
    } while (!bVar2);
    *ppvVar15 = (void *)((void *)((int)*ppvVar15 + 1));
    DataMemoryBarrier(0x1b);
  }
  do {
    if ((*(char *)(iVar11 + 0x54) == '\0') || ((char ***)puVar24[2] == (char ***)0x0)) {
LAB_0003df1a:
      local_60 = (void *)((void *)0x0);
      local_5c = (int *)((int *)0x0);
      local_58 = (int *)((int *)0x0);
      local_54 = (uint *)((uint *)0x0);
      local_50 = (uint *)((uint *)0x0);
      local_4c = (uint *)((uint *)0x0);
      local_174 = (_Rb_tree_node_base *)(p_Var6);
      uVar34 = FUN_0004be44();
      local_48 = __aeabi_uldivmod(uVar34,1000);
      local_40 = 0;
      if (*(char *)(iVar11 + 0x54) == '\0') {
        (**(code **)(**(int **)(iVar11 + 0x58) + 0x14))(&local_148);
        local_168 = (char ***)(local_148);
        pppcVar27 = (char ***)(local_148);
        if (local_148 == (char ***)0x0) goto LAB_0003e488;
      }
      else {
        local_168 = (char ***)((char ***)0x0);
        pppcVar27 = (char ***)(*(char ****)(iVar11 + 0x58));
      }
      FUN_00027560((uint *)((uint *)&local_e0),(char *)("1"));
      if (local_50 == local_4c) {
        FUN_0002f0c8((undefined4 *)(&local_54),(undefined4 *)(&local_e0));
      }
      else {
        if (local_50 != (uint *)0x0) {
          *local_50 = (uint)(local_50 + 2);
          FUN_000274ec((uint *)(local_50),(undefined1 *)(local_e0),(int)((int)(local_e0 + local_dc)));
        }
        local_50 = (uint *)(local_50 + 6);
      }
      uVar34 = FUN_0004be44();
      local_180 = __aeabi_uldivmod(uVar34,1000);
      local_170 = (uint)(double *)local_48;
      iStack_16c = local_48._4_4_;
      local_144 = ((uint)local_180 - (int)(double *)local_48) - (int)local_40;
      if (local_5c == local_58) {
        FUN_00033a18((int *)((int *)&local_60),(undefined4 *)(&local_144));
      }
      else {
        if (local_5c != (int *)0x0) {
          *local_5c = local_144;
        }
        local_5c = (int *)(local_5c + 1);
      }
      local_40 = CONCAT44((local_180._4_4_ - local_48._4_4_) -
                          (uint)((uint)local_180 < (double *)local_48),
                          (uint)local_180 - (int)(double *)local_48);
      local_170 = (uint)(double *)local_48;
      iStack_16c = local_48._4_4_;
      if (local_e0 != auStack_d8) {
        operator_delete(local_e0);
      }
      if ((pthread_mutex_t *)pppcVar27[0x1f] != (pthread_mutex_t *)0x0) {
        FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)pppcVar27[0x1f]));
      }
      pdVar1 = (double *)(local_160);
      uVar10 = *(undefined4 *)(iVar11 + 0x14);
      uVar12 = *(undefined4 *)(iVar11 + 0x18);
      uVar18 = *(undefined4 *)(iVar11 + 0x1c);
      dVar31 = *(double *)(pppcVar27 + 4);
      dVar33 = *(double *)(pppcVar27 + 8);
      *(undefined4 *)(local_160 + 0x10) = *(undefined4 *)(iVar11 + 0x10);
      *(undefined4 *)((int)pdVar1 + 0x84) = uVar10;
      *(undefined4 *)(pdVar1 + 0x11) = uVar12;
      *(undefined4 *)((int)pdVar1 + 0x8c) = uVar18;
      uVar10 = *(undefined4 *)(iVar11 + 0x24);
      dVar32 = *(double *)(pppcVar27 + 10);
      *(undefined4 *)(pdVar1 + 0x12) = *(undefined4 *)(iVar11 + 0x20);
      *(undefined4 *)((int)pdVar1 + 0x94) = uVar10;
      pdVar8 = (double *)(local_160);
      uVar10 = *(undefined4 *)(iVar11 + 0x34);
      uVar12 = *(undefined4 *)(iVar11 + 0x38);
      uVar18 = *(undefined4 *)(iVar11 + 0x3c);
      local_7c = (ushort)pppcVar27[0xd];
      local_78 = (float)dVar31;
      local_6c = (double *)((double *)0x0);
      local_68 = (ushort *)((ushort *)0x0);
      local_64 = (ushort *)((ushort *)0x0);
      local_80._2_2_ = (ushort)pppcVar27[0xc];
      local_80._0_2_ = (ushort)*(undefined4 *)local_174;
      *(undefined4 *)(pdVar1 + 0x14) = *(undefined4 *)(iVar11 + 0x30);
      *(undefined4 *)((int)pdVar1 + 0xa4) = uVar10;
      *(undefined4 *)(pdVar1 + 0x15) = uVar12;
      *(undefined4 *)((int)pdVar1 + 0xac) = uVar18;
      uVar10 = *(undefined4 *)(iVar11 + 0x44);
      uVar12 = *(undefined4 *)(iVar11 + 0x48);
      uVar18 = *(undefined4 *)(iVar11 + 0x4c);
      *(undefined4 *)(pdVar1 + 0x16) = *(undefined4 *)(iVar11 + 0x40);
      *(undefined4 *)((int)pdVar1 + 0xb4) = uVar10;
      *(undefined4 *)(pdVar1 + 0x17) = uVar12;
      *(undefined4 *)((int)pdVar1 + 0xbc) = uVar18;
      FUN_00036c74((double *)(pdVar8 + 8),(double *)(pdVar8 + 0x10));
      *pdVar8 = dVar33;
      pdVar8[2] = 0.0;
      pdVar8[4] = 0.0;
      pdVar8[5] = 0.0;
      pdVar8[6] = 0.0;
      pdVar8[7] = 1.0;
      pdVar8[1] = dVar32;
      FUN_00036d10((undefined4 *)((undefined4 *)(pdVar8 + 0x18)),(double *)(pdVar8 + 8),(double *)(pdVar8));
      dVar32 = pdVar8[0x18];
      dVar31 = pdVar8[0x19];
      FUN_00036c3c((double *)(pdVar8 + 0x1c));
      pdVar1 = (double *)(local_6c);
      uVar20 = (uint)local_7c * (uint)local_80._2_2_;
      local_74 = (float)(dVar32 / (double)local_78);
      local_70 = (float)(dVar31 / (double)local_78);
      if ((uint)((int)local_64 - (int)local_6c >> 1) < uVar20) {
        __n = (int)local_68 - (int)local_6c;
        if (uVar20 == 0) {
          pdVar8 = (double *)((double *)0x0);
          uVar20 = 0;
        }
        else {
          uVar20 = uVar20 * 2;
          pdVar8 = (double *)(operator_new(uVar20));
        }
        local_160 = (double *)(local_6c);
        if (__n >> 1 != 0) {
          pdVar8 = (double *)(memmove(pdVar8,pdVar1,__n));
        }
        pdVar1 = (double *)(local_160);
        if (local_160 != (double *)0x0) {
          local_160 = (double *)(pdVar8);
          operator_delete(pdVar1);
          pdVar8 = (double *)(local_160);
        }
        local_68 = (ushort *)((ushort *)(__n + (int)pdVar8));
        local_64 = (ushort *)((ushort *)((int)pdVar8 + uVar20));
        local_6c = (double *)(pdVar8);
      }
      ceres_24f8a8((undefined4 *)(auStack_138),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                   (undefined4)(0x8dc));
      poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_138)));
      std____ostream_insert_char_std__char_traits_char(poVar5,"occupancy(",10);
      poVar5 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar5));
      std____ostream_insert_char_std__char_traits_char(poVar5,",",1);
      poVar5 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar5));
      std__operator(poVar5,")");
      pppcVar29 = (char ***)(&local_88);
      ceres_24ff84((undefined4 *)(auStack_138));
      ppcVar19 = (char **)(pppcVar27[0xd]);
      local_90 = (char *)((char *)((int)pppcVar27[0xc] + -1));
      local_8c = (int)ppcVar19 + -1;
      local_98 = (char **)((char **)0x0);
      local_94 = 0;
      local_88 = (char **)((char **)0x0);
      local_84 = (char **)((char **)0x0);
LAB_0003e406:
      if (ppcVar19 == local_84) {
        if ((pthread_mutex_t *)pppcVar27[0x1f] != (pthread_mutex_t *)0x0) {
          pthread_mutex_unlock((pthread_mutex_t *)pppcVar27[0x1f]);
        }
        FUN_00027560((uint *)((uint *)&local_c8),(char *)("2"));
        if (local_50 == local_4c) {
          FUN_0002f0c8((undefined4 *)(&local_54),(undefined4 *)(&local_c8));
        }
        else {
          if (local_50 != (uint *)0x0) {
            *local_50 = (uint)(local_50 + 2);
            FUN_000274ec((uint *)(local_50),(undefined1 *)(local_c8),(int)((int)(local_c8 + local_c4)));
          }
          local_50 = (uint *)(local_50 + 6);
        }
        uVar34 = FUN_0004be44();
        uVar34 = __aeabi_uldivmod(uVar34,1000);
        local_160 = (double *)((double *)local_48);
        uStack_15c = local_48._4_4_;
        local_140 = ((int)uVar34 - (int)(double *)local_48) - (int)local_40;
        if (local_5c == local_58) {
          FUN_00033a18((int *)((int *)&local_60),(undefined4 *)(&local_140));
        }
        else {
          if (local_5c != (int *)0x0) {
            *local_5c = local_140;
          }
          local_5c = (int *)(local_5c + 1);
        }
        local_40 = uVar34 - CONCAT44(local_48._4_4_,(double *)local_48);
        local_160 = (double *)((double *)local_48);
        uStack_15c = local_48._4_4_;
        if (local_c8 != auStack_c0) {
          operator_delete(local_c8);
        }
        if (local_158 != (int *)0x0) {
          (**(code **)(*local_158 + 0x38))(local_158,&local_80);
        }
        if (local_164 != 0) {
          FUN_000ef8f4((int)(local_164),(ushort *)((ushort *)&local_80));
        }
        if ((_Rb_tree_node_base *)(uint)*(byte *)(iVar11 + 0x54) != (_Rb_tree_node_base *)0x0) {
          FUN_00032670((int *)(aiStack_118),(int)(0x48ea28),(int *)((int *)local_174),
                       (_Rb_tree_node_base *)((_Rb_tree_node_base *)(uint)*(byte *)(iVar11 + 0x54)));
        }
        FUN_00027560((uint *)((uint *)&local_b0),(char *)("3"));
        if (local_50 == local_4c) {
          FUN_0002f0c8((undefined4 *)(&local_54),(undefined4 *)(&local_b0));
        }
        else {
          if (local_50 != (uint *)0x0) {
            *local_50 = (uint)(local_50 + 2);
            FUN_000274ec((uint *)(local_50),(undefined1 *)(local_b0),(int)((int)(local_b0 + local_ac)));
          }
          local_50 = (uint *)(local_50 + 6);
        }
        uVar34 = FUN_0004be44();
        uVar34 = __aeabi_uldivmod(uVar34,1000);
        local_13c = ((int)uVar34 - (int)(double *)local_48) - (int)local_40;
        if (local_5c == local_58) {
          FUN_00033a18((int *)((int *)&local_60),(undefined4 *)(&local_13c));
        }
        else {
          if (local_5c != (int *)0x0) {
            *local_5c = local_13c;
          }
          local_5c = (int *)(local_5c + 1);
        }
        local_40 = uVar34 - CONCAT44(local_48._4_4_,(double *)local_48);
        if (local_b0 != auStack_a8) {
          operator_delete(local_b0);
        }
        puVar24 = (undefined4 *)(auStack_120);
        ceres_24f8a8((undefined4 *)(puVar24),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                     (undefined4)(0x902));
        poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar24)));
        std____ostream_insert_char_std__char_traits_char(poVar5,"SendOccupancyMap, t=",0x14);
        FUN_00029584((uint *)((uint *)&local_98),(int *)((int *)&local_60));
        std____ostream_insert_char_std__char_traits_char(poVar5,(char *)local_98,local_94);
        if (local_98 != &local_90) {
          operator_delete(local_98);
        }
      }
      else {
        if (*(char *)(pppcVar27 + 0x21) == '\0') {
LAB_0003e1ba:
          if ((((int)pppcVar27[0xc] <= (int)local_88) || ((int)local_84 < 0)) ||
             ((int)pppcVar27[0xd] <= (int)local_84)) goto LAB_0003e1d4;
          bVar2 = cartographer_203720((int)((int)pppcVar27),(int *)((int *)pppcVar29));
          if (bVar2) {
            fVar30 = cartographer_206d50((int)((int)pppcVar27),(int *)((int *)pppcVar29));
            lVar7 = lround((1.0 - (double)fVar30) * 255.0);
            uVar23 = (ushort)lVar7 & 0xff;
          }
          else {
            uVar23 = 0x80;
          }
          bVar3 = cartographer_206dd0((int)((int)pppcVar27),(int *)((int *)pppcVar29));
          uVar23 = uVar23 | (ushort)bVar3 << 8;
          local_b0 = (undefined1 *)((undefined1 *)CONCAT22(local_b0._2_2_,uVar23));
          if (local_68 == local_64) {
            FUN_000359f4((int *)((int *)&local_6c),(undefined2 *)((undefined2 *)&local_b0));
          }
          else {
            if (local_68 != (ushort *)0x0) {
              *local_68 = uVar23;
            }
            local_68 = (ushort *)(local_68 + 1);
          }
          if ((int)local_88 < (int)local_90) {
            local_88 = (char **)((char **)((int)local_88 + 1));
          }
          else {
            local_84 = (char **)((char **)((int)local_84 + 1));
            local_88 = (char **)(local_98);
          }
          if (local_88 != (char **)0x0) {
            if (*(char *)(pppcVar27 + 0x21) == '\0') break;
            goto LAB_0003e41a;
          }
          goto LAB_0003e406;
        }
LAB_0003e41a:
        if ((pthread_mutex_t *)pppcVar27[0x1f] == (pthread_mutex_t *)0x0) {
          cVar14 = '\x01';
        }
        else {
          pthread_mutex_unlock((pthread_mutex_t *)pppcVar27[0x1f]);
          cVar14 = *(char *)(pppcVar27 + 0x21);
        }
        while (cVar14 != '\0') {
          FUN_0004be64((int)(10));
          cVar14 = *(char *)(pppcVar27 + 0x21);
        }
        puVar24 = (undefined4 *)(auStack_130);
        ceres_24f8a8((undefined4 *)(puVar24),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                     (undefined4)(0x8e7));
        poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar24)));
        std__operator(poVar5,"map growing, fail...");
      }
      ceres_24ff84((undefined4 *)(puVar24));
      if (local_6c != (double *)0x0) {
        operator_delete(local_6c);
      }
      if (local_168 != (char ***)0x0) {
        (*(code *)(*local_168)[1])();
      }
LAB_0003e488:
      puVar28 = (uint *)(local_50);
      if (local_54 != local_50) {
        puVar25 = (uint *)(local_54 + 2);
        puVar26 = (uint *)(local_54);
        do {
          if ((uint *)puVar25[-2] != puVar25) {
            operator_delete((uint *)puVar25[-2]);
          }
          puVar26 = (uint *)(puVar26 + 6);
          puVar25 = (uint *)(puVar25 + 6);
        } while (puVar28 != puVar26);
        puVar28 = (uint *)(local_54);
      }
      if (puVar28 != (uint *)0x0) {
        operator_delete(puVar28);
      }
      if (local_60 != (void *)0x0) {
        operator_delete(local_60);
      }
      if (ppvVar22 != (void **)0x0) {
        FUN_0002eee8((int *)((int *)ppvVar22));
      }
      goto LAB_0003e2ea;
    }
    pppcVar4 = (char ***)(pppcVar27);
    pppcVar16 = (char ***)((char ***)puVar24[2]);
    do {
      if ((int)pppcVar16[4] < *(int *)p_Var6) {
        pppcVar17 = (char ***)((char ***)pppcVar16[3]);
      }
      else {
        pppcVar17 = (char ***)((char ***)pppcVar16[2]);
        pppcVar4 = (char ***)(pppcVar16);
      }
      pppcVar16 = (char ***)(pppcVar17);
    } while (pppcVar17 != (char ***)0x0);
    if ((pppcVar4 == pppcVar29 + 1) || (*(int *)p_Var6 < (int)pppcVar4[4])) goto LAB_0003df1a;
LAB_0003e1fc:
    if (ppvVar22 == (void **)0x0) {
LAB_0003e224:
      if (local_110 != local_10c) goto LAB_0003e22c;
LAB_0003e2c2:
      p_Var6 = (_Rb_tree_node_base *)(local_110);
      ppvVar22 = (void **)(&local_60);
      glog_2524a8((undefined4 *)(ppvVar22),
                  (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/cross_build/am580/buildroot/include/cartographer/mapping/id.h")
                  ,(undefined4)(0xb6));
      poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)ppvVar22)));
      std____ostream_insert_char_std__char_traits_char
                (poVar5,"Check failed: current_trajectory_ != end_trajectory_ ",0x35);
    }
    else {
      ppvVar15 = (void **)(ppvVar22 + 1);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(ppvVar15);
        pvVar13 = (void *)(*ppvVar15);
        bVar2 = (bool)hasExclusiveAccess(ppvVar15);
      } while (!bVar2);
      *ppvVar15 = (void *)((void *)((int)pvVar13 + -1));
      DataMemoryBarrier(0x1b);
      if (pvVar13 != (void *)0x1) goto LAB_0003e224;
      (**(code **)((int)*ppvVar22 + 8))(ppvVar22);
      DataMemoryBarrier(0x1b);
      ppvVar15 = (void **)(ppvVar22 + 2);
      do {
        ExclusiveAccess(ppvVar15);
        pvVar13 = (void *)(*ppvVar15);
        bVar2 = (bool)hasExclusiveAccess(ppvVar15);
      } while (!bVar2);
      *ppvVar15 = (void *)((void *)((int)pvVar13 + -1));
      DataMemoryBarrier(0x1b);
      if (pvVar13 != (void *)0x1) goto LAB_0003e224;
      (**(code **)((int)*ppvVar22 + 0xc))(ppvVar22);
      if (local_110 == local_10c) goto LAB_0003e2c2;
LAB_0003e22c:
      p_Var21 = (_Rb_tree_node_base *)(local_10c);
      p_Var6 = (_Rb_tree_node_base *)(local_110);
      local_108 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(local_108));
      if (local_108 != p_Var6 + 0x1c) goto LAB_0003de94;
      do {
        p_Var6 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var6));
        local_110 = (_Rb_tree_node_base *)(p_Var6);
        if (p_Var21 == p_Var6) break;
        local_108 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var6 + 0x24));
      } while (*(_Rb_tree_node_base **)(p_Var6 + 0x24) == p_Var6 + 0x1c);
      if (p_Var6 != p_Var21) goto LAB_0003de9c;
LAB_0003e262:
      if (local_104 == p_Var6) goto LAB_0003e2ea;
      ppvVar22 = (void **)((void **)&local_80);
      glog_2524a8((undefined4 *)(ppvVar22),
                  (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/cross_build/am580/buildroot/include/cartographer/mapping/id.h")
                  ,(undefined4)(0xab));
      poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)ppvVar22)));
      std____ostream_insert_char_std__char_traits_char
                (poVar5,"Check failed: current_trajectory_ != end_trajectory_ ",0x35);
    }
    glog_2524ee((undefined4)(ppvVar22));
    ppvVar22[1] = (void *)((void *)((int)ppvVar22[1] + 1));
    iVar11 = extraout_r2;
  } while( true );
  if ((int)local_88 < 0) {
LAB_0003e1d4:
    puVar24 = (undefined4 *)(auStack_128);
    glog_2524a8((undefined4 *)(puVar24),
                (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),(undefined4)(0x8eb)
               );
    poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar24)));
    std____ostream_insert_char_std__char_traits_char
              (poVar5,"Check failed: probability_grid->limits().Contains(xy_index) ",0x3c);
    glog_2524ee((undefined4)(puVar24));
    goto LAB_0003e1fc;
  }
  goto LAB_0003e1ba;
}

