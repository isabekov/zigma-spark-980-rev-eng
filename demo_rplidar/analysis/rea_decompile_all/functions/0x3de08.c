// rea decompile_all
// name: FUN_0003de08
// address: 0x3de08
// body: available
// range: 0x3de08-0x3e333 inclusive
// range: 0x3e38c-0x3e7f5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0003e294) */
/* WARNING: Removing unreachable block (ram,0x0003e2a0) */

void FUN_0003de08(int *param_1,undefined4 param_2,int *param_3,int param_4)

{
  bool bVar1;
  undefined8 *puVar2;
  short sVar3;
  char ***pppcVar4;
  ostream *poVar5;
  _Rb_tree_node_base *p_Var6;
  int iVar7;
  long lVar8;
  undefined8 *puVar9;
  int *piVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  void *pvVar14;
  int extraout_r2;
  char cVar15;
  void **ppvVar16;
  char ***pppcVar17;
  char ***pppcVar18;
  undefined4 uVar19;
  char **ppcVar20;
  uint __n;
  uint uVar21;
  _Rb_tree_node_base *p_Var22;
  void **ppvVar23;
  ushort uVar24;
  undefined *puVar25;
  undefined1 *puVar26;
  int *piVar27;
  int *piVar28;
  char ***pppcVar29;
  char ***pppcVar30;
  float fVar31;
  double dVar32;
  undefined8 uVar33;
  double dVar34;
  undefined8 uVar35;
  longlong lVar36;
  undefined8 local_290 [34];
  undefined8 local_180;
  _Rb_tree_node_base *local_174;
  undefined8 local_170;
  char ***local_168;
  int local_164;
  undefined8 local_160;
  int *local_158;
  undefined1 *local_154;
  int local_14c;
  char ***local_148;
  int local_144;
  int local_140;
  int local_13c;
  undefined1 auStack_138 [8];
  undefined1 auStack_130 [8];
  undefined auStack_128 [8];
  undefined1 auStack_120 [8];
  undefined1 auStack_118 [8];
  _Rb_tree_node_base *local_110;
  _Rb_tree_node_base *local_10c;
  _Rb_tree_node_base *local_108;
  _Rb_tree_node_base *local_104;
  _Rb_tree_node_base *local_100;
  _Rb_tree_node_base *local_fc;
  undefined1 auStack_f8 [8];
  undefined4 local_f0;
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
  undefined8 *local_6c;
  ushort *local_68;
  ushort *local_64;
  void *local_60;
  int *local_5c;
  int *local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  undefined8 local_48;
  undefined8 local_40;
  
  local_160._0_4_ = local_290;
  DataMemoryBarrier(0x1b);
  uVar21 = DAT_0048e5b8 & 1;
  local_164 = param_4;
  local_158 = param_3;
  if (((DAT_0048e5b8 & 1) == 0) && (iVar12 = __cxa_guard_acquire(&DAT_0048e5b8), iVar12 != 0)) {
    DAT_0048ea34 = &DAT_0048ea2c;
    DAT_0048ea38 = &DAT_0048ea2c;
    DAT_0048ea2c = uVar21;
    DAT_0048ea30 = uVar21;
    DAT_0048ea3c = uVar21;
    __cxa_guard_release(&DAT_0048e5b8);
    __aeabi_atexit(&DAT_0048ea28,FUN_0003264c + 1,&DAT_004687e8);
  }
  if (*(code **)(*param_1 + 0x28) == (code *)&LAB_000260b0_1) {
    piVar10 = (int *)param_1[0x70];
  }
  else {
    piVar10 = (int *)(**(code **)(*param_1 + 0x28))(param_1);
  }
  local_154 = auStack_f8;
  (**(code **)(*piVar10 + 0xc))(auStack_f8);
  FUN_00034668(&local_110,auStack_f8,0);
  FUN_00034668(&local_104,auStack_f8,0x7fffffff);
  puVar25 = &DAT_0048ea28;
  pppcVar30 = (char ***)&DAT_0048ea28;
  pppcVar29 = (char ***)&DAT_0048ea2c;
  p_Var22 = local_10c;
  p_Var6 = local_110;
LAB_0003de94:
  if (p_Var6 == p_Var22) goto LAB_0003e262;
LAB_0003de9c:
  if (local_100 == local_104) {
    local_160 = CONCAT44(local_160._4_4_,(undefined8 *)local_160);
    if (local_100 == p_Var6) {
LAB_0003e2ea:
      FUN_0003c440(local_154,local_f0);
      return;
    }
  }
  else if ((local_104 == p_Var6) && (local_fc == local_108)) goto LAB_0003e2ea;
  p_Var6 = (_Rb_tree_node_base *)&local_14c;
  ppvVar23 = *(void ***)(local_108 + 0x24);
  iVar12 = *(int *)(local_108 + 0x20);
  local_14c = *(int *)(local_108 + 0x10) + 30000;
  if (ppvVar23 != (void **)0x0) {
    ppvVar16 = ppvVar23 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(ppvVar16);
      bVar1 = (bool)hasExclusiveAccess(ppvVar16);
    } while (!bVar1);
    *ppvVar16 = (void *)((int)*ppvVar16 + 1);
    DataMemoryBarrier(0x1b);
  }
  do {
    if ((*(char *)(iVar12 + 0x54) == '\0') || (*(char ****)(puVar25 + 8) == (char ***)0x0)) {
LAB_0003df1a:
      local_60 = (void *)0x0;
      local_5c = (int *)0x0;
      local_58 = (int *)0x0;
      local_54 = (int *)0x0;
      local_50 = (int *)0x0;
      local_4c = (int *)0x0;
      local_174 = p_Var6;
      uVar35 = FUN_0004be44();
      lVar36 = __aeabi_uldivmod((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),1000,0);
      local_40._0_4_ = 0;
      local_40._4_4_ = 0;
      local_48 = lVar36;
      if (*(char *)(iVar12 + 0x54) == '\0') {
        (**(code **)(**(int **)(iVar12 + 0x58) + 0x14))(&local_148);
        local_168 = local_148;
        pppcVar29 = local_148;
        if (local_148 == (char ***)0x0) goto LAB_0003e488;
      }
      else {
        local_168 = (char ***)0x0;
        pppcVar29 = *(char ****)(iVar12 + 0x58);
      }
      FUN_00027560(&local_e0,"1");
      if (local_50 == local_4c) {
        FUN_0002f0c8(&local_54,&local_e0);
      }
      else {
        if (local_50 != (int *)0x0) {
          *local_50 = (int)(local_50 + 2);
          FUN_000274ec(local_50,local_e0,local_e0 + local_dc);
        }
        local_50 = local_50 + 6;
      }
      uVar35 = FUN_0004be44();
      lVar36 = __aeabi_uldivmod((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),1000,0);
      local_144 = (int)lVar36 + (-(int)local_40 - (int)local_48);
      local_180 = lVar36;
      if (local_5c == local_58) {
        local_170 = local_48;
        FUN_00033a18(&local_60);
      }
      else {
        if (local_5c != (int *)0x0) {
          *local_5c = local_144;
        }
        local_5c = local_5c + 1;
      }
      local_40 = local_180 - local_48;
      local_170 = local_48;
      if (local_e0 != auStack_d8) {
        operator_delete(local_e0);
      }
      if (pppcVar29[0x1f] != (char **)0x0) {
        FUN_000294b0();
      }
      puVar2 = (undefined8 *)local_160;
      uVar11 = *(undefined4 *)(iVar12 + 0x14);
      uVar13 = *(undefined4 *)(iVar12 + 0x18);
      uVar19 = *(undefined4 *)(iVar12 + 0x1c);
      dVar32 = *(double *)(pppcVar29 + 4);
      uVar33 = *(undefined8 *)(pppcVar29 + 8);
      *(undefined4 *)((undefined8 *)local_160 + 0x10) = *(undefined4 *)(iVar12 + 0x10);
      *(undefined4 *)((int)puVar2 + 0x84) = uVar11;
      *(undefined4 *)(puVar2 + 0x11) = uVar13;
      *(undefined4 *)((int)puVar2 + 0x8c) = uVar19;
      uVar11 = *(undefined4 *)(iVar12 + 0x24);
      uVar35 = *(undefined8 *)(pppcVar29 + 10);
      *(undefined4 *)(puVar2 + 0x12) = *(undefined4 *)(iVar12 + 0x20);
      *(undefined4 *)((int)puVar2 + 0x94) = uVar11;
      puVar9 = (undefined8 *)local_160;
      uVar11 = *(undefined4 *)(iVar12 + 0x34);
      uVar13 = *(undefined4 *)(iVar12 + 0x38);
      uVar19 = *(undefined4 *)(iVar12 + 0x3c);
      local_7c = (ushort)pppcVar29[0xd];
      local_78 = (float)dVar32;
      local_6c = (undefined8 *)0x0;
      local_68 = (ushort *)0x0;
      local_64 = (ushort *)0x0;
      local_80._2_2_ = (ushort)pppcVar29[0xc];
      local_80._0_2_ = (undefined2)*(undefined4 *)local_174;
      *(undefined4 *)(puVar2 + 0x14) = *(undefined4 *)(iVar12 + 0x30);
      *(undefined4 *)((int)puVar2 + 0xa4) = uVar11;
      *(undefined4 *)(puVar2 + 0x15) = uVar13;
      *(undefined4 *)((int)puVar2 + 0xac) = uVar19;
      uVar11 = *(undefined4 *)(iVar12 + 0x44);
      uVar13 = *(undefined4 *)(iVar12 + 0x48);
      uVar19 = *(undefined4 *)(iVar12 + 0x4c);
      *(undefined4 *)(puVar2 + 0x16) = *(undefined4 *)(iVar12 + 0x40);
      *(undefined4 *)((int)puVar2 + 0xb4) = uVar11;
      *(undefined4 *)(puVar2 + 0x17) = uVar13;
      *(undefined4 *)((int)puVar2 + 0xbc) = uVar19;
      FUN_00036c74(puVar9 + 8,puVar9 + 0x10);
      *puVar9 = uVar33;
      puVar9[2] = 0;
      puVar9[4] = 0;
      puVar9[5] = 0;
      puVar9[6] = 0;
      puVar9[7] = 0x3ff0000000000000;
      puVar9[1] = uVar35;
      FUN_00036d10(puVar9 + 0x18,puVar9 + 8,puVar9);
      dVar34 = (double)puVar9[0x18];
      dVar32 = (double)puVar9[0x19];
      FUN_00036c3c(puVar9 + 0x1c);
      puVar2 = local_6c;
      uVar21 = (uint)local_7c * (uint)local_80._2_2_;
      local_74 = (float)(dVar34 / (double)local_78);
      local_70 = (float)(dVar32 / (double)local_78);
      if ((uint)((int)local_64 - (int)local_6c >> 1) < uVar21) {
        __n = (int)local_68 - (int)local_6c;
        if (uVar21 == 0) {
          puVar9 = (undefined8 *)0x0;
          uVar21 = 0;
        }
        else {
          uVar21 = uVar21 * 2;
          puVar9 = operator_new(uVar21);
        }
        local_160._0_4_ = local_6c;
        if (__n >> 1 != 0) {
          puVar9 = memmove(puVar9,puVar2,__n);
        }
        puVar2 = (undefined8 *)local_160;
        if ((undefined8 *)local_160 != (undefined8 *)0x0) {
          local_160._0_4_ = puVar9;
          operator_delete(puVar2);
          puVar9 = (undefined8 *)local_160;
        }
        local_68 = (ushort *)(__n + (int)puVar9);
        local_64 = (ushort *)((int)puVar9 + uVar21);
        local_6c = puVar9;
      }
      FUN_0024f8a8(auStack_138,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                   0x8dc);
      poVar5 = (ostream *)FUN_0024ffcc(auStack_138);
      std::__ostream_insert<char,std::char_traits<char>>(poVar5,"occupancy(",10);
      poVar5 = std::ostream::_M_insert<unsigned_long>((ulong)poVar5);
      std::__ostream_insert<char,std::char_traits<char>>(poVar5,",",1);
      poVar5 = std::ostream::_M_insert<unsigned_long>((ulong)poVar5);
      std::operator<<(poVar5,")");
      pppcVar30 = &local_88;
      FUN_0024ff84(auStack_138);
      ppcVar20 = pppcVar29[0xd];
      local_90 = (char *)((int)pppcVar29[0xc] + -1);
      local_8c = (int)ppcVar20 + -1;
      local_98 = (char **)0x0;
      local_94 = 0;
      local_88 = (char **)0x0;
      local_84 = (char **)0x0;
LAB_0003e406:
      if (ppcVar20 == local_84) {
        if ((pthread_mutex_t *)pppcVar29[0x1f] != (pthread_mutex_t *)0x0) {
          pthread_mutex_unlock((pthread_mutex_t *)pppcVar29[0x1f]);
        }
        FUN_00027560(&local_c8,"2");
        if (local_50 == local_4c) {
          FUN_0002f0c8(&local_54,&local_c8);
        }
        else {
          if (local_50 != (int *)0x0) {
            *local_50 = (int)(local_50 + 2);
            FUN_000274ec(local_50,local_c8,local_c8 + local_c4);
          }
          local_50 = local_50 + 6;
        }
        uVar35 = FUN_0004be44();
        lVar36 = __aeabi_uldivmod((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),1000,0);
        local_140 = (int)lVar36 + (-(int)local_40 - (int)local_48);
        if (local_5c == local_58) {
          local_160 = local_48;
          FUN_00033a18(&local_60,&local_140);
        }
        else {
          if (local_5c != (int *)0x0) {
            *local_5c = local_140;
          }
          local_5c = local_5c + 1;
        }
        local_40 = lVar36 - local_48;
        local_160 = local_48;
        if (local_c8 != auStack_c0) {
          operator_delete(local_c8);
        }
        if (local_158 != (int *)0x0) {
          (**(code **)(*local_158 + 0x38))(local_158,&local_80);
        }
        if (local_164 != 0) {
          FUN_000ef8f4(local_164,&local_80);
        }
        if (*(char *)(iVar12 + 0x54) != '\0') {
          FUN_00032670(auStack_118,&DAT_0048ea28,local_174);
        }
        FUN_00027560(&local_b0,"3");
        if (local_50 == local_4c) {
          FUN_0002f0c8(&local_54,&local_b0);
        }
        else {
          if (local_50 != (int *)0x0) {
            *local_50 = (int)(local_50 + 2);
            FUN_000274ec(local_50,local_b0,local_b0 + local_ac);
          }
          local_50 = local_50 + 6;
        }
        uVar35 = FUN_0004be44();
        lVar36 = __aeabi_uldivmod((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),1000,0);
        local_13c = (int)lVar36 + (-(int)local_40 - (int)local_48);
        if (local_5c == local_58) {
          FUN_00033a18(&local_60);
        }
        else {
          if (local_5c != (int *)0x0) {
            *local_5c = local_13c;
          }
          local_5c = local_5c + 1;
        }
        local_40 = lVar36 - local_48;
        if (local_b0 != auStack_a8) {
          operator_delete(local_b0);
        }
        puVar26 = auStack_120;
        FUN_0024f8a8(puVar26,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                     0x902);
        poVar5 = (ostream *)FUN_0024ffcc(puVar26);
        std::__ostream_insert<char,std::char_traits<char>>(poVar5,"SendOccupancyMap, t=",0x14);
        FUN_00029584(&local_98,&local_60);
        std::__ostream_insert<char,std::char_traits<char>>(poVar5,(char *)local_98,local_94);
        if (local_98 != &local_90) {
          operator_delete(local_98);
        }
      }
      else {
        if (*(char *)(pppcVar29 + 0x21) == '\0') {
LAB_0003e1ba:
          if ((((int)pppcVar29[0xc] <= (int)local_88) || ((int)local_84 < 0)) ||
             ((int)pppcVar29[0xd] <= (int)local_84)) goto LAB_0003e1d4;
          iVar7 = FUN_00203720(pppcVar29,pppcVar30);
          if (iVar7 == 0) {
            uVar24 = 0x80;
          }
          else {
            fVar31 = (float)FUN_00206d50(pppcVar29,pppcVar30);
            lVar8 = lround((1.0 - (double)fVar31) * 255.0);
            uVar24 = (ushort)lVar8 & 0xff;
          }
          sVar3 = FUN_00206dd0(pppcVar29,pppcVar30);
          uVar24 = uVar24 | sVar3 << 8;
          local_b0 = (undefined1 *)CONCAT22(local_b0._2_2_,uVar24);
          if (local_68 == local_64) {
            FUN_000359f4(&local_6c,&local_b0);
          }
          else {
            if (local_68 != (ushort *)0x0) {
              *local_68 = uVar24;
            }
            local_68 = local_68 + 1;
          }
          if ((int)local_88 < (int)local_90) {
            local_88 = (char **)((int)local_88 + 1);
          }
          else {
            local_84 = (char **)((int)local_84 + 1);
            local_88 = local_98;
          }
          if (local_88 != (char **)0x0) {
            if (*(char *)(pppcVar29 + 0x21) == '\0') break;
            goto LAB_0003e41a;
          }
          goto LAB_0003e406;
        }
LAB_0003e41a:
        if ((pthread_mutex_t *)pppcVar29[0x1f] == (pthread_mutex_t *)0x0) {
          cVar15 = '\x01';
        }
        else {
          pthread_mutex_unlock((pthread_mutex_t *)pppcVar29[0x1f]);
          cVar15 = *(char *)(pppcVar29 + 0x21);
        }
        while (cVar15 != '\0') {
          FUN_0004be64(10);
          cVar15 = *(char *)(pppcVar29 + 0x21);
        }
        puVar26 = auStack_130;
        FUN_0024f8a8(puVar26,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                     0x8e7);
        poVar5 = (ostream *)FUN_0024ffcc(puVar26);
        std::operator<<(poVar5,"map growing, fail...");
      }
      FUN_0024ff84(puVar26);
      if (local_6c != (undefined8 *)0x0) {
        operator_delete(local_6c);
      }
      if (local_168 != (char ***)0x0) {
        (*(code *)(*local_168)[1])();
      }
LAB_0003e488:
      piVar10 = local_50;
      if (local_54 != local_50) {
        piVar27 = local_54 + 2;
        piVar28 = local_54;
        do {
          if ((int *)piVar27[-2] != piVar27) {
            operator_delete((int *)piVar27[-2]);
          }
          piVar28 = piVar28 + 6;
          piVar27 = piVar27 + 6;
        } while (piVar10 != piVar28);
        piVar10 = local_54;
      }
      if (piVar10 != (int *)0x0) {
        operator_delete(piVar10);
      }
      if (local_60 != (void *)0x0) {
        operator_delete(local_60);
      }
      if (ppvVar23 != (void **)0x0) {
        FUN_0002eee8(ppvVar23);
      }
      goto LAB_0003e2ea;
    }
    pppcVar4 = pppcVar29;
    pppcVar17 = *(char ****)(puVar25 + 8);
    do {
      if ((int)pppcVar17[4] < *(int *)p_Var6) {
        pppcVar18 = (char ***)pppcVar17[3];
      }
      else {
        pppcVar18 = (char ***)pppcVar17[2];
        pppcVar4 = pppcVar17;
      }
      pppcVar17 = pppcVar18;
    } while (pppcVar18 != (char ***)0x0);
    if ((pppcVar4 == pppcVar30 + 1) || (*(int *)p_Var6 < (int)pppcVar4[4])) goto LAB_0003df1a;
LAB_0003e1fc:
    if (ppvVar23 == (void **)0x0) {
LAB_0003e224:
      if (local_110 != local_10c) goto LAB_0003e22c;
LAB_0003e2c2:
      p_Var6 = local_110;
      ppvVar23 = &local_60;
      FUN_002524a8(ppvVar23,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/cross_build/am580/buildroot/include/cartographer/mapping/id.h"
                   ,0xb6);
      poVar5 = (ostream *)FUN_0024ffcc(ppvVar23);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar5,"Check failed: current_trajectory_ != end_trajectory_ ",0x35);
    }
    else {
      ppvVar16 = ppvVar23 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(ppvVar16);
        pvVar14 = *ppvVar16;
        bVar1 = (bool)hasExclusiveAccess(ppvVar16);
      } while (!bVar1);
      *ppvVar16 = (void *)((int)pvVar14 + -1);
      DataMemoryBarrier(0x1b);
      if (pvVar14 != (void *)0x1) goto LAB_0003e224;
      (**(code **)((int)*ppvVar23 + 8))(ppvVar23);
      DataMemoryBarrier(0x1b);
      ppvVar16 = ppvVar23 + 2;
      do {
        ExclusiveAccess(ppvVar16);
        pvVar14 = *ppvVar16;
        bVar1 = (bool)hasExclusiveAccess(ppvVar16);
      } while (!bVar1);
      *ppvVar16 = (void *)((int)pvVar14 + -1);
      DataMemoryBarrier(0x1b);
      if (pvVar14 != (void *)0x1) goto LAB_0003e224;
      (**(code **)((int)*ppvVar23 + 0xc))(ppvVar23);
      if (local_110 == local_10c) goto LAB_0003e2c2;
LAB_0003e22c:
      p_Var22 = local_10c;
      p_Var6 = local_110;
      local_108 = (_Rb_tree_node_base *)std::_Rb_tree_increment(local_108);
      if (local_108 != p_Var6 + 0x1c) goto LAB_0003de94;
      do {
        p_Var6 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var6);
        local_110 = p_Var6;
        if (p_Var22 == p_Var6) break;
        local_108 = *(_Rb_tree_node_base **)(p_Var6 + 0x24);
      } while (*(_Rb_tree_node_base **)(p_Var6 + 0x24) == p_Var6 + 0x1c);
      if (p_Var6 != p_Var22) goto LAB_0003de9c;
LAB_0003e262:
      local_160 = CONCAT44(local_160._4_4_,(undefined8 *)local_160);
      if (local_104 == p_Var6) goto LAB_0003e2ea;
      ppvVar23 = (void **)&local_80;
      FUN_002524a8(ppvVar23,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/cross_build/am580/buildroot/include/cartographer/mapping/id.h"
                   ,0xab);
      poVar5 = (ostream *)FUN_0024ffcc(ppvVar23);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar5,"Check failed: current_trajectory_ != end_trajectory_ ",0x35);
    }
    FUN_002524ee(ppvVar23);
    ppvVar23[1] = (void *)((int)ppvVar23[1] + 1);
    iVar12 = extraout_r2;
  } while( true );
  if ((int)local_88 < 0) {
LAB_0003e1d4:
    puVar25 = auStack_128;
    FUN_002524a8(puVar25,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                 0x8eb);
    poVar5 = (ostream *)FUN_0024ffcc(puVar25);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar5,"Check failed: probability_grid->limits().Contains(xy_index) ",0x3c);
    FUN_002524ee(puVar25);
    goto LAB_0003e1fc;
  }
  goto LAB_0003e1ba;
}

