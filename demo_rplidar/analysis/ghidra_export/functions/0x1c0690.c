
/* WARNING: Removing unreachable block (ram,0x001c217c) */
/* WARNING: Removing unreachable block (ram,0x001c2180) */
/* WARNING: Removing unreachable block (ram,0x001c219a) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_001c0690(int *param_1,undefined4 param_2,int *param_3,int param_4,undefined1 *param_5)

{
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  undefined4 *puVar6;
  void *pvVar7;
  void **ppvVar8;
  int iVar9;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  int iVar16;
  undefined4 *puVar17;
  int *piVar18;
  void **ppvVar19;
  int *piVar20;
  uint uVar21;
  undefined4 *puVar22;
  uint uVar23;
  bool bVar24;
  undefined8 uVar25;
  int *local_1c4;
  int *local_1c0;
  undefined1 **local_1b8;
  undefined1 **local_1b4;
  int *local_1ac;
  void **local_1a4;
  int local_19c;
  int local_190;
  undefined4 *local_18c;
  undefined4 *local_188;
  int local_184;
  void *local_180;
  void *local_17c;
  int local_178;
  undefined1 auStack_174 [4];
  undefined4 local_170;
  undefined4 *local_16c;
  undefined4 *local_168;
  undefined4 *local_164;
  int local_160;
  int local_158;
  int iStack_154;
  undefined8 local_150;
  int local_148;
  undefined4 *local_144;
  undefined4 *local_140;
  int local_13c;
  void *local_138;
  void *local_134;
  int local_130;
  undefined1 auStack_12c [4];
  undefined4 local_128;
  undefined4 *local_124;
  undefined4 *local_120;
  undefined4 *local_11c;
  int local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined1 *local_100;
  undefined4 *local_fc;
  undefined4 *local_f8;
  int local_f4;
  void *local_f0;
  void *local_ec;
  int local_e8;
  undefined1 auStack_e4 [4];
  undefined4 local_e0;
  undefined4 *local_dc;
  undefined4 *local_d8;
  undefined4 *local_d4;
  int local_d0;
  int local_c8;
  int iStack_c4;
  undefined8 local_c0;
  undefined1 *local_b8;
  undefined4 *local_b4;
  undefined4 *local_b0;
  void *local_ac;
  void *local_a8;
  void *local_a4;
  void *local_a0;
  undefined1 auStack_9c [4];
  void *local_98;
  void **local_94;
  void **local_90;
  void **local_8c;
  int local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined1 *local_70;
  undefined4 *local_6c;
  undefined4 *local_68;
  int local_64;
  void *local_60;
  void *local_5c;
  int local_58;
  undefined1 auStack_54 [4];
  void *local_50;
  void **local_4c;
  void **local_48;
  void **local_44;
  int local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  iVar12 = (int)param_3 - (int)param_1;
  if (0x4c7 < iVar12) {
    local_1ac = (int *)(param_3);
    if (param_4 != 0) {
      local_1ac = (int *)(param_3);
      local_19c = param_4;
LAB_001c06ca:
      local_190 = param_1[0x12];
      puVar6 = (undefined4 *)((undefined4 *)param_1[0x14]);
      puVar22 = (undefined4 *)((undefined4 *)param_1[0x13]);
      uVar21 = (int)puVar6 - (int)puVar22;
      local_19c = local_19c + -1;
      iVar12 = (((int)local_1ac - (int)param_1 >> 3) * 0x38e38e39) / 2;
      piVar20 = (int *)(local_1ac + -0x12);
      local_18c = (undefined4 *)((undefined4 *)0x0);
      local_188 = (undefined4 *)((undefined4 *)0x0);
      local_184 = 0;
      piVar18 = (int *)(param_1 + iVar12 * 0x12);
      puVar1 = (undefined4 *)((undefined4 *)0x0);
      if ((int)uVar21 >> 3 != 0) {
        if (0x1fffffff < (uint)((int)uVar21 >> 3)) goto LAB_001c265e;
        puVar1 = (undefined4 *)(operator_new(uVar21));
        puVar22 = (undefined4 *)((undefined4 *)param_1[0x13]);
        puVar6 = (undefined4 *)((undefined4 *)param_1[0x14]);
      }
      local_184 = uVar21 + (int)puVar1;
      local_188 = (undefined4 *)(puVar1);
      if (puVar22 != puVar6) {
        puVar15 = (undefined4 *)(puVar22);
        puVar17 = (undefined4 *)(puVar1);
        do {
          if (puVar17 != (undefined4 *)0x0) {
            *puVar17 = *puVar15;
            puVar17[1] = puVar15[1];
          }
          puVar15 = (undefined4 *)(puVar15 + 2);
          puVar17 = (undefined4 *)(puVar17 + 2);
        } while (puVar15 != puVar6);
        local_188 = (undefined4 *)((undefined4 *)
                    ((int)puVar1 + ((int)puVar15 - (int)(puVar22 + 2) & 0xfffffff8U) + 8));
      }
      pvVar7 = (void *)((void *)param_1[0x16]);
      uVar21 = param_1[0x17] - (int)pvVar7;
      local_180 = (void *)((void *)0x0);
      local_17c = (void *)((void *)0x0);
      local_178 = 0;
      pvVar2 = (void *)((void *)0x0);
      local_18c = (undefined4 *)(puVar1);
      if ((int)uVar21 >> 2 == 0) {
        iVar13 = 0;
        uVar23 = uVar21;
      }
      else {
        if (0x3fffffff < (uint)((int)uVar21 >> 2)) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        pvVar2 = (void *)(operator_new(uVar21));
        pvVar7 = (void *)((void *)param_1[0x16]);
        uVar23 = param_1[0x17] - (int)pvVar7;
        iVar13 = (int)uVar23 >> 2;
      }
      local_178 = uVar21 + (int)pvVar2;
      local_180 = (void *)(pvVar2);
      if (iVar13 != 0) {
        local_17c = (void *)(pvVar2);
        pvVar2 = (void *)(memmove(pvVar2,pvVar7,uVar23));
      }
      local_17c = (void *)((void *)((int)pvVar2 + uVar23));
      local_168 = (undefined4 *)(&local_170);
      local_16c = (undefined4 *)((undefined4 *)0x0);
      local_170 = 0;
      local_160 = 0;
      local_164 = (undefined4 *)(local_168);
      if ((undefined4 *)param_1[0x1b] != (undefined4 *)0x0) {
        local_70 = (undefined1 *)(auStack_174);
        local_16c = (undefined4 *)(FUN_0012e85c((undefined4)(local_70),(undefined4 *)((undefined4 *)param_1[0x1b]),(undefined4)(local_168),(undefined4)(&local_70)));
        local_168 = (undefined4 *)(local_16c);
        while( true ) {
          local_164 = (undefined4 *)(local_16c);
          if ((undefined4 *)local_168[2] == (undefined4 *)0x0) break;
          local_168 = (undefined4 *)((undefined4 *)local_168[2]);
        }
        for (; (undefined4 *)local_164[3] != (undefined4 *)0x0;
            local_164 = (undefined4 *)((undefined4 *)local_164[3])) {
        }
        local_160 = param_1[0x1e];
      }
      puVar22 = (undefined4 *)((undefined4 *)piVar18[2]);
      puVar6 = (undefined4 *)((undefined4 *)piVar18[1]);
      local_158 = param_1[0x20];
      iStack_154 = param_1[0x21];
      local_150 = *(undefined8 *)(param_1 + 0x22);
      uVar21 = (int)puVar22 - (int)puVar6;
      local_70 = (undefined1 *)((undefined1 *)param_1[iVar12 * 0x12]);
      local_6c = (undefined4 *)((undefined4 *)0x0);
      local_68 = (undefined4 *)((undefined4 *)0x0);
      local_64 = 0;
      puVar1 = (undefined4 *)((undefined4 *)0x0);
      if ((int)uVar21 >> 3 != 0) {
        if (0x1fffffff < (uint)((int)uVar21 >> 3)) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        puVar1 = (undefined4 *)(operator_new(uVar21));
        puVar6 = (undefined4 *)((undefined4 *)piVar18[1]);
        puVar22 = (undefined4 *)((undefined4 *)piVar18[2]);
      }
      local_64 = uVar21 + (int)puVar1;
      local_68 = (undefined4 *)(puVar1);
      if (puVar6 != puVar22) {
        puVar15 = (undefined4 *)(puVar1);
        puVar17 = (undefined4 *)(puVar6);
        do {
          if (puVar15 != (undefined4 *)0x0) {
            *puVar15 = *puVar17;
            puVar15[1] = puVar17[1];
          }
          puVar17 = (undefined4 *)(puVar17 + 2);
          puVar15 = (undefined4 *)(puVar15 + 2);
        } while (puVar17 != puVar22);
        local_68 = (undefined4 *)((undefined4 *)
                   ((int)puVar1 + ((int)puVar17 - (int)(puVar6 + 2) & 0xfffffff8U) + 8));
      }
      pvVar2 = (void *)((void *)piVar18[4]);
      local_60 = (void *)((void *)0x0);
      local_5c = (void *)((void *)0x0);
      uVar21 = piVar18[5] - (int)pvVar2;
      local_58 = 0;
      local_6c = (undefined4 *)(puVar1);
      if ((int)uVar21 >> 2 == 0) {
        iVar13 = 0;
        local_5c = (void *)((void *)0x0);
        uVar23 = uVar21;
      }
      else {
        if (0x3fffffff < (uint)((int)uVar21 >> 2)) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        local_5c = (void *)(operator_new(uVar21));
        pvVar2 = (void *)((void *)piVar18[4]);
        uVar23 = piVar18[5] - (int)pvVar2;
        iVar13 = (int)uVar23 >> 2;
      }
      local_58 = uVar21 + (int)local_5c;
      local_60 = (void *)(local_5c);
      if (iVar13 != 0) {
        local_5c = (void *)(memmove(local_5c,pvVar2,uVar23));
      }
      local_5c = (void *)((void *)((int)local_5c + uVar23));
      local_50 = (void *)((void *)0x0);
      local_4c = (void **)((void **)0x0);
      local_40 = 0;
      local_48 = (void **)(&local_50);
      local_44 = (void **)(&local_50);
      if ((undefined4 *)piVar18[9] != (undefined4 *)0x0) {
        local_b8 = (undefined1 *)(auStack_54);
        local_4c = (void **)((void **)FUN_0012e85c((undefined4)(local_b8),(undefined4 *)((undefined4 *)piVar18[9]),(undefined4)(&local_50),(undefined4)(&local_b8)));
        local_48 = (void **)(local_4c);
        while( true ) {
          local_44 = (void **)(local_4c);
          if (local_48[2] == (void **)0x0) break;
          local_48 = (void **)(local_48[2]);
        }
        for (; local_44[3] != (void **)0x0; local_44 = (void **)(local_44[3])) {
        }
        local_40 = piVar18[0xc];
      }
      local_38 = *(undefined8 *)(piVar18 + 0xe);
      local_30 = *(undefined8 *)(piVar18 + 0x10);
      iVar13 = (*(code *)param_5)(&local_190,&local_70);
      ppvVar8 = (void **)(local_4c);
      while (ppvVar8 != (void **)0x0) {
        FUN_0003226c((undefined4)(auStack_54),(void *)(ppvVar8[3]));
        ppvVar19 = (void **)(ppvVar8[2]);
        operator_delete(ppvVar8);
        ppvVar8 = (void **)(ppvVar19);
      }
      if (local_60 != (void *)0x0) {
        operator_delete(local_60);
      }
      if (local_6c != (undefined4 *)0x0) {
        operator_delete(local_6c);
      }
      puVar1 = (undefined4 *)(local_16c);
      while (puVar1 != (undefined4 *)0x0) {
        FUN_0003226c((undefined4)(auStack_174),(void *)((void *)puVar1[3]));
        puVar6 = (undefined4 *)((undefined4 *)puVar1[2]);
        operator_delete(puVar1);
        puVar1 = (undefined4 *)(puVar6);
      }
      if (local_180 != (void *)0x0) {
        operator_delete(local_180);
      }
      if (local_18c != (undefined4 *)0x0) {
        operator_delete(local_18c);
      }
      if (iVar13 == 0) {
        puVar1 = (undefined4 *)((undefined4 *)param_1[0x14]);
        puVar6 = (undefined4 *)((undefined4 *)param_1[0x13]);
        local_100 = (undefined1 *)((undefined1 *)param_1[0x12]);
        uVar21 = (int)puVar1 - (int)puVar6;
        local_fc = (undefined4 *)((undefined4 *)0x0);
        if ((int)uVar21 >> 3 != 0) {
          local_f4 = 0;
          local_f8 = (undefined4 *)(local_fc);
          if (0x1fffffff < (uint)((int)uVar21 >> 3)) goto LAB_001c265e;
          local_fc = (undefined4 *)((undefined4 *)iVar13);
          local_f8 = (undefined4 *)((undefined4 *)iVar13);
          local_f4 = iVar13;
          local_fc = (undefined4 *)(operator_new(uVar21));
          puVar6 = (undefined4 *)((undefined4 *)param_1[0x13]);
          puVar1 = (undefined4 *)((undefined4 *)param_1[0x14]);
        }
        local_f4 = uVar21 + (int)local_fc;
        local_f8 = (undefined4 *)(local_fc);
        if (puVar1 != puVar6) {
          puVar22 = (undefined4 *)(puVar6);
          puVar15 = (undefined4 *)(local_fc);
          do {
            if (puVar15 != (undefined4 *)0x0) {
              *puVar15 = *puVar22;
              puVar15[1] = puVar22[1];
            }
            puVar22 = (undefined4 *)(puVar22 + 2);
            puVar15 = (undefined4 *)(puVar15 + 2);
          } while (puVar22 != puVar1);
          local_f8 = (undefined4 *)((undefined4 *)
                     ((int)local_fc + ((int)puVar22 - (int)(puVar6 + 2) & 0xfffffff8U) + 8));
        }
        pvVar2 = (void *)((void *)param_1[0x16]);
        local_f0 = (void *)((void *)0x0);
        local_ec = (void *)((void *)0x0);
        uVar21 = param_1[0x17] - (int)pvVar2;
        local_e8 = 0;
        if ((int)uVar21 >> 2 == 0) {
          iVar13 = 0;
          local_ec = (void *)((void *)0x0);
          uVar23 = uVar21;
        }
        else {
          if (0x3fffffff < (uint)((int)uVar21 >> 2)) {
                    /* WARNING: Subroutine does not return */
            std____throw_bad_alloc();
          }
          local_ec = (void *)(operator_new(uVar21));
          pvVar2 = (void *)((void *)param_1[0x16]);
          uVar23 = param_1[0x17] - (int)pvVar2;
          iVar13 = (int)uVar23 >> 2;
        }
        local_e8 = uVar21 + (int)local_ec;
        local_f0 = (void *)(local_ec);
        if (iVar13 != 0) {
          local_ec = (void *)(memmove(local_ec,pvVar2,uVar23));
        }
        local_ec = (void *)((void *)((int)local_ec + uVar23));
        local_d8 = (undefined4 *)(&local_e0);
        local_dc = (undefined4 *)((undefined4 *)0x0);
        local_e0 = 0;
        local_d0 = 0;
        local_d4 = (undefined4 *)(local_d8);
        if ((undefined4 *)param_1[0x1b] != (undefined4 *)0x0) {
          local_70 = (undefined1 *)(auStack_e4);
          local_dc = (undefined4 *)(FUN_0012e85c((undefined4)(local_70),(undefined4 *)((undefined4 *)param_1[0x1b]),(undefined4)(local_d8),(undefined4)(&local_70)));
          local_d8 = (undefined4 *)(local_dc);
          while( true ) {
            local_d4 = (undefined4 *)(local_dc);
            if ((undefined4 *)local_d8[2] == (undefined4 *)0x0) break;
            local_d8 = (undefined4 *)((undefined4 *)local_d8[2]);
          }
          for (; (undefined4 *)local_d4[3] != (undefined4 *)0x0;
              local_d4 = (undefined4 *)((undefined4 *)local_d4[3])) {
          }
          local_d0 = param_1[0x1e];
        }
        local_c8 = param_1[0x20];
        iStack_c4 = param_1[0x21];
        local_c0 = *(undefined8 *)(param_1 + 0x22);
        puVar6 = (undefined4 *)((undefined4 *)local_1ac[-0x10]);
        puVar22 = (undefined4 *)((undefined4 *)local_1ac[-0x11]);
        local_70 = (undefined1 *)((undefined1 *)local_1ac[-0x12]);
        local_6c = (undefined4 *)((undefined4 *)0x0);
        uVar21 = (int)puVar6 - (int)puVar22;
        local_68 = (undefined4 *)((undefined4 *)0x0);
        local_64 = 0;
        puVar1 = (undefined4 *)((undefined4 *)0x0);
        if ((int)uVar21 >> 3 != 0) {
          if (0x1fffffff < (uint)((int)uVar21 >> 3)) {
                    /* WARNING: Subroutine does not return */
            std____throw_bad_alloc();
          }
          puVar1 = (undefined4 *)(operator_new(uVar21));
          puVar22 = (undefined4 *)((undefined4 *)local_1ac[-0x11]);
          puVar6 = (undefined4 *)((undefined4 *)local_1ac[-0x10]);
        }
        local_64 = uVar21 + (int)puVar1;
        local_68 = (undefined4 *)(puVar1);
        if (puVar22 != puVar6) {
          puVar15 = (undefined4 *)(puVar1);
          puVar17 = (undefined4 *)(puVar22);
          do {
            if (puVar15 != (undefined4 *)0x0) {
              *puVar15 = *puVar17;
              puVar15[1] = puVar17[1];
            }
            puVar17 = (undefined4 *)(puVar17 + 2);
            puVar15 = (undefined4 *)(puVar15 + 2);
          } while (puVar17 != puVar6);
          local_68 = (undefined4 *)((undefined4 *)
                     ((int)puVar1 + ((int)puVar17 - (int)(puVar22 + 2) & 0xfffffff8U) + 8));
        }
        local_60 = (void *)((void *)0x0);
        local_5c = (void *)((void *)0x0);
        pvVar2 = (void *)((void *)local_1ac[-0xe]);
        local_58 = 0;
        uVar21 = local_1ac[-0xd] - (int)pvVar2;
        local_6c = (undefined4 *)(puVar1);
        if ((int)uVar21 >> 2 == 0) {
          iVar13 = 0;
          local_5c = (void *)((void *)0x0);
          uVar23 = uVar21;
        }
        else {
          if (0x3fffffff < (uint)((int)uVar21 >> 2)) {
                    /* WARNING: Subroutine does not return */
            std____throw_bad_alloc();
          }
          local_5c = (void *)(operator_new(uVar21));
          pvVar2 = (void *)((void *)local_1ac[-0xe]);
          uVar23 = local_1ac[-0xd] - (int)pvVar2;
          iVar13 = (int)uVar23 >> 2;
        }
        local_58 = uVar21 + (int)local_5c;
        local_60 = (void *)(local_5c);
        if (iVar13 != 0) {
          local_5c = (void *)(memmove(local_5c,pvVar2,uVar23));
        }
        local_5c = (void *)((void *)((int)local_5c + uVar23));
        local_50 = (void *)((void *)0x0);
        local_4c = (void **)((void **)0x0);
        local_40 = 0;
        local_48 = (void **)(&local_50);
        local_44 = (void **)(&local_50);
        if ((undefined4 *)local_1ac[-9] != (undefined4 *)0x0) {
          local_b8 = (undefined1 *)(auStack_54);
          local_4c = (void **)((void **)FUN_0012e85c((undefined4)(local_b8),(undefined4 *)((undefined4 *)local_1ac[-9]),(undefined4)(&local_50),(undefined4)(&local_b8)))
          ;
          local_48 = (void **)(local_4c);
          while( true ) {
            local_44 = (void **)(local_4c);
            if (local_48[2] == (void **)0x0) break;
            local_48 = (void **)(local_48[2]);
          }
          for (; local_44[3] != (void **)0x0; local_44 = (void **)(local_44[3])) {
          }
          local_40 = local_1ac[-6];
        }
        local_38 = *(undefined8 *)(local_1ac + -4);
        local_30 = *(undefined8 *)(local_1ac + -2);
        iVar13 = (*(code *)param_5)(&local_100,&local_70);
        ppvVar8 = (void **)(local_4c);
        while (ppvVar8 != (void **)0x0) {
          FUN_0003226c((undefined4)(auStack_54),(void *)(ppvVar8[3]));
          ppvVar19 = (void **)(ppvVar8[2]);
          operator_delete(ppvVar8);
          ppvVar8 = (void **)(ppvVar19);
        }
        if (local_60 != (void *)0x0) {
          operator_delete(local_60);
        }
        if (local_6c != (undefined4 *)0x0) {
          operator_delete(local_6c);
        }
        puVar1 = (undefined4 *)(local_dc);
        while (puVar1 != (undefined4 *)0x0) {
          FUN_0003226c((undefined4)(auStack_e4),(void *)((void *)puVar1[3]));
          puVar6 = (undefined4 *)((undefined4 *)puVar1[2]);
          operator_delete(puVar1);
          puVar1 = (undefined4 *)(puVar6);
        }
        if (local_f0 != (void *)0x0) {
          operator_delete(local_f0);
        }
        if (local_fc != (undefined4 *)0x0) {
          operator_delete(local_fc);
        }
        if (iVar13 == 0) {
          FUN_001adb60((undefined4 *)(&local_70),(undefined4 *)(piVar18));
          FUN_001adb60((undefined4 *)(&local_b8),(undefined4 *)(piVar20));
          pvVar2 = (void *)((void *)(*(code *)param_5)(&local_70,&local_b8));
          ppvVar8 = (void **)(local_94);
          while (ppvVar8 != (void **)0x0) {
            FUN_0003226c((undefined4)(auStack_9c),(void *)(ppvVar8[3]));
            ppvVar19 = (void **)(ppvVar8[2]);
            operator_delete(ppvVar8);
            ppvVar8 = (void **)(ppvVar19);
          }
          if (local_a8 != (void *)0x0) {
            operator_delete(local_a8);
          }
          if (local_b4 != (undefined4 *)0x0) {
            operator_delete(local_b4);
          }
          ppvVar8 = (void **)(local_4c);
          while (ppvVar8 != (void **)0x0) {
            FUN_0003226c((undefined4)(auStack_54),(void *)(ppvVar8[3]));
            ppvVar19 = (void **)(ppvVar8[2]);
            operator_delete(ppvVar8);
            ppvVar8 = (void **)(ppvVar19);
          }
          if (local_60 != (void *)0x0) {
            operator_delete(local_60);
          }
          if (local_6c != (undefined4 *)0x0) {
            operator_delete(local_6c);
          }
          if (pvVar2 != (void *)0x0) {
            local_70 = (undefined1 *)((undefined1 *)*param_1);
            local_6c = (undefined4 *)((undefined4 *)param_1[1]);
            local_68 = (undefined4 *)((undefined4 *)param_1[2]);
            ppvVar8 = (void **)((void **)param_1[9]);
            param_1[1] = 0;
            local_64 = param_1[3];
            local_60 = (void *)((void *)param_1[4]);
            local_5c = (void *)((void *)param_1[5]);
            local_58 = param_1[6];
            param_1[2] = 0;
            param_1[3] = 0;
            local_50 = (void *)((void *)0x0);
            local_4c = (void **)((void **)0x0);
            param_1[4] = 0;
            param_1[5] = 0;
            param_1[6] = 0;
            local_40 = 0;
            local_48 = (void **)(&local_50);
            local_44 = (void **)(&local_50);
            if (ppvVar8 != (void **)0x0) {
              local_48 = (void **)((void **)param_1[10]);
              local_44 = (void **)((void **)param_1[0xb]);
              local_40 = param_1[0xc];
              ppvVar8[1] = (void *)(&local_50);
              param_1[9] = 0;
              param_1[0xc] = 0;
              param_1[10] = (int)(param_1 + 8);
              param_1[0xb] = (int)(param_1 + 8);
              local_4c = (void **)(ppvVar8);
            }
            local_30 = *(undefined8 *)(param_1 + 0x10);
            local_38 = *(undefined8 *)(param_1 + 0xe);
            FUN_001bf0b0((undefined4 *)(param_1),(undefined4 *)(piVar20));
            FUN_001bf0b0((undefined4 *)(piVar20),(undefined4 *)(&local_70));
            FUN_001a6d04((int)((int)&local_70));
            goto LAB_001c0ea8;
          }
          local_70 = (undefined1 *)((undefined1 *)*param_1);
          iVar13 = param_1[1];
          iVar3 = param_1[2];
          ppvVar8 = (void **)((void **)param_1[9]);
          param_1[1] = 0;
          iVar14 = param_1[3];
          local_60 = (void *)((void *)param_1[4]);
          local_5c = (void *)((void *)param_1[5]);
          local_58 = param_1[6];
          param_1[2] = 0;
          param_1[3] = 0;
          param_1[4] = 0;
          param_1[5] = 0;
          param_1[6] = 0;
          local_40 = 0;
          local_4c = (void **)((void **)0x0);
          local_48 = (void **)(&local_50);
          local_44 = (void **)(&local_50);
          if (ppvVar8 != (void **)0x0) {
            local_48 = (void **)((void **)param_1[10]);
            local_44 = (void **)((void **)param_1[0xb]);
            local_40 = param_1[0xc];
            ppvVar8[1] = (void *)(&local_50);
            local_4c = (void **)(ppvVar8);
          }
          piVar20 = (int *)(param_1 + 8);
          iVar9 = param_1[iVar12 * 0x12];
          param_1[2] = 0;
          param_1[3] = 0;
          param_1[1] = 0;
          iVar16 = piVar18[1];
          local_38 = *(undefined8 *)(param_1 + 0xe);
          *param_1 = iVar9;
          param_1[1] = iVar16;
          local_30 = *(undefined8 *)(param_1 + 0x10);
          piVar18[1] = 0;
          iVar9 = param_1[2];
          param_1[2] = piVar18[2];
          piVar18[2] = iVar9;
          iVar9 = param_1[3];
          param_1[3] = piVar18[3];
          piVar18[3] = iVar9;
          param_1[5] = 0;
          param_1[4] = 0;
          param_1[6] = 0;
          param_1[4] = piVar18[4];
          piVar18[4] = 0;
          iVar9 = param_1[5];
          param_1[5] = piVar18[5];
          piVar18[5] = iVar9;
          iVar9 = param_1[6];
          param_1[6] = piVar18[6];
          piVar18[6] = iVar9;
          param_1[9] = 0;
          param_1[10] = (int)piVar20;
          param_1[0xb] = (int)piVar20;
          iVar9 = piVar18[9];
          param_1[0xc] = 0;
          if (iVar9 != 0) {
            param_1[9] = iVar9;
            iVar16 = piVar18[0xc];
            param_1[10] = piVar18[10];
            param_1[0xb] = piVar18[0xb];
            *(int **)(iVar9 + 4) = (int *)(piVar20);
            piVar18[9] = 0;
            piVar18[10] = (int)(piVar18 + 8);
            piVar18[0xb] = (int)(piVar18 + 8);
            param_1[0xc] = iVar16;
            piVar18[0xc] = 0;
          }
          iVar9 = piVar18[0xf];
          pvVar7 = (void *)((void *)piVar18[1]);
          param_1[0xe] = piVar18[0xe];
          param_1[0xf] = iVar9;
          iVar9 = piVar18[0x11];
          local_6c = (undefined4 *)((undefined4 *)0x0);
          param_1[0x10] = piVar18[0x10];
          param_1[0x11] = iVar9;
          param_1[iVar12 * 0x12] = (int)local_70;
          piVar18[1] = iVar13;
          local_68 = (undefined4 *)((undefined4 *)0x0);
          piVar18[2] = iVar3;
          local_64 = 0;
          piVar18[3] = iVar14;
          local_50 = (void *)(pvVar2);
          if (pvVar7 != (void *)0x0) {
            operator_delete(pvVar7);
          }
          pvVar2 = (void *)((void *)piVar18[4]);
          piVar18[5] = (int)local_5c;
          piVar18[4] = (int)local_60;
          local_60 = (void *)((void *)0x0);
          piVar18[6] = local_58;
          local_5c = (void *)((void *)0x0);
          local_58 = 0;
          if (pvVar2 != (void *)0x0) {
            operator_delete(pvVar2);
          }
          pvVar2 = (void *)((void *)piVar18[9]);
          while (pvVar2 != (void *)0x0) {
            FUN_0003226c((undefined4)(piVar18 + 7),(void *)(*(void **)((int)pvVar2 + 0xc)));
            pvVar7 = (void *)(*(void **)((int)pvVar2 + 8));
            operator_delete(pvVar2);
            pvVar2 = (void *)(pvVar7);
          }
          goto LAB_001c1b60;
        }
        iVar14 = param_1[1];
        local_70 = (undefined1 *)((undefined1 *)*param_1);
        ppvVar8 = (void **)((void **)param_1[9]);
        iVar3 = param_1[3];
        iVar12 = param_1[2];
        iVar9 = param_1[5];
        iVar13 = param_1[4];
        iVar16 = param_1[6];
        param_1[1] = 0;
        local_50 = (void *)((void *)0x0);
        local_4c = (void **)((void **)0x0);
        param_1[2] = 0;
        param_1[3] = 0;
        param_1[4] = 0;
        param_1[5] = 0;
        param_1[6] = 0;
        local_40 = 0;
        local_48 = (void **)(&local_50);
        local_44 = (void **)(&local_50);
        if (ppvVar8 != (void **)0x0) {
          local_48 = (void **)((void **)param_1[10]);
          local_44 = (void **)((void **)param_1[0xb]);
          local_40 = param_1[0xc];
          ppvVar8[1] = (void *)(&local_50);
          local_4c = (void **)(ppvVar8);
        }
        piVar20 = (int *)(param_1 + 8);
        local_30 = *(undefined8 *)(param_1 + 0x10);
        param_1[1] = param_1[0x13];
        *param_1 = param_1[0x12];
        iVar5 = param_1[0x1b];
        local_38 = *(undefined8 *)(param_1 + 0xe);
        param_1[2] = param_1[0x14];
        param_1[4] = param_1[0x16];
        param_1[3] = param_1[0x15];
        param_1[5] = param_1[0x17];
        param_1[10] = (int)piVar20;
        param_1[0xb] = (int)piVar20;
        param_1[0x13] = 0;
        param_1[6] = param_1[0x18];
        param_1[0x14] = 0;
        param_1[0x15] = 0;
        param_1[0x16] = 0;
        param_1[0x17] = 0;
        param_1[0x18] = 0;
        param_1[9] = 0;
        param_1[0xc] = 0;
        if (iVar5 != 0) {
          iVar11 = param_1[0x1e];
          param_1[9] = iVar5;
          param_1[10] = param_1[0x1c];
          param_1[0xb] = param_1[0x1d];
          *(int **)(iVar5 + 4) = (int *)(piVar20);
          param_1[0x1b] = 0;
          param_1[0xc] = iVar11;
          param_1[0x1e] = 0;
          param_1[0x1c] = (int)(param_1 + 0x1a);
          param_1[0x1d] = (int)(param_1 + 0x1a);
        }
        piVar20 = (int *)(param_1 + 0x1a);
        param_1[0xe] = param_1[0x20];
        param_1[0xf] = param_1[0x21];
        param_1[0x12] = (int)local_70;
        local_6c = (undefined4 *)((undefined4 *)0x0);
        param_1[0x10] = param_1[0x22];
        param_1[0x11] = param_1[0x23];
        param_1[0x13] = iVar14;
        param_1[0x14] = iVar12;
        param_1[0x15] = iVar3;
        param_1[0x16] = iVar13;
        param_1[0x17] = iVar9;
        local_68 = (undefined4 *)((undefined4 *)0x0);
        param_1[0x18] = iVar16;
        local_64 = 0;
        local_60 = (void *)((void *)0x0);
        local_5c = (void *)((void *)0x0);
        local_58 = 0;
        bVar24 = false;
        pvVar2 = (void *)((void *)0x0);
        while (bVar24) {
          FUN_0003226c((undefined4)(param_1 + 0x19),(void *)(*(void **)((int)pvVar2 + 0xc)));
          pvVar7 = (void *)(*(void **)((int)pvVar2 + 8));
          operator_delete(pvVar2);
          bVar24 = pvVar7 != (void *)0x0;
          pvVar2 = (void *)(pvVar7);
        }
        param_1[0x1c] = (int)piVar20;
        param_1[0x1d] = (int)piVar20;
        param_1[0x1b] = 0;
        param_1[0x1e] = 0;
        if (local_4c != (void **)0x0) {
          param_1[0x1b] = (int)local_4c;
          param_1[0x1c] = (int)local_48;
          param_1[0x1d] = (int)local_44;
          local_4c[1] = (void *)(piVar20);
          param_1[0x1e] = local_40;
          local_4c = (void **)((void **)0x0);
          local_40 = 0;
          local_48 = (void **)(&local_50);
          local_44 = (void **)(&local_50);
        }
      }
      else {
        puVar22 = (undefined4 *)((undefined4 *)piVar18[2]);
        puVar6 = (undefined4 *)((undefined4 *)piVar18[1]);
        local_148 = param_1[iVar12 * 0x12];
        local_144 = (undefined4 *)((undefined4 *)0x0);
        uVar21 = (int)puVar22 - (int)puVar6;
        local_140 = (undefined4 *)((undefined4 *)0x0);
        local_13c = 0;
        puVar1 = (undefined4 *)((undefined4 *)0x0);
        if ((int)uVar21 >> 3 != 0) {
          if (0x1fffffff < (uint)((int)uVar21 >> 3)) {
LAB_001c265e:
                    /* WARNING: Subroutine does not return */
            std____throw_bad_alloc();
          }
          puVar1 = (undefined4 *)(operator_new(uVar21));
          puVar6 = (undefined4 *)((undefined4 *)piVar18[1]);
          puVar22 = (undefined4 *)((undefined4 *)piVar18[2]);
        }
        local_13c = uVar21 + (int)puVar1;
        local_140 = (undefined4 *)(puVar1);
        if (puVar6 != puVar22) {
          puVar15 = (undefined4 *)(puVar6);
          puVar17 = (undefined4 *)(puVar1);
          do {
            if (puVar17 != (undefined4 *)0x0) {
              *puVar17 = *puVar15;
              puVar17[1] = puVar15[1];
            }
            puVar15 = (undefined4 *)(puVar15 + 2);
            puVar17 = (undefined4 *)(puVar17 + 2);
          } while (puVar15 != puVar22);
          local_140 = (undefined4 *)((undefined4 *)
                      ((int)puVar1 + ((int)puVar15 - (int)(puVar6 + 2) & 0xfffffff8U) + 8));
        }
        pvVar2 = (void *)((void *)piVar18[4]);
        local_138 = (void *)((void *)0x0);
        local_134 = (void *)((void *)0x0);
        uVar21 = piVar18[5] - (int)pvVar2;
        local_130 = 0;
        local_144 = (undefined4 *)(puVar1);
        if ((int)uVar21 >> 2 == 0) {
          iVar13 = 0;
          local_134 = (void *)((void *)0x0);
          uVar23 = uVar21;
        }
        else {
          if (0x3fffffff < (uint)((int)uVar21 >> 2)) {
                    /* WARNING: Subroutine does not return */
            std____throw_bad_alloc();
          }
          local_134 = (void *)(operator_new(uVar21));
          pvVar2 = (void *)((void *)piVar18[4]);
          uVar23 = piVar18[5] - (int)pvVar2;
          iVar13 = (int)uVar23 >> 2;
        }
        local_130 = uVar21 + (int)local_134;
        local_138 = (void *)(local_134);
        if (iVar13 != 0) {
          local_134 = (void *)(memmove(local_134,pvVar2,uVar23));
        }
        local_134 = (void *)((void *)((int)local_134 + uVar23));
        local_120 = (undefined4 *)(&local_128);
        local_124 = (undefined4 *)((undefined4 *)0x0);
        local_128 = 0;
        local_118 = 0;
        local_11c = (undefined4 *)(local_120);
        if ((undefined4 *)piVar18[9] != (undefined4 *)0x0) {
          local_70 = (undefined1 *)(auStack_12c);
          local_124 = (undefined4 *)(FUN_0012e85c((undefined4)(local_70),(undefined4 *)((undefined4 *)piVar18[9]),(undefined4)(local_120),(undefined4)(&local_70)));
          local_120 = (undefined4 *)(local_124);
          while( true ) {
            local_11c = (undefined4 *)(local_124);
            if ((undefined4 *)local_120[2] == (undefined4 *)0x0) break;
            local_120 = (undefined4 *)((undefined4 *)local_120[2]);
          }
          for (; (undefined4 *)local_11c[3] != (undefined4 *)0x0;
              local_11c = (undefined4 *)((undefined4 *)local_11c[3])) {
          }
          local_118 = piVar18[0xc];
        }
        local_110 = *(undefined8 *)(piVar18 + 0xe);
        local_108 = *(undefined8 *)(piVar18 + 0x10);
        puVar6 = (undefined4 *)((undefined4 *)local_1ac[-0x10]);
        puVar22 = (undefined4 *)((undefined4 *)local_1ac[-0x11]);
        local_70 = (undefined1 *)((undefined1 *)local_1ac[-0x12]);
        local_6c = (undefined4 *)((undefined4 *)0x0);
        uVar21 = (int)puVar6 - (int)puVar22;
        local_68 = (undefined4 *)((undefined4 *)0x0);
        local_64 = 0;
        puVar1 = (undefined4 *)((undefined4 *)0x0);
        if ((int)uVar21 >> 3 != 0) {
          if (0x1fffffff < (uint)((int)uVar21 >> 3)) {
                    /* WARNING: Subroutine does not return */
            std____throw_bad_alloc();
          }
          puVar1 = (undefined4 *)(operator_new(uVar21));
          puVar22 = (undefined4 *)((undefined4 *)local_1ac[-0x11]);
          puVar6 = (undefined4 *)((undefined4 *)local_1ac[-0x10]);
        }
        local_64 = uVar21 + (int)puVar1;
        local_68 = (undefined4 *)(puVar1);
        if (puVar22 != puVar6) {
          puVar15 = (undefined4 *)(puVar1);
          puVar17 = (undefined4 *)(puVar22);
          do {
            if (puVar15 != (undefined4 *)0x0) {
              *puVar15 = *puVar17;
              puVar15[1] = puVar17[1];
            }
            puVar17 = (undefined4 *)(puVar17 + 2);
            puVar15 = (undefined4 *)(puVar15 + 2);
          } while (puVar17 != puVar6);
          local_68 = (undefined4 *)((undefined4 *)
                     ((int)puVar1 + ((int)puVar17 - (int)(puVar22 + 2) & 0xfffffff8U) + 8));
        }
        local_60 = (void *)((void *)0x0);
        local_5c = (void *)((void *)0x0);
        pvVar2 = (void *)((void *)local_1ac[-0xe]);
        local_58 = 0;
        uVar21 = local_1ac[-0xd] - (int)pvVar2;
        local_6c = (undefined4 *)(puVar1);
        if ((int)uVar21 >> 2 == 0) {
          iVar13 = 0;
          local_5c = (void *)((void *)0x0);
          uVar23 = uVar21;
        }
        else {
          if (0x3fffffff < (uint)((int)uVar21 >> 2)) {
                    /* WARNING: Subroutine does not return */
            std____throw_bad_alloc();
          }
          local_5c = (void *)(operator_new(uVar21));
          pvVar2 = (void *)((void *)local_1ac[-0xe]);
          uVar23 = local_1ac[-0xd] - (int)pvVar2;
          iVar13 = (int)uVar23 >> 2;
        }
        local_58 = uVar21 + (int)local_5c;
        local_60 = (void *)(local_5c);
        if (iVar13 != 0) {
          local_5c = (void *)(memmove(local_5c,pvVar2,uVar23));
        }
        local_5c = (void *)((void *)((int)local_5c + uVar23));
        local_50 = (void *)((void *)0x0);
        local_4c = (void **)((void **)0x0);
        local_40 = 0;
        local_48 = (void **)(&local_50);
        local_44 = (void **)(&local_50);
        if ((undefined4 *)local_1ac[-9] != (undefined4 *)0x0) {
          local_b8 = (undefined1 *)(auStack_54);
          local_4c = (void **)((void **)FUN_0012e85c((undefined4)(local_b8),(undefined4 *)((undefined4 *)local_1ac[-9]),(undefined4)(&local_50),(undefined4)(&local_b8)))
          ;
          local_48 = (void **)(local_4c);
          while( true ) {
            local_44 = (void **)(local_4c);
            if (local_48[2] == (void **)0x0) break;
            local_48 = (void **)(local_48[2]);
          }
          for (; local_44[3] != (void **)0x0; local_44 = (void **)(local_44[3])) {
          }
          local_40 = local_1ac[-6];
        }
        local_38 = *(undefined8 *)(local_1ac + -4);
        local_30 = *(undefined8 *)(local_1ac + -2);
        iVar13 = (*(code *)param_5)(&local_148,&local_70);
        ppvVar8 = (void **)(local_4c);
        while (ppvVar8 != (void **)0x0) {
          FUN_0003226c((undefined4)(auStack_54),(void *)(ppvVar8[3]));
          ppvVar19 = (void **)(ppvVar8[2]);
          operator_delete(ppvVar8);
          ppvVar8 = (void **)(ppvVar19);
        }
        if (local_60 != (void *)0x0) {
          operator_delete(local_60);
        }
        if (local_6c != (undefined4 *)0x0) {
          operator_delete(local_6c);
        }
        puVar1 = (undefined4 *)(local_124);
        while (puVar1 != (undefined4 *)0x0) {
          FUN_0003226c((undefined4)(auStack_12c),(void *)((void *)puVar1[3]));
          puVar6 = (undefined4 *)((undefined4 *)puVar1[2]);
          operator_delete(puVar1);
          puVar1 = (undefined4 *)(puVar6);
        }
        if (local_138 != (void *)0x0) {
          operator_delete(local_138);
        }
        if (local_144 != (undefined4 *)0x0) {
          operator_delete(local_144);
        }
        if (iVar13 != 0) {
          iVar14 = param_1[1];
          local_70 = (undefined1 *)((undefined1 *)*param_1);
          ppvVar8 = (void **)((void **)param_1[9]);
          iVar3 = param_1[3];
          iVar13 = param_1[2];
          local_5c = (void *)((void *)param_1[5]);
          local_60 = (void *)((void *)param_1[4]);
          local_58 = param_1[6];
          param_1[1] = 0;
          local_50 = (void *)((void *)0x0);
          local_4c = (void **)((void **)0x0);
          param_1[2] = 0;
          param_1[3] = 0;
          param_1[4] = 0;
          param_1[5] = 0;
          param_1[6] = 0;
          local_40 = 0;
          local_48 = (void **)(&local_50);
          local_44 = (void **)(&local_50);
          if (ppvVar8 != (void **)0x0) {
            local_48 = (void **)((void **)param_1[10]);
            local_44 = (void **)((void **)param_1[0xb]);
            local_40 = param_1[0xc];
            ppvVar8[1] = (void *)(&local_50);
            local_4c = (void **)(ppvVar8);
          }
          piVar20 = (int *)(param_1 + 8);
          iVar9 = param_1[iVar12 * 0x12];
          param_1[2] = 0;
          param_1[3] = 0;
          param_1[1] = 0;
          iVar16 = piVar18[1];
          local_38 = *(undefined8 *)(param_1 + 0xe);
          *param_1 = iVar9;
          param_1[1] = iVar16;
          local_30 = *(undefined8 *)(param_1 + 0x10);
          piVar18[1] = 0;
          iVar9 = param_1[2];
          param_1[2] = piVar18[2];
          piVar18[2] = iVar9;
          iVar9 = param_1[3];
          param_1[3] = piVar18[3];
          piVar18[3] = iVar9;
          param_1[5] = 0;
          param_1[4] = 0;
          param_1[6] = 0;
          param_1[4] = piVar18[4];
          piVar18[4] = 0;
          iVar9 = param_1[5];
          param_1[5] = piVar18[5];
          piVar18[5] = iVar9;
          iVar9 = param_1[6];
          param_1[6] = piVar18[6];
          piVar18[6] = iVar9;
          param_1[9] = 0;
          param_1[10] = (int)piVar20;
          param_1[0xb] = (int)piVar20;
          iVar9 = piVar18[9];
          param_1[0xc] = 0;
          if (iVar9 != 0) {
            param_1[9] = iVar9;
            iVar16 = piVar18[0xc];
            param_1[10] = piVar18[10];
            param_1[0xb] = piVar18[0xb];
            *(int **)(iVar9 + 4) = (int *)(piVar20);
            piVar18[9] = 0;
            piVar18[10] = (int)(piVar18 + 8);
            piVar18[0xb] = (int)(piVar18 + 8);
            param_1[0xc] = iVar16;
            piVar18[0xc] = 0;
          }
          iVar9 = piVar18[0xf];
          pvVar2 = (void *)((void *)piVar18[1]);
          param_1[0xe] = piVar18[0xe];
          param_1[0xf] = iVar9;
          iVar9 = piVar18[0x11];
          local_6c = (undefined4 *)((undefined4 *)0x0);
          param_1[0x10] = piVar18[0x10];
          param_1[0x11] = iVar9;
          param_1[iVar12 * 0x12] = (int)local_70;
          piVar18[1] = iVar14;
          local_68 = (undefined4 *)((undefined4 *)0x0);
          piVar18[2] = iVar13;
          local_64 = 0;
          piVar18[3] = iVar3;
          if (pvVar2 != (void *)0x0) {
            operator_delete(pvVar2);
          }
          pvVar2 = (void *)((void *)piVar18[4]);
          piVar18[5] = (int)local_5c;
          piVar18[4] = (int)local_60;
          local_60 = (void *)((void *)0x0);
          piVar18[6] = local_58;
          local_5c = (void *)((void *)0x0);
          local_58 = 0;
          if (pvVar2 != (void *)0x0) {
            operator_delete(pvVar2);
          }
          if ((void *)piVar18[9] != (void *)0x0) {
            pvVar2 = (void *)((void *)piVar18[9]);
            do {
              FUN_0003226c((undefined4)(piVar18 + 7),(void *)(*(void **)((int)pvVar2 + 0xc)));
              pvVar7 = (void *)(*(void **)((int)pvVar2 + 8));
              operator_delete(pvVar2);
              pvVar2 = (void *)(pvVar7);
            } while (pvVar7 != (void *)0x0);
          }
LAB_001c1b60:
          local_1b4 = (undefined1 **)(&local_70);
          piVar20 = (int *)(piVar18 + 8);
          piVar18[10] = (int)piVar20;
          piVar18[0xb] = (int)piVar20;
          piVar18[9] = 0;
          piVar18[0xc] = 0;
          if (local_4c != (void **)0x0) {
            piVar18[9] = (int)local_4c;
            piVar18[10] = (int)local_48;
            piVar18[0xb] = (int)local_44;
            local_4c[1] = (void *)(piVar20);
            local_4c = (void **)((void **)0x0);
            piVar18[0xc] = local_40;
            local_40 = 0;
            local_48 = (void **)(&local_50);
            local_44 = (void **)(&local_50);
          }
          piVar18[0xe] = (int)local_38;
          piVar18[0xf] = local_38._4_4_;
          piVar18[0x10] = (int)local_30;
          piVar18[0x11] = local_30._4_4_;
          FUN_001a6d04((int)((int)local_1b4));
          goto LAB_001c0ea8;
        }
        FUN_001adb60((undefined4 *)(&local_70),(undefined4 *)(param_1 + 0x12));
        FUN_001adb60((undefined4 *)(&local_b8),(undefined4 *)(piVar20));
        iVar12 = (*(code *)param_5)(&local_70,&local_b8);
        ppvVar8 = (void **)(local_94);
        while (ppvVar8 != (void **)0x0) {
          FUN_0003226c((undefined4)(auStack_9c),(void *)(ppvVar8[3]));
          ppvVar19 = (void **)(ppvVar8[2]);
          operator_delete(ppvVar8);
          ppvVar8 = (void **)(ppvVar19);
        }
        if (local_a8 != (void *)0x0) {
          operator_delete(local_a8);
        }
        if (local_b4 != (undefined4 *)0x0) {
          operator_delete(local_b4);
        }
        ppvVar8 = (void **)(local_4c);
        while (ppvVar8 != (void **)0x0) {
          FUN_0003226c((undefined4)(auStack_54),(void *)(ppvVar8[3]));
          ppvVar19 = (void **)(ppvVar8[2]);
          operator_delete(ppvVar8);
          ppvVar8 = (void **)(ppvVar19);
        }
        if (local_60 != (void *)0x0) {
          operator_delete(local_60);
        }
        if (local_6c != (undefined4 *)0x0) {
          operator_delete(local_6c);
        }
        if (iVar12 != 0) {
          iVar13 = param_1[1];
          local_70 = (undefined1 *)((undefined1 *)*param_1);
          ppvVar8 = (void **)((void **)param_1[9]);
          iVar14 = param_1[3];
          iVar12 = param_1[2];
          local_5c = (void *)((void *)param_1[5]);
          local_60 = (void *)((void *)param_1[4]);
          local_58 = param_1[6];
          param_1[1] = 0;
          local_50 = (void *)((void *)0x0);
          local_4c = (void **)((void **)0x0);
          param_1[2] = 0;
          param_1[3] = 0;
          param_1[4] = 0;
          param_1[5] = 0;
          param_1[6] = 0;
          local_40 = 0;
          local_48 = (void **)(&local_50);
          local_44 = (void **)(&local_50);
          if (ppvVar8 != (void **)0x0) {
            local_48 = (void **)((void **)param_1[10]);
            local_44 = (void **)((void **)param_1[0xb]);
            local_40 = param_1[0xc];
            ppvVar8[1] = (void *)(&local_50);
            local_4c = (void **)(ppvVar8);
          }
          piVar20 = (int *)(param_1 + 8);
          local_38 = *(undefined8 *)(param_1 + 0xe);
          local_30 = *(undefined8 *)(param_1 + 0x10);
          iVar3 = local_1ac[-0x12];
          param_1[2] = 0;
          param_1[3] = 0;
          param_1[1] = 0;
          iVar9 = local_1ac[-0x11];
          *param_1 = iVar3;
          param_1[1] = iVar9;
          local_1ac[-0x11] = 0;
          iVar3 = param_1[2];
          param_1[2] = local_1ac[-0x10];
          local_1ac[-0x10] = iVar3;
          iVar3 = param_1[3];
          param_1[3] = local_1ac[-0xf];
          local_1ac[-0xf] = iVar3;
          param_1[5] = 0;
          param_1[4] = 0;
          param_1[6] = 0;
          param_1[4] = local_1ac[-0xe];
          local_1ac[-0xe] = 0;
          iVar3 = param_1[5];
          param_1[5] = local_1ac[-0xd];
          local_1ac[-0xd] = iVar3;
          iVar3 = param_1[6];
          param_1[6] = local_1ac[-0xc];
          local_1ac[-0xc] = iVar3;
          param_1[9] = 0;
          param_1[10] = (int)piVar20;
          param_1[0xb] = (int)piVar20;
          iVar3 = local_1ac[-9];
          param_1[0xc] = 0;
          if (iVar3 != 0) {
            param_1[9] = iVar3;
            iVar9 = local_1ac[-6];
            param_1[10] = local_1ac[-8];
            param_1[0xb] = local_1ac[-7];
            *(int **)(iVar3 + 4) = (int *)(piVar20);
            local_1ac[-9] = 0;
            local_1ac[-8] = (int)(local_1ac + -10);
            local_1ac[-7] = (int)(local_1ac + -10);
            param_1[0xc] = iVar9;
            local_1ac[-6] = 0;
          }
          piVar20 = (int *)(local_1ac + -10);
          iVar3 = local_1ac[-3];
          pvVar2 = (void *)((void *)local_1ac[-0x11]);
          param_1[0xe] = local_1ac[-4];
          param_1[0xf] = iVar3;
          iVar3 = local_1ac[-1];
          local_6c = (undefined4 *)((undefined4 *)0x0);
          param_1[0x10] = local_1ac[-2];
          param_1[0x11] = iVar3;
          local_1ac[-0x12] = (int)local_70;
          local_1ac[-0x11] = iVar13;
          local_1ac[-0x10] = iVar12;
          local_68 = (undefined4 *)((undefined4 *)0x0);
          local_1ac[-0xf] = iVar14;
          local_64 = 0;
          if (pvVar2 != (void *)0x0) {
            operator_delete(pvVar2);
          }
          pvVar7 = (void *)(local_5c);
          pvVar2 = (void *)(local_60);
          pvVar4 = (void *)((void *)local_1ac[-0xe]);
          local_60 = (void *)((void *)0x0);
          local_5c = (void *)((void *)0x0);
          local_1ac[-0xe] = (int)pvVar2;
          local_1ac[-0xd] = (int)pvVar7;
          local_1ac[-0xc] = local_58;
          local_58 = 0;
          if (pvVar4 != (void *)0x0) {
            operator_delete(pvVar4);
          }
          pvVar2 = (void *)((void *)local_1ac[-9]);
          while( true ) {
            if (pvVar2 == (void *)0x0) break;
            FUN_0003226c((undefined4)(local_1ac + -0xb),(void *)(*(void **)((int)pvVar2 + 0xc)));
            pvVar7 = (void *)(*(void **)((int)pvVar2 + 8));
            operator_delete(pvVar2);
            pvVar2 = (void *)(pvVar7);
          }
          local_1ac[-8] = (int)piVar20;
          local_1ac[-7] = (int)piVar20;
          local_1ac[-9] = 0;
          local_1ac[-6] = 0;
          if (local_4c != (void **)0x0) {
            local_1ac[-9] = (int)local_4c;
            local_1ac[-8] = (int)local_48;
            local_1ac[-7] = (int)local_44;
            local_4c[1] = (void *)(piVar20);
            local_1ac[-6] = local_40;
            local_4c = (void **)((void **)0x0);
            local_40 = 0;
            local_48 = (void **)(&local_50);
            local_44 = (void **)(&local_50);
          }
          local_38._4_4_ = (int)((ulonglong)local_38 >> 0x20);
          local_30._4_4_ = (int)((ulonglong)local_30 >> 0x20);
          local_1ac[-4] = (int)local_38;
          local_1ac[-3] = local_38._4_4_;
          local_1ac[-2] = (int)local_30;
          local_1ac[-1] = local_30._4_4_;
          FUN_001a6d04((int)((int)&local_70));
          goto LAB_001c0ea8;
        }
        local_70 = (undefined1 *)((undefined1 *)*param_1);
        iVar12 = param_1[1];
        iVar3 = param_1[2];
        ppvVar8 = (void **)((void **)param_1[9]);
        param_1[1] = 0;
        iVar13 = param_1[3];
        iVar9 = param_1[4];
        iVar14 = param_1[5];
        iVar16 = param_1[6];
        param_1[2] = 0;
        param_1[3] = 0;
        param_1[4] = 0;
        param_1[5] = 0;
        param_1[6] = 0;
        local_40 = 0;
        local_4c = (void **)((void **)0x0);
        local_48 = (void **)(&local_50);
        local_44 = (void **)(&local_50);
        if (ppvVar8 != (void **)0x0) {
          local_48 = (void **)((void **)param_1[10]);
          local_44 = (void **)((void **)param_1[0xb]);
          local_40 = param_1[0xc];
          ppvVar8[1] = (void *)(&local_50);
          local_4c = (void **)(ppvVar8);
        }
        piVar20 = (int *)(param_1 + 8);
        local_30 = *(undefined8 *)(param_1 + 0x10);
        param_1[1] = param_1[0x13];
        *param_1 = param_1[0x12];
        iVar5 = param_1[0x1b];
        local_38 = *(undefined8 *)(param_1 + 0xe);
        param_1[2] = param_1[0x14];
        param_1[4] = param_1[0x16];
        param_1[3] = param_1[0x15];
        param_1[5] = param_1[0x17];
        param_1[10] = (int)piVar20;
        param_1[0xb] = (int)piVar20;
        param_1[0x13] = 0;
        param_1[6] = param_1[0x18];
        param_1[0x14] = 0;
        param_1[0x15] = 0;
        param_1[0x16] = 0;
        param_1[0x17] = 0;
        param_1[0x18] = 0;
        param_1[9] = 0;
        param_1[0xc] = 0;
        if (iVar5 != 0) {
          iVar11 = param_1[0x1e];
          param_1[9] = iVar5;
          param_1[10] = param_1[0x1c];
          param_1[0xb] = param_1[0x1d];
          *(int **)(iVar5 + 4) = (int *)(piVar20);
          param_1[0x1b] = 0;
          param_1[0xc] = iVar11;
          param_1[0x1e] = 0;
          param_1[0x1c] = (int)(param_1 + 0x1a);
          param_1[0x1d] = (int)(param_1 + 0x1a);
        }
        piVar20 = (int *)(param_1 + 0x1a);
        param_1[0xe] = param_1[0x20];
        param_1[0xf] = param_1[0x21];
        param_1[0x12] = (int)local_70;
        local_6c = (undefined4 *)((undefined4 *)0x0);
        param_1[0x10] = param_1[0x22];
        param_1[0x11] = param_1[0x23];
        param_1[0x13] = iVar12;
        param_1[0x14] = iVar3;
        param_1[0x15] = iVar13;
        param_1[0x16] = iVar9;
        param_1[0x17] = iVar14;
        local_68 = (undefined4 *)((undefined4 *)0x0);
        param_1[0x18] = iVar16;
        local_64 = 0;
        local_60 = (void *)((void *)0x0);
        local_5c = (void *)((void *)0x0);
        local_58 = 0;
        bVar24 = false;
        local_50 = (void *)((void *)0x0);
        pvVar2 = (void *)((void *)0x0);
        while (bVar24) {
          FUN_0003226c((undefined4)(param_1 + 0x19),(void *)(*(void **)((int)pvVar2 + 0xc)));
          pvVar7 = (void *)(*(void **)((int)pvVar2 + 8));
          operator_delete(pvVar2);
          bVar24 = pvVar7 != (void *)0x0;
          pvVar2 = (void *)(pvVar7);
        }
        param_1[0x1c] = (int)piVar20;
        param_1[0x1d] = (int)piVar20;
        param_1[0x1b] = 0;
        param_1[0x1e] = 0;
        if (local_4c != (void **)0x0) {
          param_1[0x1b] = (int)local_4c;
          param_1[0x1c] = (int)local_48;
          param_1[0x1d] = (int)local_44;
          local_4c[1] = (void *)(piVar20);
          param_1[0x1e] = local_40;
          local_4c = (void **)((void **)0x0);
          local_40 = 0;
          local_48 = (void **)(&local_50);
          local_44 = (void **)(&local_50);
        }
      }
      local_1b4 = (undefined1 **)(&local_70);
      param_1[0x20] = (int)local_38;
      param_1[0x21] = local_38._4_4_;
      param_1[0x22] = (int)local_30;
      param_1[0x23] = local_30._4_4_;
      FUN_001a6d04((int)((int)local_1b4));
LAB_001c0ea8:
      local_1c4 = (int *)(param_1 + 0x24);
      local_1c0 = (int *)(local_1ac);
      do {
        local_1b4 = (undefined1 **)(&local_70);
        puVar22 = (undefined4 *)((undefined4 *)local_1c4[-0x10]);
        piVar20 = (int *)(local_1c4 + -0x12);
        puVar6 = (undefined4 *)((undefined4 *)local_1c4[-0x11]);
        local_b4 = (undefined4 *)((undefined4 *)0x0);
        local_b8 = (undefined1 *)((undefined1 *)local_1c4[-0x12]);
        uVar21 = (int)puVar22 - (int)puVar6;
        local_b0 = (undefined4 *)((undefined4 *)0x0);
        local_ac = (void *)((void *)0x0);
        puVar1 = (undefined4 *)((undefined4 *)0x0);
        if ((int)uVar21 >> 3 != 0) {
          if (0x1fffffff < (uint)((int)uVar21 >> 3)) goto LAB_001c265e;
          puVar1 = (undefined4 *)(operator_new(uVar21));
          puVar6 = (undefined4 *)((undefined4 *)local_1c4[-0x11]);
          puVar22 = (undefined4 *)((undefined4 *)local_1c4[-0x10]);
        }
        local_ac = (void *)((void *)(uVar21 + (int)puVar1));
        local_b0 = (undefined4 *)(puVar1);
        if (puVar22 != puVar6) {
          puVar15 = (undefined4 *)(puVar6);
          puVar17 = (undefined4 *)(puVar1);
          do {
            if (puVar17 != (undefined4 *)0x0) {
              *puVar17 = *puVar15;
              puVar17[1] = puVar15[1];
            }
            puVar15 = (undefined4 *)(puVar15 + 2);
            puVar17 = (undefined4 *)(puVar17 + 2);
          } while (puVar22 != puVar15);
          local_b0 = (undefined4 *)((undefined4 *)
                     ((int)puVar1 + ((int)puVar22 - (int)(puVar6 + 2) & 0xfffffff8U) + 8));
        }
        local_a8 = (void *)((void *)0x0);
        local_a4 = (void *)((void *)0x0);
        pvVar2 = (void *)((void *)local_1c4[-0xe]);
        local_a0 = (void *)((void *)0x0);
        uVar21 = local_1c4[-0xd] - (int)pvVar2;
        local_b4 = (undefined4 *)(puVar1);
        if ((int)uVar21 >> 2 == 0) {
          iVar12 = 0;
          local_a4 = (void *)((void *)0x0);
          uVar23 = uVar21;
        }
        else {
          if (0x3fffffff < (uint)((int)uVar21 >> 2)) {
                    /* WARNING: Subroutine does not return */
            std____throw_bad_alloc();
          }
          local_a4 = (void *)(operator_new(uVar21));
          pvVar2 = (void *)((void *)local_1c4[-0xe]);
          uVar23 = local_1c4[-0xd] - (int)pvVar2;
          iVar12 = (int)uVar23 >> 2;
        }
        local_a0 = (void *)((void *)(uVar21 + (int)local_a4));
        local_a8 = (void *)(local_a4);
        if (iVar12 != 0) {
          local_a4 = (void *)(memmove(local_a4,pvVar2,uVar23));
        }
        local_a4 = (void *)((void *)((int)local_a4 + uVar23));
        local_98 = (void *)((void *)0x0);
        local_94 = (void **)((void **)0x0);
        local_88 = 0;
        local_90 = (void **)(&local_98);
        local_8c = (void **)(&local_98);
        if ((undefined4 *)local_1c4[-9] != (undefined4 *)0x0) {
          local_70 = (undefined1 *)(auStack_9c);
          local_94 = (void **)((void **)FUN_0012e85c((undefined4)(auStack_9c),(undefined4 *)((undefined4 *)local_1c4[-9]),(undefined4)(&local_98),
                                           (undefined4)(local_1b4)));
          local_90 = (void **)(local_94);
          while( true ) {
            local_8c = (void **)(local_94);
            if (local_90[2] == (void **)0x0) break;
            local_90 = (void **)(local_90[2]);
          }
          for (; local_8c[3] != (void **)0x0; local_8c = (void **)(local_8c[3])) {
          }
          local_88 = local_1c4[-6];
        }
        puVar6 = (undefined4 *)((undefined4 *)param_1[2]);
        puVar22 = (undefined4 *)((undefined4 *)param_1[1]);
        local_80 = *(undefined8 *)(local_1c4 + -4);
        local_78 = *(undefined8 *)(local_1c4 + -2);
        uVar21 = (int)puVar6 - (int)puVar22;
        local_6c = (undefined4 *)((undefined4 *)0x0);
        local_70 = (undefined1 *)((undefined1 *)*param_1);
        local_68 = (undefined4 *)((undefined4 *)0x0);
        local_64 = 0;
        puVar1 = (undefined4 *)((undefined4 *)0x0);
        if ((int)uVar21 >> 3 != 0) {
          if (0x1fffffff < (uint)((int)uVar21 >> 3)) {
                    /* WARNING: Subroutine does not return */
            std____throw_bad_alloc();
          }
          puVar1 = (undefined4 *)(operator_new(uVar21));
          puVar22 = (undefined4 *)((undefined4 *)param_1[1]);
          puVar6 = (undefined4 *)((undefined4 *)param_1[2]);
        }
        local_64 = uVar21 + (int)puVar1;
        local_68 = (undefined4 *)(puVar1);
        if (puVar22 != puVar6) {
          puVar15 = (undefined4 *)(puVar1);
          puVar17 = (undefined4 *)(puVar22);
          do {
            if (puVar15 != (undefined4 *)0x0) {
              *puVar15 = *puVar17;
              puVar15[1] = puVar17[1];
            }
            puVar17 = (undefined4 *)(puVar17 + 2);
            puVar15 = (undefined4 *)(puVar15 + 2);
          } while (puVar17 != puVar6);
          local_68 = (undefined4 *)((undefined4 *)
                     ((int)puVar1 + ((int)puVar17 - (int)(puVar22 + 2) & 0xfffffff8U) + 8));
        }
        pvVar2 = (void *)((void *)param_1[4]);
        local_60 = (void *)((void *)0x0);
        local_5c = (void *)((void *)0x0);
        uVar21 = param_1[5] - (int)pvVar2;
        local_58 = 0;
        local_6c = (undefined4 *)(puVar1);
        if ((int)uVar21 >> 2 == 0) {
          iVar12 = 0;
          local_5c = (void *)((void *)0x0);
          uVar23 = uVar21;
        }
        else {
          if (0x3fffffff < (uint)((int)uVar21 >> 2)) {
                    /* WARNING: Subroutine does not return */
            std____throw_bad_alloc();
          }
          local_5c = (void *)(operator_new(uVar21));
          pvVar2 = (void *)((void *)param_1[4]);
          uVar23 = param_1[5] - (int)pvVar2;
          iVar12 = (int)uVar23 >> 2;
        }
        local_58 = uVar21 + (int)local_5c;
        local_60 = (void *)(local_5c);
        if (iVar12 != 0) {
          local_5c = (void *)(memmove(local_5c,pvVar2,uVar23));
        }
        local_5c = (void *)((void *)((int)local_5c + uVar23));
        local_50 = (void *)((void *)0x0);
        local_4c = (void **)((void **)0x0);
        local_40 = 0;
        local_48 = (void **)(&local_50);
        local_44 = (void **)(&local_50);
        if ((undefined4 *)param_1[9] != (undefined4 *)0x0) {
          local_100 = (undefined1 *)(auStack_54);
          local_4c = (void **)((void **)FUN_0012e85c((undefined4)(local_100),(undefined4 *)((undefined4 *)param_1[9]),(undefined4)(&local_50),(undefined4)(&local_100)));
          local_48 = (void **)(local_4c);
          while( true ) {
            local_44 = (void **)(local_4c);
            if (local_48[2] == (void **)0x0) break;
            local_48 = (void **)(local_48[2]);
          }
          for (; local_44[3] != (void **)0x0; local_44 = (void **)(local_44[3])) {
          }
          local_40 = param_1[0xc];
        }
        local_38 = *(undefined8 *)(param_1 + 0xe);
        local_30 = *(undefined8 *)(param_1 + 0x10);
        iVar12 = (*(code *)param_5)(&local_b8,local_1b4);
        ppvVar8 = (void **)(local_4c);
        while (ppvVar8 != (void **)0x0) {
          FUN_0003226c((undefined4)(auStack_54),(void *)(ppvVar8[3]));
          ppvVar19 = (void **)(ppvVar8[2]);
          operator_delete(ppvVar8);
          ppvVar8 = (void **)(ppvVar19);
        }
        if (local_60 != (void *)0x0) {
          operator_delete(local_60);
        }
        ppvVar8 = (void **)(local_94);
        if (local_6c != (undefined4 *)0x0) {
          operator_delete(local_6c);
          ppvVar8 = (void **)(local_94);
        }
        while (ppvVar8 != (void **)0x0) {
          FUN_0003226c((undefined4)(auStack_9c),(void *)(ppvVar8[3]));
          ppvVar19 = (void **)(ppvVar8[2]);
          operator_delete(ppvVar8);
          ppvVar8 = (void **)(ppvVar19);
        }
        if (local_a8 != (void *)0x0) {
          operator_delete(local_a8);
        }
        if (local_b4 != (undefined4 *)0x0) {
          operator_delete(local_b4);
        }
        if (iVar12 == 0) {
          piVar18 = (int *)(local_1c0);
          do {
            local_1c0 = (int *)(piVar18);
            local_1b8 = (undefined1 **)(&local_b8);
            piVar18 = (int *)(local_1c0 + -0x12);
            puVar22 = (undefined4 *)((undefined4 *)param_1[2]);
            puVar6 = (undefined4 *)((undefined4 *)param_1[1]);
            local_70 = (undefined1 *)((undefined1 *)*param_1);
            local_6c = (undefined4 *)((undefined4 *)0x0);
            uVar21 = (int)puVar22 - (int)puVar6;
            local_68 = (undefined4 *)((undefined4 *)0x0);
            local_64 = 0;
            puVar1 = (undefined4 *)((undefined4 *)0x0);
            if ((int)uVar21 >> 3 != 0) {
              if (0x1fffffff < (uint)((int)uVar21 >> 3)) goto LAB_001c265e;
              puVar1 = (undefined4 *)(operator_new(uVar21));
              puVar6 = (undefined4 *)((undefined4 *)param_1[1]);
              puVar22 = (undefined4 *)((undefined4 *)param_1[2]);
            }
            local_64 = (int)puVar1 + uVar21;
            local_68 = (undefined4 *)(puVar1);
            if (puVar22 != puVar6) {
              puVar15 = (undefined4 *)(puVar1);
              puVar17 = (undefined4 *)(puVar6);
              do {
                if (puVar15 != (undefined4 *)0x0) {
                  *puVar15 = *puVar17;
                  puVar15[1] = puVar17[1];
                }
                puVar17 = (undefined4 *)(puVar17 + 2);
                puVar15 = (undefined4 *)(puVar15 + 2);
              } while (puVar22 != puVar17);
              local_68 = (undefined4 *)((undefined4 *)
                         ((int)puVar1 + ((int)puVar22 - (int)(puVar6 + 2) & 0xfffffff8U) + 8));
            }
            pvVar2 = (void *)((void *)param_1[4]);
            local_60 = (void *)((void *)0x0);
            uVar21 = param_1[5] - (int)pvVar2;
            local_5c = (void *)((void *)0x0);
            local_58 = 0;
            local_6c = (undefined4 *)(puVar1);
            if ((int)uVar21 >> 2 == 0) {
              iVar12 = 0;
              local_5c = (void *)((void *)0x0);
              uVar23 = uVar21;
            }
            else {
              if (0x3fffffff < (uint)((int)uVar21 >> 2)) {
                    /* WARNING: Subroutine does not return */
                std____throw_bad_alloc();
              }
              local_5c = (void *)(operator_new(uVar21));
              pvVar2 = (void *)((void *)param_1[4]);
              uVar23 = param_1[5] - (int)pvVar2;
              iVar12 = (int)uVar23 >> 2;
            }
            local_58 = (int)local_5c + uVar21;
            local_60 = (void *)(local_5c);
            if (iVar12 != 0) {
              local_5c = (void *)(memmove(local_5c,pvVar2,uVar23));
            }
            local_5c = (void *)((void *)((int)local_5c + uVar23));
            local_50 = (void *)((void *)0x0);
            local_4c = (void **)((void **)0x0);
            local_40 = 0;
            local_48 = (void **)(&local_50);
            local_44 = (void **)(&local_50);
            if ((undefined4 *)param_1[9] != (undefined4 *)0x0) {
              local_b8 = (undefined1 *)(auStack_54);
              local_4c = (void **)((void **)FUN_0012e85c((undefined4)(auStack_54),(undefined4 *)((undefined4 *)param_1[9]),(undefined4)(&local_50),
                                               (undefined4)(local_1b8)));
              local_48 = (void **)(local_4c);
              while( true ) {
                local_44 = (void **)(local_4c);
                if (local_48[2] == (void **)0x0) break;
                local_48 = (void **)(local_48[2]);
              }
              for (; local_44[3] != (void **)0x0; local_44 = (void **)(local_44[3])) {
              }
              local_40 = param_1[0xc];
            }
            puVar6 = (undefined4 *)((undefined4 *)local_1c0[-0x10]);
            puVar22 = (undefined4 *)((undefined4 *)local_1c0[-0x11]);
            local_38 = *(undefined8 *)(param_1 + 0xe);
            local_30 = *(undefined8 *)(param_1 + 0x10);
            uVar21 = (int)puVar6 - (int)puVar22;
            local_b4 = (undefined4 *)((undefined4 *)0x0);
            local_b8 = (undefined1 *)((undefined1 *)*piVar18);
            local_b0 = (undefined4 *)((undefined4 *)0x0);
            local_ac = (void *)((void *)0x0);
            puVar1 = (undefined4 *)((undefined4 *)0x0);
            if ((int)uVar21 >> 3 != 0) {
              if (0x1fffffff < (uint)((int)uVar21 >> 3)) {
                    /* WARNING: Subroutine does not return */
                std____throw_bad_alloc();
              }
              puVar1 = (undefined4 *)(operator_new(uVar21));
              puVar22 = (undefined4 *)((undefined4 *)local_1c0[-0x11]);
              puVar6 = (undefined4 *)((undefined4 *)local_1c0[-0x10]);
            }
            local_ac = (void *)((void *)((int)puVar1 + uVar21));
            local_b0 = (undefined4 *)(puVar1);
            if (puVar22 != puVar6) {
              puVar15 = (undefined4 *)(puVar1);
              puVar17 = (undefined4 *)(puVar22);
              do {
                if (puVar15 != (undefined4 *)0x0) {
                  *puVar15 = *puVar17;
                  puVar15[1] = puVar17[1];
                }
                puVar17 = (undefined4 *)(puVar17 + 2);
                puVar15 = (undefined4 *)(puVar15 + 2);
              } while (puVar17 != puVar6);
              local_b0 = (undefined4 *)((undefined4 *)
                         ((int)puVar1 + ((int)puVar17 - (int)(puVar22 + 2) & 0xfffffff8U) + 8));
            }
            pvVar2 = (void *)((void *)local_1c0[-0xe]);
            local_a8 = (void *)((void *)0x0);
            uVar21 = local_1c0[-0xd] - (int)pvVar2;
            local_a4 = (void *)((void *)0x0);
            local_a0 = (void *)((void *)0x0);
            local_b4 = (undefined4 *)(puVar1);
            if ((int)uVar21 >> 2 == 0) {
              iVar12 = 0;
              local_a4 = (void *)((void *)0x0);
              uVar23 = uVar21;
            }
            else {
              if (0x3fffffff < (uint)((int)uVar21 >> 2)) {
                    /* WARNING: Subroutine does not return */
                std____throw_bad_alloc();
              }
              local_a4 = (void *)(operator_new(uVar21));
              pvVar2 = (void *)((void *)local_1c0[-0xe]);
              uVar23 = local_1c0[-0xd] - (int)pvVar2;
              iVar12 = (int)uVar23 >> 2;
            }
            local_a0 = (void *)((void *)((int)local_a4 + uVar21));
            local_a8 = (void *)(local_a4);
            if (iVar12 != 0) {
              local_a4 = (void *)(memmove(local_a4,pvVar2,uVar23));
            }
            local_a4 = (void *)((void *)((int)local_a4 + uVar23));
            local_98 = (void *)((void *)0x0);
            local_94 = (void **)((void **)0x0);
            local_88 = 0;
            local_90 = (void **)(&local_98);
            local_8c = (void **)(&local_98);
            if ((undefined4 *)local_1c0[-9] != (undefined4 *)0x0) {
              local_100 = (undefined1 *)(auStack_9c);
              local_94 = (void **)((void **)FUN_0012e85c((undefined4)(auStack_9c),(undefined4 *)((undefined4 *)local_1c0[-9]),(undefined4)(&local_98),
                                               (undefined4)(&local_100)));
              local_90 = (void **)(local_94);
              while( true ) {
                local_8c = (void **)(local_94);
                if (local_90[2] == (void **)0x0) break;
                local_90 = (void **)(local_90[2]);
              }
              for (; local_8c[3] != (void **)0x0; local_8c = (void **)(local_8c[3])) {
              }
              local_88 = local_1c0[-6];
            }
            local_78 = *(undefined8 *)(local_1c0 + -2);
            local_80 = *(undefined8 *)(local_1c0 + -4);
            uVar25 = (*(code *)param_5)(local_1b4,local_1b8);
            uVar10 = (undefined4)((ulonglong)uVar25 >> 0x20);
            pvVar2 = (void *)((void *)uVar25);
            ppvVar8 = (void **)(local_94);
            while (ppvVar8 != (void **)0x0) {
              FUN_0003226c((undefined4)(auStack_9c),(void *)(ppvVar8[3]));
              ppvVar19 = (void **)(ppvVar8[2]);
              operator_delete(ppvVar8);
              uVar10 = extraout_r1;
              ppvVar8 = (void **)(ppvVar19);
            }
            if (local_a8 != (void *)0x0) {
              operator_delete(local_a8);
              uVar10 = extraout_r1_00;
            }
            ppvVar8 = (void **)(local_4c);
            if (local_b4 != (undefined4 *)0x0) {
              operator_delete(local_b4);
              uVar10 = extraout_r1_01;
              ppvVar8 = (void **)(local_4c);
            }
            while (ppvVar8 != (void **)0x0) {
              FUN_0003226c((undefined4)(auStack_54),(void *)(ppvVar8[3]));
              ppvVar19 = (void **)(ppvVar8[2]);
              operator_delete(ppvVar8);
              uVar10 = extraout_r1_02;
              ppvVar8 = (void **)(ppvVar19);
            }
            if (local_60 != (void *)0x0) {
              operator_delete(local_60);
              uVar10 = extraout_r1_03;
            }
            if (local_6c != (undefined4 *)0x0) {
              operator_delete(local_6c);
              uVar10 = extraout_r1_04;
            }
          } while (pvVar2 != (void *)0x0);
          if (piVar18 <= piVar20) goto LAB_001c16ba;
          iVar13 = local_1c4[-0xf];
          local_58 = local_1c4[-0xc];
          local_70 = (undefined1 *)((undefined1 *)local_1c4[-0x12]);
          iVar14 = local_1c4[-0x11];
          iVar12 = local_1c4[-0x10];
          ppvVar8 = (void **)((void **)local_1c4[-9]);
          local_60 = (void *)((void *)local_1c4[-0xe]);
          local_5c = (void *)((void *)local_1c4[-0xd]);
          local_1c4[-0x11] = 0;
          local_1c4[-0x10] = 0;
          local_1c4[-0xe] = 0;
          local_1c4[-0xd] = 0;
          local_1c4[-0xc] = 0;
          local_1c4[-0xf] = 0;
          local_40 = 0;
          local_4c = (void **)((void **)0x0);
          local_48 = (void **)(&local_50);
          local_44 = (void **)(&local_50);
          if (ppvVar8 != (void **)0x0) {
            local_48 = (void **)((void **)local_1c4[-8]);
            local_44 = (void **)((void **)local_1c4[-7]);
            local_40 = local_1c4[-6];
            ppvVar8[1] = (void *)(&local_50);
            local_1c4[-6] = 0;
            local_4c = (void **)(ppvVar8);
          }
          piVar20 = (int *)(local_1c4 + -10);
          iVar3 = *piVar18;
          local_1c4[-0x11] = 0;
          local_1c4[-0x10] = 0;
          local_1c4[-0xf] = 0;
          iVar9 = local_1c0[-0x11];
          local_1c4[-0x12] = iVar3;
          local_38 = *(undefined8 *)(local_1c4 + -4);
          local_1c4[-0x11] = iVar9;
          local_30 = *(undefined8 *)(local_1c4 + -2);
          local_1c0[-0x11] = 0;
          iVar3 = local_1c4[-0x10];
          local_1c4[-0x10] = local_1c0[-0x10];
          local_1c0[-0x10] = iVar3;
          iVar3 = local_1c4[-0xf];
          local_1c4[-0xf] = local_1c0[-0xf];
          local_1c0[-0xf] = iVar3;
          local_1c4[-0xe] = 0;
          local_1c4[-0xd] = 0;
          local_1c4[-0xc] = 0;
          local_1c4[-0xe] = local_1c0[-0xe];
          local_1c0[-0xe] = 0;
          iVar3 = local_1c4[-0xd];
          local_1c4[-0xd] = local_1c0[-0xd];
          local_1c0[-0xd] = iVar3;
          iVar3 = local_1c4[-0xc];
          local_1c4[-0xc] = local_1c0[-0xc];
          local_1c0[-0xc] = iVar3;
          local_1c4[-9] = 0;
          local_1c4[-8] = (int)piVar20;
          local_1c4[-7] = (int)piVar20;
          iVar3 = local_1c0[-9];
          local_1c4[-6] = 0;
          if (iVar3 != 0) {
            local_1c4[-9] = iVar3;
            iVar9 = local_1c0[-6];
            local_1c4[-8] = local_1c0[-8];
            local_1c4[-7] = local_1c0[-7];
            *(int **)(iVar3 + 4) = (int *)(piVar20);
            local_1c0[-9] = 0;
            local_1c0[-8] = (int)(local_1c0 + -10);
            local_1c0[-7] = (int)(local_1c0 + -10);
            local_1c4[-6] = iVar9;
            local_1c0[-6] = 0;
          }
          piVar20 = (int *)(local_1c0 + -10);
          pvVar7 = (void *)((void *)local_1c0[-0x11]);
          local_6c = (undefined4 *)((undefined4 *)0x0);
          *(undefined8 *)(local_1c4 + -4) = *(undefined8 *)(local_1c0 + -4);
          local_68 = (undefined4 *)((undefined4 *)0x0);
          local_64 = 0;
          *(undefined8 *)(local_1c4 + -2) = *(undefined8 *)(local_1c0 + -2);
          *piVar18 = (int)local_70;
          local_1c0[-0x10] = iVar12;
          local_1c0[-0xf] = iVar13;
          local_1c0[-0x11] = iVar14;
          local_50 = (void *)(pvVar2);
          if (pvVar7 != (void *)0x0) {
            operator_delete(pvVar7);
          }
          pvVar2 = (void *)((void *)local_1c0[-0xe]);
          local_1c0[-0xd] = (int)local_5c;
          local_1c0[-0xe] = (int)local_60;
          local_60 = (void *)((void *)0x0);
          local_5c = (void *)((void *)0x0);
          local_1c0[-0xc] = local_58;
          local_58 = 0;
          if (pvVar2 != (void *)0x0) {
            operator_delete(pvVar2);
          }
          pvVar2 = (void *)((void *)local_1c0[-9]);
          while( true ) {
            if (pvVar2 == (void *)0x0) break;
            FUN_0003226c((undefined4)(local_1c0 + -0xb),(void *)(*(void **)((int)pvVar2 + 0xc)));
            pvVar7 = (void *)(*(void **)((int)pvVar2 + 8));
            operator_delete(pvVar2);
            pvVar2 = (void *)(pvVar7);
          }
          local_1c0[-9] = 0;
          local_1c0[-8] = (int)piVar20;
          local_1c0[-7] = (int)piVar20;
          local_1c0[-6] = 0;
          if (local_4c != (void **)0x0) {
            local_1c0[-9] = (int)local_4c;
            local_1c0[-8] = (int)local_48;
            local_1c0[-7] = (int)local_44;
            local_4c[1] = (void *)(piVar20);
            local_1c0[-6] = local_40;
          }
          local_38._4_4_ = (int)((ulonglong)local_38 >> 0x20);
          local_30._4_4_ = (int)((ulonglong)local_30 >> 0x20);
          local_1c0[-4] = (int)local_38;
          local_1c0[-3] = local_38._4_4_;
          local_1c0[-2] = (int)local_30;
          local_1c0[-1] = local_30._4_4_;
          if (local_60 != (void *)0x0) {
            operator_delete(local_60);
          }
          local_1c0 = (int *)(piVar18);
          if (local_6c != (undefined4 *)0x0) {
            operator_delete(local_6c);
          }
        }
        local_1c4 = (int *)(local_1c4 + 0x12);
      } while( true );
    }
LAB_001c2328:
    local_1a4 = (void **)(&local_98);
    local_1b4 = (undefined1 **)(&local_70);
    local_1b8 = (undefined1 **)(&local_b8);
    uVar21 = (iVar12 >> 3) * 0x38e38e39;
    pvVar2 = (void *)((void *)((int)(uVar21 - 2) >> 1));
    piVar20 = (int *)(param_1 + (int)pvVar2 * 0x12 + 8);
    while( true ) {
      local_64 = piVar20[-5];
      local_60 = (void *)((void *)piVar20[-4]);
      local_5c = (void *)((void *)piVar20[-3]);
      local_b8 = (undefined1 *)((undefined1 *)piVar20[-8]);
      local_6c = (undefined4 *)((undefined4 *)piVar20[-7]);
      local_68 = (undefined4 *)((undefined4 *)piVar20[-6]);
      pvVar7 = (void *)((void *)piVar20[1]);
      local_58 = piVar20[-2];
      local_98 = (void *)((void *)0x0);
      local_94 = (void **)((void *)0x0);
      piVar20[-7] = 0;
      piVar20[-6] = 0;
      piVar20[-5] = 0;
      piVar20[-4] = 0;
      piVar20[-3] = 0;
      piVar20[-2] = 0;
      local_88 = 0;
      local_90 = (void **)(local_1a4);
      local_8c = (void **)(local_1a4);
      if (pvVar7 != (void *)0x0) {
        local_90 = (void **)((void **)piVar20[2]);
        local_88 = piVar20[4];
        local_8c = (void **)((void **)piVar20[3]);
        *(void ***)((int)pvVar7 + 4) = (void **)(local_1a4);
        piVar20[1] = 0;
        piVar20[2] = (int)piVar20;
        piVar20[3] = (int)piVar20;
        piVar20[4] = 0;
        local_94 = (void **)(pvVar7);
      }
      iVar12 = local_88;
      local_80 = *(undefined8 *)(piVar20 + 6);
      local_78 = *(undefined8 *)(piVar20 + 8);
      local_b4 = (undefined4 *)((void *)0x0);
      local_50 = (void *)((void *)0x0);
      local_4c = (void **)((void *)0x0);
      local_b0 = (undefined4 *)((undefined4 *)0x0);
      local_ac = (void *)((void *)0x0);
      local_a8 = (void *)((void *)0x0);
      local_a4 = (void *)((void *)0x0);
      local_a0 = (void *)((void *)0x0);
      local_40 = 0;
      local_48 = (void **)(&local_50);
      local_44 = (void **)(&local_50);
      if (pvVar7 != (void *)0x0) {
        local_48 = (void **)(local_90);
        local_44 = (void **)(local_8c);
        *(void ***)((int)pvVar7 + 4) = (void **)(&local_50);
        local_94 = (void **)((void *)0x0);
        local_90 = (void **)(local_1a4);
        local_8c = (void **)(local_1a4);
        local_88 = 0;
        local_4c = (void **)(pvVar7);
        local_40 = iVar12;
      }
      local_70 = (undefined1 *)(local_b8);
      local_38 = local_80;
      local_30 = local_78;
      FUN_001c0094((int)((int)param_1),(int)((int)pvVar2),(uint)(uVar21),(undefined4 *)(local_1b4),(undefined1 *)(param_5));
      ppvVar8 = (void **)(local_4c);
      while (ppvVar8 != (void *)0x0) {
        FUN_0003226c((undefined4)(auStack_54),(void *)(*(void **)((int)ppvVar8 + 0xc)));
        pvVar7 = (void *)(*(void **)((int)ppvVar8 + 8));
        operator_delete(ppvVar8);
        ppvVar8 = (void **)(pvVar7);
      }
      if (local_60 != (void *)0x0) {
        operator_delete(local_60);
      }
      if (local_6c != (void *)0x0) {
        operator_delete(local_6c);
      }
      if (pvVar2 == (void *)0x0) break;
      pvVar2 = (void *)((void *)((int)pvVar2 + -1));
      if (local_94 != (void *)0x0) {
        ppvVar8 = (void **)(local_94);
        do {
          FUN_0003226c((undefined4)(auStack_9c),(void *)(*(void **)((int)ppvVar8 + 0xc)));
          pvVar7 = (void *)(*(void **)((int)ppvVar8 + 8));
          operator_delete(ppvVar8);
          ppvVar8 = (void **)(pvVar7);
        } while (pvVar7 != (void *)0x0);
      }
      if (local_a8 != (void *)0x0) {
        operator_delete(local_a8);
      }
      if (local_b4 != (void *)0x0) {
        operator_delete(local_b4);
      }
      piVar20 = (int *)(piVar20 + -0x12);
    }
    local_1ac = (int *)(local_1ac + -10);
    FUN_001a6d04((int)((int)local_1b8));
    do {
      local_5c = (void *)((void *)local_1ac[-3]);
      local_b8 = (undefined1 *)((undefined1 *)local_1ac[-8]);
      local_6c = (undefined4 *)((undefined4 *)local_1ac[-7]);
      local_68 = (undefined4 *)((undefined4 *)local_1ac[-6]);
      local_58 = local_1ac[-2];
      pvVar7 = (void *)((void *)local_1ac[1]);
      local_64 = local_1ac[-5];
      local_60 = (void *)((void *)local_1ac[-4]);
      local_1ac[-7] = 0;
      local_94 = (void **)((void *)0x0);
      local_1ac[-6] = 0;
      local_1ac[-5] = 0;
      local_1ac[-4] = 0;
      local_1ac[-3] = 0;
      local_1ac[-2] = 0;
      local_90 = (void **)(local_1a4);
      local_8c = (void **)(local_1a4);
      iVar12 = 0;
      local_88 = iVar12;
      if (pvVar7 != (void *)0x0) {
        local_90 = (void **)((void **)local_1ac[2]);
        local_88 = local_1ac[4];
        local_8c = (void **)((void **)local_1ac[3]);
        *(void ***)((int)pvVar7 + 4) = (void **)(local_1a4);
        local_1ac[1] = 0;
        local_1ac[2] = (int)local_1ac;
        local_1ac[3] = (int)local_1ac;
        local_1ac[4] = 0;
        local_94 = (void **)(pvVar7);
      }
      iVar13 = *param_1;
      local_1ac[-6] = 0;
      local_1ac[-5] = 0;
      local_1ac[-7] = 0;
      local_1ac[-8] = iVar13;
      local_80 = *(undefined8 *)(local_1ac + 6);
      local_78 = *(undefined8 *)(local_1ac + 8);
      local_1ac[-7] = param_1[1];
      param_1[1] = 0;
      iVar13 = local_1ac[-6];
      local_1ac[-6] = param_1[2];
      param_1[2] = iVar13;
      iVar13 = local_1ac[-5];
      local_1ac[-5] = param_1[3];
      param_1[3] = iVar13;
      local_1ac[-3] = 0;
      local_1ac[-4] = 0;
      local_1ac[-2] = 0;
      local_1ac[-4] = param_1[4];
      param_1[4] = 0;
      iVar13 = local_1ac[-3];
      local_1ac[-3] = param_1[5];
      param_1[5] = iVar13;
      iVar13 = local_1ac[-2];
      local_1ac[-2] = param_1[6];
      param_1[6] = iVar13;
      local_98 = (void *)((void *)0x0);
      local_1ac[1] = 0;
      local_1ac[2] = (int)local_1ac;
      local_1ac[3] = (int)local_1ac;
      iVar13 = param_1[9];
      local_1ac[4] = 0;
      if (iVar13 != 0) {
        local_1ac[1] = iVar13;
        iVar14 = param_1[0xc];
        local_1ac[2] = param_1[10];
        local_1ac[3] = param_1[0xb];
        *(int **)(iVar13 + 4) = (int *)(local_1ac);
        param_1[9] = 0;
        param_1[10] = (int)(param_1 + 8);
        param_1[0xb] = (int)(param_1 + 8);
        local_1ac[4] = iVar14;
        param_1[0xc] = 0;
      }
      iVar13 = (int)local_1ac + (-0x20 - (int)param_1);
      *(undefined8 *)(local_1ac + 6) = *(undefined8 *)(param_1 + 0xe);
      *(undefined8 *)(local_1ac + 8) = *(undefined8 *)(param_1 + 0x10);
      local_4c = (void **)((void *)0x0);
      local_48 = (void **)(&local_50);
      local_44 = (void **)(&local_50);
      local_40 = iVar12;
      if (local_94 != (void *)0x0) {
        local_4c = (void **)(local_94);
        local_48 = (void **)(local_90);
        local_44 = (void **)(local_8c);
        *(void ***)((int)local_94 + 4) = (void **)(&local_50);
        local_90 = (void **)(local_1a4);
        local_8c = (void **)(local_1a4);
        local_40 = local_88;
        local_94 = (void **)((void *)0x0);
        local_88 = iVar12;
      }
      local_b4 = (undefined4 *)(pvVar2);
      local_b0 = (undefined4 *)(pvVar2);
      local_ac = (void *)(pvVar2);
      local_a8 = (void *)(pvVar2);
      local_a4 = (void *)(pvVar2);
      local_a0 = (void *)(pvVar2);
      local_70 = (undefined1 *)(local_b8);
      local_50 = (void *)(pvVar2);
      local_38 = local_80;
      local_30 = local_78;
      FUN_001c0094((int)((int)param_1),(int)(0),(uint)((iVar13 >> 3) * 0x38e38e39),(undefined4 *)(local_1b4),(undefined1 *)(param_5));
      ppvVar8 = (void **)(local_4c);
      while (ppvVar8 != (void *)0x0) {
        FUN_0003226c((undefined4)(auStack_54),(void *)(*(void **)((int)ppvVar8 + 0xc)));
        pvVar7 = (void *)(*(void **)((int)ppvVar8 + 8));
        operator_delete(ppvVar8);
        ppvVar8 = (void **)(pvVar7);
      }
      if (local_60 != (void *)0x0) {
        operator_delete(local_60);
      }
      if (local_6c != (void *)0x0) {
        operator_delete(local_6c);
      }
      ppvVar8 = (void **)(local_94);
      while (ppvVar8 != (void *)0x0) {
        FUN_0003226c((undefined4)(auStack_9c),(void *)(*(void **)((int)ppvVar8 + 0xc)));
        pvVar7 = (void *)(*(void **)((int)ppvVar8 + 8));
        operator_delete(ppvVar8);
        ppvVar8 = (void **)(pvVar7);
      }
      if (local_a8 != (void *)0x0) {
        operator_delete(local_a8);
      }
      if (local_b4 != (void *)0x0) {
        operator_delete(local_b4);
      }
      local_1ac = (int *)(local_1ac + -0x12);
    } while (0x8f < iVar13);
  }
  return;
LAB_001c16ba:
  FUN_001c0690((int *)(piVar20),(undefined4)(uVar10),(int *)(local_1ac),(int)(local_19c),(undefined1 *)(param_5));
  iVar12 = (int)piVar20 - (int)param_1;
  if (iVar12 < 0x4c8) {
    return;
  }
  local_1ac = (int *)(piVar20);
  if (local_19c == 0) goto LAB_001c2328;
  goto LAB_001c06ca;
}

