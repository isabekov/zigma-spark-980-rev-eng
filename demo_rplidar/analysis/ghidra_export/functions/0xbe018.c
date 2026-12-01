
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_000be018(int param_1,int *param_2)

{
  byte *pbVar1;
  int ****ppppiVar2;
  int iVar3;
  ostream *poVar4;
  undefined4 *puVar5;
  byte bVar6;
  size_t sVar7;
  char *pcVar8;
  char *pcVar9;
  int ****ppppiVar10;
  char *__dest;
  char *pcVar11;
  int iVar12;
  size_t __n;
  void *__dest_00;
  bool bVar13;
  undefined4 uVar14;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  undefined4 extraout_s7;
  float fVar15;
  float fVar16;
  int ***pppiVar17;
  undefined4 local_218;
  undefined4 local_214;
  int local_210;
  int local_20c;
  undefined4 auStack_208 [2];
  undefined4 auStack_200 [2];
  byte *local_1f8;
  byte *local_1f4;
  undefined4 local_1f0;
  void *local_1ec;
  void *local_1e8;
  void *local_1e4;
  int ****local_1e0;
  int ****local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined4 *local_1d0;
  undefined4 *local_1cc;
  undefined1 *local_1c8;
  undefined4 local_1c4;
  undefined1 auStack_1c0 [16];
  undefined1 *local_1b0;
  undefined4 local_1ac;
  undefined1 auStack_1a8 [16];
  undefined1 *local_198;
  undefined4 local_194;
  undefined1 auStack_190 [16];
  undefined4 **local_180;
  undefined4 local_17c;
  undefined4 *local_178;
  undefined4 local_174;
  undefined4 local_170;
  int ****local_168;
  int ***local_164;
  int ****local_160;
  undefined1 *local_15c;
  undefined4 local_158;
  undefined1 *puStack_154;
  undefined4 local_150;
  undefined1 *puStack_14c;
  void *local_148 [3];
  int aiStack_13c [7];
  undefined4 ******local_120;
  undefined4 local_11c;
  undefined1 local_118 [8];
  byte *local_110;
  undefined4 local_10c;
  byte *local_108;
  byte *local_104;
  byte *local_100;
  undefined4 local_fc;
  undefined1 *local_f8;
  undefined1 *local_f4;
  undefined1 local_f0 [4];
  undefined4 local_ec;
  uint auStack_e8 [14];
  size_t local_b0;
  size_t local_ac;
  size_t local_78;
  undefined1 *local_74;
  size_t local_70;
  undefined1 *local_6c;
  undefined4 local_68;
  undefined1 *local_64;
  undefined4 local_60;
  undefined1 *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  size_t *local_50;
  undefined4 *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  
  FUN_000b1878((undefined4 *)(local_148));
  local_1f8 = (byte *)((byte *)0x0);
  local_1f4 = (byte *)((byte *)0x0);
  local_1f0 = 0;
  local_1ec = (void *)((void *)0x0);
  local_1e8 = (void *)((void *)0x0);
  local_1e4 = (void *)((void *)0x0);
  iVar3 = (**(code **)(*(int *)*param_2 + 0x24))
                    ((int *)*param_2,&local_1f8,&local_1ec,&local_218,&local_210);
  if (iVar3 == 0) {
    ceres_24f8a8((undefined4 *)(auStack_208),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x1f07));
    poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_208)));
    std__operator(poVar4,"relocation: create safe gridmap fail");
    ceres_24ff84((undefined4 *)(auStack_208));
    *(undefined1 *)(param_1 + 0x4790) = 0;
    goto LAB_000be0a6;
  }
  FUN_000ad0b4((uint *)((uint *)&local_1c8),(char *)("1"));
  FUN_000723e8((int *)((int *)local_148),(undefined4 *)(&local_1c8));
  if (local_1c8 != auStack_1c0) {
    operator_delete(local_1c8);
  }
  local_1e8 = (void *)(local_1ec);
  pbVar1 = (byte *)(local_1f8);
  if (local_1e4 != local_1ec) {
    FUN_000741c0((undefined4 *)(&local_1ec));
    pbVar1 = (byte *)(local_1f8);
  }
  for (; local_1f4 != pbVar1; pbVar1 = (byte *)(pbVar1 + 1)) {
    if (*pbVar1 - 0x50 < 0x79) {
      bVar6 = 0;
    }
    else {
      bVar6 = 0xff;
    }
    *pbVar1 = bVar6;
  }
  sVar7 = local_210 * local_20c;
  local_104 = (byte *)(local_1f8 + sVar7);
  local_10c = 0;
  local_fc = 0;
  local_f8 = (undefined1 *)(local_118);
  local_120 = (undefined4 ******)((undefined4 ******)0x42ff4000);
  local_f4 = (undefined1 *)(local_f0);
  local_11c = 2;
  local_ec = 1;
  local_110 = (byte *)(local_1f8);
  local_108 = (byte *)(local_1f8);
  local_100 = (byte *)(local_104);
  FUN_000ad0b4((uint *)((uint *)&local_1b0),(char *)("2"));
  FUN_000723e8((int *)((int *)local_148),(undefined4 *)(&local_1b0));
  if (local_1b0 != auStack_1a8) {
    operator_delete(local_1b0);
  }
  local_78 = 0xffffffff;
  fVar15 = 0.6 / (float)*(double *)(*param_2 + 0x10);
  fVar16 = 0.40000004 / (float)*(double *)(*param_2 + 0x10);
  local_74 = (undefined1 *)((undefined1 *)0xffffffff);
  local_b0 = (size_t)(fVar15 + fVar15 + 1.0);
  pppiVar17 = (int ***)((int ***)(int)(fVar16 + fVar16 + 1.0));
  local_ac = local_b0;
  opencv_369ea0((uint *)(auStack_e8),(uint)(2),(size_t *)(&local_b0),(size_t *)(&local_78));
  local_78 = 0xffffffff;
  local_74 = (undefined1 *)((undefined1 *)0xffffffff);
  local_168 = (int ****)((int ****)pppiVar17);
  local_164 = (int ***)(pppiVar17);
  opencv_369ea0((uint *)(&local_b0),(uint)(2),(size_t *)((size_t *)&local_168),(size_t *)(&local_78));
  opencv_28297c((undefined4 *)(&local_1b0),(undefined4)(&local_120));
  opencv_2829f4((undefined4 *)(&local_198),(undefined4)(&local_120));
  local_4c = (undefined4 *)(&local_48);
  local_78 = 0x42ff0000;
  local_50 = (size_t *)(&local_70);
  local_44 = 0;
  local_48 = 0;
  local_6c = (undefined1 *)((undefined1 *)0x0);
  local_70 = 0;
  local_74 = (undefined1 *)((undefined1 *)0x0);
  local_58 = 0;
  local_5c = (undefined1 *)((undefined1 *)0x0);
  local_60 = 0;
  local_68 = 0;
  local_64 = (undefined1 *)((undefined1 *)0x0);
  local_54 = 0;
  opencv_28297c((undefined4 *)(&local_180),(undefined4)(&local_78));
  local_1c4 = 0xffffffff;
  memset(&local_168,0,0x20);
  local_168 = (int ****)((int ****)0xffffffff);
  local_164 = (int ***)((int ***)&DAT_7fefffff);
  local_160 = (int ****)((int ****)0xffffffff);
  local_15c = (undefined1 *)(&DAT_7fefffff);
  local_158 = 0xffffffff;
  puStack_154 = (undefined1 *)(&DAT_7fefffff);
  local_150 = 0xffffffff;
  puStack_14c = (undefined1 *)(&DAT_7fefffff);
  opencv_36b028((undefined4)(&local_1b0),(undefined4)(&local_198),(undefined4)(&local_180),(undefined4 *)(&local_1c8),(undefined4)(1),(undefined4)(0),(undefined4)(&local_168));
  FUN_00050150((int)((int)&local_78));
  opencv_28297c((undefined4 *)(&local_198),(undefined4)(&local_120));
  opencv_2829f4((undefined4 *)(&local_180),(undefined4)(&local_120));
  opencv_28297c((undefined4 *)(&local_168),(undefined4)(auStack_e8));
  local_1ac = 0xffffffff;
  memset(&local_78,0,0x20);
  local_78 = 0xffffffff;
  local_74 = (undefined1 *)(&DAT_7fefffff);
  local_70 = 0xffffffff;
  local_6c = (undefined1 *)(&DAT_7fefffff);
  local_68 = 0xffffffff;
  local_64 = (undefined1 *)(&DAT_7fefffff);
  local_60 = 0xffffffff;
  local_5c = (undefined1 *)(&DAT_7fefffff);
  opencv_36aff4((undefined4)(&local_198),(undefined4)(&local_180),(undefined4)(&local_168),(undefined4 *)(&local_1b0),(undefined4)(1),(undefined4)(0),(undefined4)(&local_78));
  local_1e0 = (int ****)((int ****)0x0);
  local_1dc = (int ****)((int ****)0x0);
  local_1d8 = 0;
  local_1d4 = 0;
  local_1d0 = (undefined4 *)((undefined4 *)0x0);
  local_1cc = (undefined4 *)((undefined4 *)0x0);
  FUN_000ad5cc((undefined4 *)(&local_78),(undefined4 *******)(&local_120));
  opencv_2829f4((undefined4 *)(&local_180),(undefined4)(&local_78));
  local_164 = (int ***)((int ***)0x8004000c);
  local_15c = (undefined1 *)((undefined1 *)0x0);
  local_158 = 0;
  local_198 = (undefined1 *)((undefined1 *)0x0);
  local_168 = (int ****)((int ****)&DAT_004651c8);
  local_194 = 0;
  local_160 = (int ****)((int ****)&local_1e0);
  opencv_35b17c((undefined4 *)(&local_180),(int *)((int *)&local_168),(undefined4)(0),(undefined4)(2),(undefined4 *)(&local_198));
  ppppiVar2 = (int ****)(local_1dc);
  if (local_1dc != local_1e0) {
    iVar12 = 0;
    ppppiVar10 = (int ****)(local_1e0);
    do {
      local_15c = (undefined1 *)((undefined1 *)0x0);
      local_158 = 0;
      local_164 = (int ***)((int ***)0x8003000c);
      local_168 = (int ****)((int ****)&PTR_FUN_0028c4bc_1_00465190);
      local_160 = (int ****)(ppppiVar10);
      uVar14 = opencv_35c1c8((undefined4 *)(&local_168),(undefined4)(0));
      if (BITCAST(double, CONCAT44(extraout_s1,uVar14)) < 100.0) {
        if (local_1d0 == local_1cc) {
          FUN_000542d8((undefined4 *)(&local_1d4),(undefined4 *)(ppppiVar10));
        }
        else {
          if (local_1d0 != (undefined4 *)0x0) {
            FUN_000bdfb4((undefined4 *)(local_1d0),(int *)((int *)ppppiVar10));
          }
          local_1d0 = (undefined4 *)(local_1d0 + 3);
        }
      }
      ppppiVar10 = (int ****)(ppppiVar10 + 3);
      if (400.0 < BITCAST(double, CONCAT44(extraout_s1,uVar14))) {
        iVar12 = iVar3;
      }
    } while (ppppiVar2 != ppppiVar10);
    if (iVar12 != 0) {
      opencv_2829f4((undefined4 *)(&local_198),(undefined4)(&local_120));
      local_17c = 0x8004000c;
      local_174 = 0;
      local_170 = 0;
      local_180 = (undefined4 **)((undefined4 **)&PTR_FUN_0028c4bc_1_00465190);
      local_178 = (undefined4 *)(&local_1d4);
      memset(&local_168,0,0x20);
      puVar5 = (undefined4 *)(opencv_282bf4());
      local_1ac = 0;
      opencv_35b1b0((undefined4)(extraout_s0),(undefined4)(extraout_s1_00),(undefined4)(extraout_s2),(undefined4)(extraout_s3),(undefined4)(extraout_s4),(undefined4)(extraout_s5),
                    (undefined4)(extraout_s6),(undefined4)(extraout_s7),(undefined4 *)(&local_198),(int *)((int *)&local_180),(void **)((void **)0xffffffff),
                    (undefined8 *)((undefined8 *)&local_168),(undefined4)(0xffffffff),(undefined4)(8),(undefined4 *)(puVar5),(int)(0x7fffffff),(undefined4 *)(&local_1b0));
    }
  }
  opencv_28297c((undefined4 *)(&local_1b0),(undefined4)(&local_120));
  opencv_2829f4((undefined4 *)(&local_198),(undefined4)(&local_120));
  opencv_28297c((undefined4 *)(&local_180),(undefined4)(&local_b0));
  local_1c4 = 0xffffffff;
  memset(&local_168,0,0x20);
  local_168 = (int ****)((int ****)0xffffffff);
  local_164 = (int ***)((int ***)&DAT_7fefffff);
  local_160 = (int ****)((int ****)0xffffffff);
  local_15c = (undefined1 *)(&DAT_7fefffff);
  local_158 = 0xffffffff;
  puStack_154 = (undefined1 *)(&DAT_7fefffff);
  local_150 = 0xffffffff;
  puStack_14c = (undefined1 *)(&DAT_7fefffff);
  opencv_36b028((undefined4)(&local_1b0),(undefined4)(&local_198),(undefined4)(&local_180),(undefined4 *)(&local_1c8),(undefined4)(1),(undefined4)(0),(undefined4)(&local_168));
  FUN_000ad0b4((uint *)((uint *)&local_198),(char *)("3"));
  FUN_000723e8((int *)((int *)local_148),(undefined4 *)(&local_198));
  if (local_198 != auStack_190) {
    operator_delete(local_198);
  }
  pbVar1 = (byte *)(local_110);
  pcVar8 = (char *)(*(char **)(param_1 + 0x4774));
  if ((uint)(*(int *)(param_1 + 0x477c) - (int)pcVar8) < sVar7) {
    __dest = (char *)(operator_new(sVar7));
    if (sVar7 != 0) {
      memmove(__dest,pbVar1,sVar7);
    }
    if (*(void **)(param_1 + 0x4774) != (void *)0x0) {
      operator_delete(*(void **)(param_1 + 0x4774));
    }
    pcVar8 = (char *)(__dest + sVar7);
    *(char **)(param_1 + 0x4774) = (char *)(__dest);
    *(char **)(param_1 + 0x4778) = (char *)(pcVar8);
    *(char **)(param_1 + 0x477c) = (char *)(pcVar8);
  }
  else {
    __dest_00 = (void *)(*(void **)(param_1 + 0x4778));
    __n = (int)__dest_00 - (int)pcVar8;
    if (__n < sVar7) {
      if (__n != 0) {
        memmove(pcVar8,local_110,__n);
        __dest_00 = (void *)(*(void **)(param_1 + 0x4778));
      }
      sVar7 = sVar7 - __n;
      if (sVar7 != 0) {
        memmove(__dest_00,pbVar1 + __n,sVar7);
      }
      pcVar8 = (char *)((char *)((int)__dest_00 + sVar7));
      *(char **)(param_1 + 0x4778) = (char *)(pcVar8);
      __dest = (char *)(*(char **)(param_1 + 0x4774));
    }
    else {
      if (sVar7 == 0) {
        __dest = (char *)(pcVar8);
      }
      else {
        pcVar8 = (char *)(memmove(pcVar8,local_110,sVar7));
        __dest = (char *)(*(char **)(param_1 + 0x4774));
      }
      pcVar8 = (char *)(pcVar8 + sVar7);
      *(char **)(param_1 + 0x4778) = (char *)(pcVar8);
    }
  }
  iVar12 = (int)pcVar8 - (int)__dest;
  *(undefined4 *)(param_1 + 0x4784) = local_214;
  *(undefined4 *)(param_1 + 0x4780) = local_218;
  *(int *)(param_1 + 0x4788) = local_210;
  *(int *)(param_1 + 0x478c) = local_20c;
  if (iVar12 >> 2 < 1) {
LAB_000be602:
    if (iVar12 == 2) {
LAB_000be712:
      if (*__dest != '\0') goto LAB_000be722;
      __dest = (char *)(__dest + 1);
    }
    else {
      if (iVar12 == 3) {
        if (*__dest != '\0') goto LAB_000be722;
        __dest = (char *)(__dest + 1);
        goto LAB_000be712;
      }
      if (iVar12 != 1) {
        bVar13 = false;
        goto LAB_000be61a;
      }
    }
    if (*__dest == '\0') {
      bVar13 = false;
    }
    else {
LAB_000be722:
      bVar13 = __dest != pcVar8;
    }
  }
  else {
    if (*__dest == '\0') {
      if (__dest[1] == '\0') {
        if (__dest[2] == '\0') {
          pcVar9 = (char *)(__dest + (iVar12 >> 2) * 4);
          pcVar11 = (char *)(__dest);
          if (__dest[3] == '\0') {
            while (__dest = (char *)(pcVar11 + 4), pcVar9 != __dest) {
              if (pcVar11[4] != '\0') goto LAB_000be72c;
              if (pcVar11[5] != '\0') {
                __dest = (char *)(pcVar11 + 5);
                goto LAB_000be722;
              }
              if (pcVar11[6] != '\0') {
                __dest = (char *)(pcVar11 + 6);
                goto LAB_000be722;
              }
              if (pcVar11[7] != '\0') {
                __dest = (char *)(pcVar11 + 7);
                goto LAB_000be722;
              }
              pcVar11 = (char *)(__dest);
            }
            iVar12 = (int)pcVar8 - (int)pcVar9;
            __dest = (char *)(pcVar9);
            goto LAB_000be602;
          }
          __dest = (char *)(__dest + 3);
        }
        else {
          __dest = (char *)(__dest + 2);
        }
      }
      else {
        __dest = (char *)(__dest + 1);
      }
      goto LAB_000be722;
    }
LAB_000be72c:
    bVar13 = __dest != pcVar8;
  }
LAB_000be61a:
  *(bool *)(param_1 + 0x4790) = bVar13;
  FUN_000ad0b4((uint *)((uint *)&local_180),(char *)("4"));
  FUN_000723e8((int *)((int *)local_148),(undefined4 *)(&local_180));
  if (local_180 != &local_178) {
    operator_delete(local_180);
  }
  ceres_24f8a8((undefined4 *)(auStack_200),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc")
               ,(undefined4)(0x1f4e));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_200)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"create_safe_gridmap, t=",0x17);
  FUN_00029584((uint *)((uint *)&local_168),(int *)((int *)local_148));
  std____ostream_insert_char_std__char_traits_char(poVar4,(char *)local_168,(int)local_164);
  if ((int *****)local_168 != &local_160) {
    operator_delete(local_168);
  }
  ceres_24ff84((undefined4 *)(auStack_200));
  FUN_00050150((int)((int)&local_78));
  FUN_00051af0((undefined4 *)(&local_1d4));
  FUN_00051af0((undefined4 *)(&local_1e0));
  FUN_00050150((int)((int)&local_b0));
  FUN_00050150((int)((int)auStack_e8));
  FUN_00050150((int)((int)&local_120));
LAB_000be0a6:
  if (local_1ec != (void *)0x0) {
    operator_delete(local_1ec);
  }
  if (local_1f8 != (byte *)0x0) {
    operator_delete(local_1f8);
  }
  FUN_0002cfb8((int *)(aiStack_13c));
  if (local_148[0] != (void *)0x0) {
    operator_delete(local_148[0]);
  }
  return iVar3;
}

