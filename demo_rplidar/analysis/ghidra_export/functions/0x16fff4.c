
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined1 FUN_0016fff4(int param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  ostream *poVar3;
  void *pvVar4;
  size_t sVar5;
  void *pvVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  code *pcVar10;
  size_t *psVar11;
  undefined4 uVar12;
  int iVar13;
  undefined1 *puVar14;
  byte *pbVar15;
  undefined1 *puVar16;
  byte *pbVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  undefined4 *puVar20;
  byte *pbVar21;
  void *pvVar22;
  bool bVar23;
  undefined1 *local_294;
  size_t local_284;
  undefined4 auStack_280 [2];
  undefined4 auStack_278 [2];
  byte *local_270;
  size_t *local_260;
  size_t local_25c;
  size_t local_258 [4];
  undefined4 local_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 local_238;
  void *local_234;
  undefined4 local_230;
  undefined4 local_22c;
  undefined4 local_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 local_218;
  void *local_214;
  undefined4 local_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 local_1f8;
  void *local_1f4;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 local_1d8;
  void *local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 local_1b8;
  void *local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  void *local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  void *local_19c;
  undefined4 local_198;
  undefined4 local_194;
  void *local_190;
  void *local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 local_174;
  void *local_170;
  undefined4 local_16c;
  undefined4 local_168;
  void *local_164;
  undefined4 local_160;
  undefined4 local_15c;
  void *local_158;
  undefined4 local_154;
  undefined4 local_150;
  void *local_14c;
  void *local_148;
  undefined4 local_144;
  code *local_140 [2];
  code *local_138 [3];
  uint auStack_12c [4];
  locale alStack_11c [28];
  __basic_file_char a_Stack_100 [80];
  code *local_b0 [5];
  int local_9c;
  undefined4 local_40;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 0x160) = 0;
  std__ios_base__ios_base((ios_base *)local_b0);
  pcVar10 = (undefined1 *)(append);
  local_40 = 0;
  local_3c = 0;
  local_3b = 0;
  local_38 = 0;
  local_b0[0] = (undefined1 *)(pwrite);
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_140[0] = (undefined1 *)(append);
  *(undefined4 *)((int)local_140 + *(int *)(append + -0xc)) = hypot;
  local_140[1] = (undefined1 *)((code *)0x0);
  std__ios__init((streambuf *)((int)local_140 + *(int *)(pcVar10 + -0xc)));
  local_140[0] = (undefined1 *)(std__operator);
  local_b0[0] = (undefined1 *)(std__filebuf__operator);
  std__filebuf__filebuf((filebuf *)local_138);
  std__ios__init((streambuf *)local_b0);
  iVar2 = std__filebuf__open((filebuf *)local_138,*param_2,0xc);
  if (iVar2 == 0) {
    std__ios__clear((char *)((int)local_140 + *(int *)(local_140[0] + -0xc)),
                    *(uint *)((int)auStack_12c + *(int *)(local_140[0] + -0xc)) | 4);
  }
  else {
    std__ios__clear((char *)((int)local_140 + *(int *)(local_140[0] + -0xc)),0);
  }
  if (local_9c != 0) goto LAB_001700d2;
  std__istream__seekg(local_140,2,0,0,2);
  std__istream__tellg();
  std__istream__seekg(local_140,0,0,0,0);
  pvVar4 = (void *)(operator_new_26d738((uint)local_270));
  std__istream__read((char *)local_140,(int)pvVar4);
  if (*(int *)((int)pvVar4 + 4) == 0) {
    iVar2 = *(int *)((int)pvVar4 + 0x14);
    *(undefined4 *)((int)pvVar4 + 0x14) = 0;
LAB_00170cfc:
    iVar13 = FUN_0004c568((int)((int)pvVar4),(int)((int)local_270));
    if (iVar13 == iVar2) {
LAB_00170d0a:
      if (*(int *)((int)pvVar4 + 4) == 0) {
        puVar18 = (undefined1 *)(&DAT_00000018);
        local_294 = (undefined1 *)(&DAT_00000018);
      }
      else {
        local_294 = (undefined1 *)((undefined1 *)0x9c);
        puVar18 = (undefined1 *)((undefined1 *)0x9c);
      }
      uVar7 = *(undefined4 *)((int)pvVar4 + 0x10);
      uVar8 = *(undefined4 *)((int)pvVar4 + 0xc);
      *(int *)(param_1 + 8) = *(int *)((int)pvVar4 + 4);
      *(undefined1 *)(param_1 + 0x160) = 1;
      *(undefined4 *)(param_1 + 0x15c) = uVar7;
      *(undefined4 *)(param_1 + 0x164) = uVar8;
      local_260 = (size_t *)(local_258);
      sVar5 = strlen((char *)((int)pvVar4 + 0x48));
      local_284 = sVar5;
      if (sVar5 < 0x10) {
        psVar11 = (size_t *)(local_258);
        if (sVar5 == 1) {
          local_258[0] = CONCAT31(local_258[0]._1_3_,*(undefined1 *)((int)pvVar4 + 0x48));
        }
        else if (sVar5 != 0) {
          goto LAB_00171336;
        }
      }
      else {
        psVar11 = (size_t *)((size_t *)std____cxx11__string___M_create((uint *)&local_260,(uint)&local_284));
        local_258[0] = local_284;
        local_260 = (size_t *)(psVar11);
LAB_00171336:
        memcpy(psVar11,(char *)((int)pvVar4 + 0x48),sVar5);
        psVar11 = (size_t *)(local_260);
      }
      local_25c = local_284;
      *(undefined1 *)((int)psVar11 + local_284) = 0;
      psVar11 = (size_t *)(*(size_t **)(param_1 + 0x144));
      if (local_260 == local_258) {
        std____cxx11__string___M_assign((string *)(param_1 + 0x144));
      }
      else {
        if (psVar11 == (size_t *)(param_1 + 0x14c)) {
          *(size_t **)(param_1 + 0x144) = (size_t *)(local_260);
          *(size_t *)(param_1 + 0x148) = local_25c;
          *(size_t *)(param_1 + 0x14c) = local_258[0];
        }
        else {
          *(size_t **)(param_1 + 0x144) = (size_t *)(local_260);
          *(size_t *)(param_1 + 0x148) = local_25c;
          sVar5 = *(size_t *)(param_1 + 0x14c);
          *(size_t *)(param_1 + 0x14c) = local_258[0];
          if (psVar11 != (size_t *)0x0) {
            local_260 = (size_t *)(psVar11);
            local_258[0] = sVar5;
            goto LAB_00170d9e;
          }
        }
        local_260 = (size_t *)(local_258);
      }
LAB_00170d9e:
      local_25c = 0;
      *(undefined1 *)local_260 = 0;
      if (local_260 != local_258) {
        operator_delete(local_260);
      }
      iVar2 = *(int *)((int)pvVar4 + 4);
      if (iVar2 != 0) {
        uVar7 = *(undefined4 *)((int)pvVar4 + 0x28);
        uVar8 = *(undefined4 *)((int)pvVar4 + 0x2c);
        uVar9 = *(undefined4 *)((int)pvVar4 + 0x30);
        uVar12 = *(undefined4 *)((int)pvVar4 + 0x34);
        *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)((int)pvVar4 + 0x14);
        *(undefined4 *)(param_1 + 0x124) = uVar7;
        *(undefined4 *)(param_1 + 0x128) = uVar8;
        *(undefined4 *)(param_1 + 300) = uVar9;
        *(undefined4 *)(param_1 + 0x130) = uVar12;
        uVar7 = *(undefined4 *)((int)pvVar4 + 0x3c);
        uVar8 = *(undefined4 *)((int)pvVar4 + 0x40);
        uVar9 = *(undefined4 *)((int)pvVar4 + 0x44);
        *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)((int)pvVar4 + 0x38);
        *(undefined4 *)(param_1 + 0x138) = uVar7;
        *(undefined4 *)(param_1 + 0x13c) = uVar8;
        *(undefined4 *)(param_1 + 0x140) = uVar9;
        if (1 < iVar2) {
          iVar2 = FUN_0004c45c((undefined4 *)((undefined4 *)(local_294 + (int)pvVar4)));
          FUN_000a7e2c((undefined4 *)(&local_1c8),(undefined4 *)((undefined4 *)((int)pvVar4 + (int)(puVar18 + 4))));
          pvVar6 = (void *)(local_1b4);
          pvVar22 = (void *)(*(void **)(param_1 + 0xc4));
          *(undefined4 *)(param_1 + 0xb0) = local_1c8;
          *(undefined4 *)(param_1 + 0xb4) = uStack_1c4;
          *(undefined4 *)(param_1 + 0xb8) = uStack_1c0;
          *(undefined4 *)(param_1 + 0xbc) = uStack_1bc;
          *(undefined4 *)(param_1 + 0xc0) = local_1b8;
          local_1b4 = (void *)((void *)0x0);
          *(void **)(param_1 + 0xc4) = (void *)(pvVar6);
          *(undefined4 *)(param_1 + 200) = local_1b0;
          *(undefined4 *)(param_1 + 0xcc) = local_1ac;
          local_1b0 = 0;
          local_1ac = 0;
          if (pvVar22 != (void *)0x0) {
            operator_delete(pvVar22);
          }
          pvVar6 = (void *)(*(void **)(param_1 + 0xd0));
          *(void **)(param_1 + 0xd0) = (void *)(local_1a8);
          *(undefined4 *)(param_1 + 0xd4) = local_1a4;
          *(undefined4 *)(param_1 + 0xd8) = local_1a0;
          local_1a8 = (void *)((void *)0x0);
          local_1a4 = 0;
          local_1a0 = 0;
          if (pvVar6 != (void *)0x0) {
            operator_delete(pvVar6);
          }
          pvVar6 = (void *)(*(void **)(param_1 + 0xdc));
          *(void **)(param_1 + 0xdc) = (void *)(local_19c);
          *(undefined4 *)(param_1 + 0xe0) = local_198;
          *(undefined4 *)(param_1 + 0xe4) = local_194;
          local_19c = (void *)((void *)0x0);
          local_198 = 0;
          local_194 = 0;
          if (pvVar6 != (void *)0x0) {
            operator_delete(pvVar6);
          }
          pvVar22 = (void *)(local_18c);
          pvVar6 = (void *)(local_190);
          puVar16 = (undefined1 *)(*(undefined1 **)(param_1 + 0xe8));
          puVar14 = (undefined1 *)(*(undefined1 **)(param_1 + 0xec));
          bVar23 = puVar16 != puVar14;
          local_190 = (void *)((void *)0x0);
          local_18c = (void *)((void *)0x0);
          puVar19 = (undefined1 *)(puVar18);
          if (bVar23) {
            puVar19 = (undefined1 *)(puVar16);
          }
          *(void **)(param_1 + 0xe8) = (void *)(pvVar6);
          *(void **)(param_1 + 0xec) = (void *)(pvVar22);
          *(undefined4 *)(param_1 + 0xf0) = local_188;
          local_188 = 0;
          while (bVar23) {
            if (*(void **)(puVar19 + 8) != (void *)0x0) {
              operator_delete(*(void **)(puVar19 + 8));
            }
            puVar19 = (undefined1 *)(puVar19 + 0x14);
            bVar23 = puVar14 != puVar19;
          }
          if (puVar16 != (undefined1 *)0x0) {
            operator_delete(puVar16);
          }
          pvVar6 = (void *)(local_18c);
          pvVar22 = (void *)(local_190);
          if (local_190 != local_18c) {
            do {
              if (*(void **)((int)pvVar22 + 8) != (void *)0x0) {
                operator_delete(*(void **)((int)pvVar22 + 8));
              }
              pvVar22 = (void *)((void *)((int)pvVar22 + 0x14));
            } while (pvVar6 != pvVar22);
            pvVar6 = (void *)(local_190);
          }
          if (pvVar6 != (void *)0x0) {
            operator_delete(pvVar6);
          }
          if (local_19c != (void *)0x0) {
            operator_delete(local_19c);
          }
          if (local_1a8 != (void *)0x0) {
            operator_delete(local_1a8);
          }
          if (local_1b4 != (void *)0x0) {
            operator_delete(local_1b4);
          }
          puVar18 = (undefined1 *)(puVar18 + 4 + iVar2);
          local_294 = (undefined1 *)(puVar18);
        }
      }
      sVar5 = FUN_0004c45c((undefined4 *)((undefined4 *)(local_294 + (int)pvVar4)));
      puVar18 = (undefined1 *)(puVar18 + 4);
      if ((int)(sVar5 + 4) < (int)local_270 - (int)puVar18) {
        puVar19 = (undefined1 *)(puVar18 + sVar5);
        memcpy((void *)(param_1 + 0xa0),(undefined1 *)((int)pvVar4 + (int)puVar18),sVar5);
        sVar5 = FUN_0004c45c((undefined4 *)((undefined4 *)((int)pvVar4 + (int)puVar19)));
        puVar18 = (undefined1 *)(puVar19 + 4);
      }
      cartographer_2069d0((undefined4)(param_1 + 0x10),(undefined4)((undefined1 *)((int)pvVar4 + (int)puVar18)),(undefined4)(sVar5));
      puVar20 = (undefined4 *)((undefined4 *)(param_1 + 0xf4));
      *(undefined4 *)(param_1 + 0xf4) = 0;
      puVar18 = (undefined1 *)(puVar18 + sVar5);
      *(undefined4 *)(param_1 + 0xf8) = 0;
      *(undefined4 *)(param_1 + 0xfc) = 0;
      *(undefined4 *)(param_1 + 0x100) = 0;
      *(undefined4 *)(param_1 + 0x104) = 0;
      iVar2 = *(int *)((int)pvVar4 + 4);
      *(undefined4 *)(param_1 + 0x10c) = *(undefined4 *)(param_1 + 0x108);
      pbVar21 = (byte *)(local_270);
      if (1 < iVar2) {
        iVar2 = FUN_0004c45c((undefined4 *)((undefined4 *)((int)pvVar4 + (int)puVar18)));
        pbVar21 = (byte *)(&DAT_00481718);
        DataMemoryBarrier(0x1b);
        if ((-1 < (int)((uint)DAT_00481718 << 0x1f)) &&
           (iVar13 = __cxa_guard_acquire(&DAT_00481718), iVar13 != 0)) {
          FUN_00108914((undefined1 *)((undefined1 *)&DAT_00481720));
          __cxa_guard_release(&DAT_00481718);
          __aeabi_atexit(&DAT_00481720,FUN_00108af8 + 1,&DAT_004687e8);
        }
        FUN_0010a6a0((undefined4 *)(&local_248),(undefined4)(&DAT_00481720),(undefined4 *)((undefined4 *)((int)pvVar4 + (int)(puVar18 + 4))));
        pvVar6 = (void *)(local_234);
        pvVar22 = (void *)(*(void **)(param_1 + 0x108));
        *puVar20 = local_248;
        *(undefined4 *)(param_1 + 0xf8) = uStack_244;
        *(undefined4 *)(param_1 + 0xfc) = uStack_240;
        *(undefined4 *)(param_1 + 0x100) = uStack_23c;
        *(undefined4 *)(param_1 + 0x104) = local_238;
        local_234 = (void *)((void *)0x0);
        *(void **)(param_1 + 0x108) = (void *)(pvVar6);
        *(undefined4 *)(param_1 + 0x10c) = local_230;
        *(undefined4 *)(param_1 + 0x110) = local_22c;
        local_230 = 0;
        local_22c = 0;
        if ((pvVar22 != (void *)0x0) && (operator_delete(pvVar22), local_234 != (void *)0x0)) {
          operator_delete(local_234);
        }
        puVar18 = (undefined1 *)(puVar18 + 4 + iVar2);
        uVar7 = *(undefined4 *)((int)pvVar4 + 0x24);
        *(undefined4 *)(param_1 + 0x118) = *(undefined4 *)((int)pvVar4 + 0x1c);
        uVar9 = *(undefined4 *)((int)pvVar4 + 0x20);
        uVar8 = *(undefined4 *)((int)pvVar4 + 0x18);
        *(undefined4 *)(param_1 + 0x120) = uVar7;
        *(undefined4 *)(param_1 + 0x11c) = uVar9;
        iVar2 = *(int *)((int)pvVar4 + 4);
        *(undefined4 *)(param_1 + 0x114) = uVar8;
        if (2 < iVar2) {
          iVar13 = FUN_0004c45c((undefined4 *)((undefined4 *)((int)pvVar4 + (int)puVar18)));
          DataMemoryBarrier(0x1b);
          if ((-1 < (int)((uint)DAT_00481718 << 0x1f)) &&
             (iVar2 = __cxa_guard_acquire(&DAT_00481718), iVar2 != 0)) {
            FUN_00108914((undefined1 *)((undefined1 *)&DAT_00481720));
            __cxa_guard_release(&DAT_00481718);
            __aeabi_atexit(&DAT_00481720,FUN_00108af8 + 1,&DAT_004687e8);
          }
          FUN_0010a7f4((undefined4 *)(&local_228),(undefined4)(&DAT_00481720),(undefined4 *)((undefined4 *)((int)pvVar4 + (int)(puVar18 + 4))));
          pvVar6 = (void *)(local_214);
          pvVar22 = (void *)(*(void **)(param_1 + 0x108));
          *puVar20 = local_228;
          *(undefined4 *)(param_1 + 0xf8) = uStack_224;
          *(undefined4 *)(param_1 + 0xfc) = uStack_220;
          *(undefined4 *)(param_1 + 0x100) = uStack_21c;
          *(undefined4 *)(param_1 + 0x104) = local_218;
          local_214 = (void *)((void *)0x0);
          *(void **)(param_1 + 0x108) = (void *)(pvVar6);
          *(undefined4 *)(param_1 + 0x10c) = local_210;
          *(undefined4 *)(param_1 + 0x110) = local_20c;
          local_210 = 0;
          local_20c = 0;
          if ((pvVar22 != (void *)0x0) && (operator_delete(pvVar22), local_214 != (void *)0x0)) {
            operator_delete(local_214);
          }
          iVar2 = *(int *)((int)pvVar4 + 4);
          puVar18 = (undefined1 *)(puVar18 + 4 + iVar13);
          if (3 < iVar2) {
            iVar13 = FUN_0004c45c((undefined4 *)((undefined4 *)((int)pvVar4 + (int)puVar18)));
            DataMemoryBarrier(0x1b);
            if ((-1 < (int)((uint)DAT_00481718 << 0x1f)) &&
               (iVar2 = __cxa_guard_acquire(&DAT_00481718), iVar2 != 0)) {
              FUN_00108914((undefined1 *)((undefined1 *)&DAT_00481720));
              __cxa_guard_release(&DAT_00481718);
              __aeabi_atexit(&DAT_00481720,FUN_00108af8 + 1,&DAT_004687e8);
            }
            FUN_0010a138((undefined4 *)(&local_208),(undefined4)(&DAT_00481720),(undefined4 *)((undefined4 *)((int)pvVar4 + (int)(puVar18 + 4))));
            pvVar6 = (void *)(local_1f4);
            pvVar22 = (void *)(*(void **)(param_1 + 0x108));
            *puVar20 = local_208;
            *(undefined4 *)(param_1 + 0xf8) = uStack_204;
            *(undefined4 *)(param_1 + 0xfc) = uStack_200;
            *(undefined4 *)(param_1 + 0x100) = uStack_1fc;
            *(undefined4 *)(param_1 + 0x104) = local_1f8;
            local_1f4 = (void *)((void *)0x0);
            *(void **)(param_1 + 0x108) = (void *)(pvVar6);
            *(undefined4 *)(param_1 + 0x10c) = local_1f0;
            *(undefined4 *)(param_1 + 0x110) = local_1ec;
            local_1f0 = 0;
            local_1ec = 0;
            if ((pvVar22 != (void *)0x0) && (operator_delete(pvVar22), local_1f4 != (void *)0x0)) {
              operator_delete(local_1f4);
            }
            iVar2 = *(int *)((int)pvVar4 + 4);
            puVar18 = (undefined1 *)(puVar18 + 4 + iVar13);
            if (5 < iVar2) {
              iVar13 = FUN_0004c45c((undefined4 *)((undefined4 *)((int)pvVar4 + (int)puVar18)));
              DataMemoryBarrier(0x1b);
              if ((-1 < (int)((uint)DAT_00481718 << 0x1f)) &&
                 (iVar2 = __cxa_guard_acquire(&DAT_00481718), iVar2 != 0)) {
                FUN_00108914((undefined1 *)((undefined1 *)&DAT_00481720));
                __cxa_guard_release(&DAT_00481718);
                __aeabi_atexit(&DAT_00481720,FUN_00108af8 + 1,&DAT_004687e8);
              }
              FUN_001046c8((undefined4 *)(&local_1e8),(undefined4)(&DAT_00481720),(undefined4 *)((undefined4 *)((int)pvVar4 + (int)(puVar18 + 4)))
                          );
              pvVar6 = (void *)(local_1d4);
              pvVar22 = (void *)(*(void **)(param_1 + 0x108));
              *puVar20 = local_1e8;
              *(undefined4 *)(param_1 + 0xf8) = uStack_1e4;
              *(undefined4 *)(param_1 + 0xfc) = uStack_1e0;
              *(undefined4 *)(param_1 + 0x100) = uStack_1dc;
              *(undefined4 *)(param_1 + 0x104) = local_1d8;
              local_1d4 = (void *)((void *)0x0);
              *(void **)(param_1 + 0x108) = (void *)(pvVar6);
              *(undefined4 *)(param_1 + 0x10c) = local_1d0;
              *(undefined4 *)(param_1 + 0x110) = local_1cc;
              local_1d0 = 0;
              local_1cc = 0;
              if ((pvVar22 != (void *)0x0) && (operator_delete(pvVar22), local_1d4 != (void *)0x0))
              {
                operator_delete(local_1d4);
              }
              iVar2 = *(int *)((int)pvVar4 + 4);
              puVar18 = (undefined1 *)(puVar18 + 4 + iVar13);
            }
          }
        }
      }
      if (4 < iVar2) {
        iVar2 = FUN_0004c45c((undefined4 *)((undefined4 *)((int)pvVar4 + (int)puVar18)));
        puVar18 = (undefined1 *)(puVar18 + 4);
        FUN_000a6a68((undefined4 *)(&local_184),(undefined4 *)((undefined4 *)((int)pvVar4 + (int)puVar18)));
        pvVar6 = (void *)(local_170);
        pvVar22 = (void *)(*(void **)(param_1 + 0xc4));
        *(undefined4 *)(param_1 + 0xb0) = local_184;
        *(undefined4 *)(param_1 + 0xb4) = uStack_180;
        *(undefined4 *)(param_1 + 0xb8) = uStack_17c;
        *(undefined4 *)(param_1 + 0xbc) = uStack_178;
        *(undefined4 *)(param_1 + 0xc0) = local_174;
        local_170 = (void *)((void *)0x0);
        *(void **)(param_1 + 0xc4) = (void *)(pvVar6);
        *(undefined4 *)(param_1 + 200) = local_16c;
        *(undefined4 *)(param_1 + 0xcc) = local_168;
        local_16c = 0;
        local_168 = 0;
        if (pvVar22 != (void *)0x0) {
          operator_delete(pvVar22);
        }
        pvVar6 = (void *)(*(void **)(param_1 + 0xd0));
        *(void **)(param_1 + 0xd0) = (void *)(local_164);
        *(undefined4 *)(param_1 + 0xd4) = local_160;
        *(undefined4 *)(param_1 + 0xd8) = local_15c;
        local_164 = (void *)((void *)0x0);
        local_160 = 0;
        local_15c = 0;
        if (pvVar6 != (void *)0x0) {
          operator_delete(pvVar6);
        }
        pvVar6 = (void *)(*(void **)(param_1 + 0xdc));
        *(void **)(param_1 + 0xdc) = (void *)(local_158);
        *(undefined4 *)(param_1 + 0xe0) = local_154;
        *(undefined4 *)(param_1 + 0xe4) = local_150;
        local_158 = (void *)((void *)0x0);
        local_154 = 0;
        local_150 = 0;
        if (pvVar6 != (void *)0x0) {
          operator_delete(pvVar6);
        }
        pvVar22 = (void *)(local_148);
        pvVar6 = (void *)(local_14c);
        pbVar17 = (byte *)(*(byte **)(param_1 + 0xe8));
        pbVar15 = (byte *)(*(byte **)(param_1 + 0xec));
        bVar23 = pbVar17 != pbVar15;
        local_14c = (void *)((void *)0x0);
        local_148 = (void *)((void *)0x0);
        if (bVar23) {
          pbVar21 = (byte *)(pbVar17);
        }
        *(void **)(param_1 + 0xe8) = (void *)(pvVar6);
        *(void **)(param_1 + 0xec) = (void *)(pvVar22);
        *(undefined4 *)(param_1 + 0xf0) = local_144;
        local_144 = 0;
        while (bVar23) {
          if (*(void **)(pbVar21 + 8) != (void *)0x0) {
            operator_delete(*(void **)(pbVar21 + 8));
          }
          pbVar21 = (byte *)(pbVar21 + 0x14);
          bVar23 = pbVar15 != pbVar21;
        }
        if (pbVar17 != (byte *)0x0) {
          operator_delete(pbVar17);
        }
        pvVar6 = (void *)(local_148);
        pvVar22 = (void *)(local_14c);
        if (local_14c != local_148) {
          do {
            if (*(void **)((int)pvVar22 + 8) != (void *)0x0) {
              operator_delete(*(void **)((int)pvVar22 + 8));
            }
            pvVar22 = (void *)((void *)((int)pvVar22 + 0x14));
          } while (pvVar6 != pvVar22);
          pvVar6 = (void *)(local_14c);
        }
        if (pvVar6 != (void *)0x0) {
          operator_delete(pvVar6);
        }
        if (local_158 != (void *)0x0) {
          operator_delete(local_158);
        }
        if (local_164 != (void *)0x0) {
          operator_delete(local_164);
        }
        if (local_170 != (void *)0x0) {
          operator_delete(local_170);
        }
        if (6 < *(int *)((int)pvVar4 + 4)) {
          sVar5 = FUN_0004c45c((undefined4 *)((undefined4 *)((int)pvVar4 + (int)(puVar18 + iVar2))));
          memcpy((void *)(param_1 + 0x168),puVar18 + iVar2 + 4 + (int)pvVar4,sVar5);
        }
      }
    }
  }
  else {
    iVar2 = *(int *)((int)pvVar4 + 0x98);
    *(undefined4 *)((int)pvVar4 + 0x98) = 0;
    if (*(int *)((int)pvVar4 + 4) < 2) goto LAB_00170cfc;
    iVar13 = FUN_0004c460((int)((int)pvVar4),(int)((int)local_270));
    if (iVar2 == iVar13) goto LAB_00170d0a;
  }
  operator_delete_f71457(pvVar4);
  iVar2 = std__filebuf__close();
  if (iVar2 == 0) {
    std__ios__clear((char *)((int)local_140 + *(int *)(local_140[0] + -0xc)),
                    *(uint *)((int)auStack_12c + *(int *)(local_140[0] + -0xc)) | 4);
  }
LAB_001700d2:
  if (*(char *)(param_1 + 0x160) != '\0') {
    DataMemoryBarrier(0x1b);
    if ((-1 < (int)((uint)DAT_00474f88 << 0x1f)) &&
       (iVar2 = __cxa_guard_acquire(&DAT_00474f88), iVar2 != 0)) {
      cartographer_205d08((int)((int)&DAT_00474f90));
      DAT_0047502c = (undefined4 *)(&DAT_00475024);
      DAT_00475030 = (undefined4 *)(&DAT_00475024);
      DAT_004750cc = (undefined4 *)(&DAT_004750c4);
      DAT_004750d0 = (undefined4 *)(&DAT_004750c4);
      (*(undefined4 *)&DAT_00475024) = 0;
      DAT_004750c4 = 0;
      DAT_00475040 = 0;
      DAT_00475044 = 0;
      DAT_00475048 = 0;
      DAT_0047504c = 0;
      DAT_00475050 = 0;
      DAT_00475054 = 0;
      DAT_00475058 = 0;
      DAT_0047506c = 0;
      DAT_00475070 = 0;
      DAT_004750ec = 0;
      DAT_004750f0 = 0;
      DAT_004750f4 = 0;
      DAT_004750f8 = 0;
      DAT_004750fc = 0;
      DAT_00475100 = 0;
      DAT_00475108 = 0;
      DAT_00475028 = 0;
      DAT_00475034 = 0;
      DAT_00475038 = 0;
      DAT_0047503c = 0;
      DAT_004750c8 = 0;
      DAT_004750d4 = 0;
      DAT_0047510c = 0;
      DAT_00475110 = (undefined4 *)(&DAT_00475108);
      DAT_00475118 = 0;
      DAT_00475114 = (undefined4 *)(&DAT_00475108);
      DAT_0047512c = 0;
      DAT_0047512d = 0;
      DAT_0047512e = 0;
      DAT_00475130 = 0;
      DAT_00475134 = 0;
      DAT_00475138 = 0;
      DAT_0047513c = 0;
      DAT_00475140 = 0;
      DAT_00475144 = 0;
      DAT_00475148 = 0;
      DAT_0047514c = 0;
      DAT_00475150 = 0;
      DAT_00475154 = 0;
      DAT_00475160 = 0;
      DAT_00475164 = 0;
      DAT_00475168 = 0;
      DAT_0047516c = 0;
      DAT_00475170 = 0;
      DAT_00475174 = 0;
      DAT_00475178 = 0;
      DAT_0047517c = 0;
      DAT_00475180 = 0;
      DAT_00475184 = 0;
      DAT_00475188 = 0;
      DAT_0047518c = 0;
      DAT_00475190 = 0;
      DAT_00475194 = 0;
      DAT_00475198 = 0;
      DAT_00475428 = 0;
      DAT_00475494 = 0;
      DAT_00475498 = 0;
      DAT_0047549c = 0;
      DAT_004754a0 = 0;
      DAT_0047542c = 0;
      DAT_00475448 = (undefined4 *)(&DAT_00475440);
      DAT_0047544c = (undefined4 *)(&DAT_00475440);
      DAT_00475470 = 0;
      DAT_00475440 = 0;
      DAT_00475474 = 0;
      DAT_00475438 = 0;
      DAT_00475430 = (undefined4 *)(&DAT_00475428);
      DAT_00475434 = (undefined4 *)(&DAT_00475428);
      DAT_00475458 = 0;
      DAT_00475444 = 0;
      DAT_00475450 = 0;
      DAT_0047545c = 0;
      DAT_00475468 = 0;
      DAT_00475460 = (undefined4 *)(&DAT_00475458);
      DAT_00475464 = (undefined4 *)(&DAT_00475458);
      DAT_00475480 = 0;
      DAT_004754a4 = 0;
      DAT_004754e4 = 0;
      DAT_004754a8 = 0;
      DAT_004754ac = 0;
      DAT_004754b0 = 0;
      DAT_004754b4 = 0;
      DAT_004754b8 = 0;
      DAT_004754bc = 0;
      DAT_004754c0 = 0;
      DAT_004754c4 = 0;
      DAT_004754c8 = 0;
      DAT_004754cc = 0;
      DAT_004754e8 = 0;
      DAT_004754ec = 0;
      DAT_00475478 = (undefined4 *)(&DAT_00475470);
      DAT_0047547c = (undefined4 *)(&DAT_00475470);
      DAT_004754f0 = 0;
      DAT_004754f4 = 0;
      DAT_004754f8 = 0;
      DAT_004754fd = 0;
      DAT_004754fe = 0;
      DAT_00475518 = 0;
      DAT_00475520 = 0;
      DAT_00475524 = 0;
      DAT_00475528 = 0;
      DAT_0047552c = 0;
      DAT_00475530 = 0;
      DAT_00475534 = 0;
      cartographer_205d08((int)(0x475570));
      DAT_0047560c = (undefined4 *)(&DAT_00475604);
      DAT_00475610 = (undefined4 *)(&DAT_00475604);
      DAT_004756ac = (undefined4 *)(&DAT_004756a4);
      DAT_004756b0 = (undefined4 *)(&DAT_004756a4);
      DAT_004756f0 = (undefined4 *)(&DAT_004756e8);
      DAT_004756f4 = (undefined4 *)(&DAT_004756e8);
      DAT_00475604 = 0;
      DAT_004756a4 = 0;
      DAT_00475620 = 0;
      DAT_00475624 = 0;
      DAT_00475628 = 0;
      DAT_0047562c = 0;
      DAT_00475630 = 0;
      DAT_00475634 = 0;
      DAT_00475638 = 0;
      DAT_0047564c = 0;
      DAT_00475650 = 0;
      DAT_004756cc = 0;
      DAT_004756d0 = 0;
      DAT_004756d4 = 0;
      DAT_004756d8 = 0;
      DAT_004756dc = 0;
      DAT_004756e0 = 0;
      (*(undefined4 *)&DAT_004756e8) = 0;
      DAT_00475608 = 0;
      DAT_00475614 = 0;
      DAT_00475618 = 0;
      DAT_0047561c = 0;
      DAT_004756a8 = 0;
      DAT_004756b4 = 0;
      DAT_004756ec = 0;
      DAT_004756f8 = 0;
      DAT_0047570c = 0;
      DAT_0047570d = 0;
      DAT_0047570e = 0;
      DAT_00475710 = 0;
      DAT_00475714 = 0;
      DAT_00475718 = 0;
      DAT_0047571c = 0;
      DAT_00475720 = 0;
      DAT_00475724 = 0;
      DAT_00475728 = 0;
      DAT_0047572c = 0;
      DAT_00475730 = 0;
      DAT_00475734 = 0;
      DAT_00475740 = 0;
      DAT_00475744 = 0;
      DAT_00475748 = 0;
      DAT_0047574c = 0;
      DAT_00475750 = 0;
      DAT_00475754 = 0;
      DAT_00475758 = 0;
      DAT_0047575c = 0;
      DAT_00475760 = 0;
      DAT_00475764 = 0;
      DAT_00475768 = 0;
      DAT_0047576c = 0;
      DAT_00475770 = 0;
      DAT_00475774 = 0;
      DAT_00475778 = 0;
      DAT_00475a08 = 0;
      DAT_00475a74 = 0;
      DAT_00475a78 = 0;
      DAT_00475a7c = 0;
      DAT_00475a80 = 0;
      DAT_00475a0c = 0;
      DAT_00475a28 = (undefined4 *)(&DAT_00475a20);
      DAT_00475a2c = (undefined4 *)(&DAT_00475a20);
      DAT_00475a10 = (undefined4 *)(&DAT_00475a08);
      DAT_00475a14 = (undefined4 *)(&DAT_00475a08);
      DAT_00475a40 = (undefined4 *)(&DAT_00475a38);
      DAT_00475a44 = (undefined4 *)(&DAT_00475a38);
      DAT_00475a58 = (undefined4 *)(&DAT_00475a50);
      DAT_00475a5c = (undefined4 *)(&DAT_00475a50);
      DAT_00475a20 = 0;
      DAT_00475a18 = 0;
      DAT_00475a38 = 0;
      DAT_00475a24 = 0;
      DAT_00475a30 = 0;
      (*(undefined4 *)&DAT_00475a50) = 0;
      DAT_00475a3c = 0;
      DAT_00475a54 = 0;
      DAT_00475a48 = 0;
      DAT_00475a60 = 0;
      DAT_00475a84 = 0;
      DAT_00475b28 = 0;
      DAT_00475a88 = 0;
      DAT_00475a8c = 0;
      DAT_00475a90 = 0;
      DAT_00475a94 = 0;
      DAT_00475a98 = 0;
      DAT_00475a9c = 0;
      DAT_00475aa0 = 0;
      DAT_00475aa4 = 0;
      DAT_00475aa8 = 0;
      DAT_00475aac = 0;
      DAT_00475ad8 = 0;
      DAT_00475adc = 0;
      DAT_00475ae0 = 0;
      DAT_00475ae4 = 0;
      DAT_00475ae8 = 0;
      DAT_00475aec = 0;
      DAT_00475af0 = 0;
      DAT_00475af4 = 0;
      DAT_00475af8 = 0;
      DAT_00475afc = 0;
      DAT_00475b00 = 0;
      DAT_00475b04 = 0;
      DAT_00475b1c = 0;
      DAT_00475b20 = 0;
      DAT_00475b24 = 0;
      DAT_00475b58 = 0;
      DAT_00475b5c = 0;
      DAT_00475b60 = 0;
      DAT_00475b2c = 0;
      DAT_00475b30 = 0;
      DAT_00475b34 = 0;
      DAT_00475b64 = 0;
      DAT_00475c34 = 0;
      DAT_00475b70 = 0;
      DAT_00475b88 = 0;
      DAT_00475b98 = 0;
      DAT_00475be4 = 0;
      DAT_00475be8 = 0;
      DAT_00475bec = 0;
      DAT_00475bf0 = 0;
      DAT_00475bf4 = 0;
      DAT_00475bf8 = 0;
      DAT_00475bfc = 0;
      DAT_00475c00 = 0;
      DAT_00475c04 = 0;
      DAT_00475c08 = 0;
      DAT_00475ba0 = 0;
      DAT_00475b68 = 0;
      DAT_00475b6c = 0;
      DAT_00475ba8 = 0;
      DAT_00475b80 = 0;
      DAT_00475b84 = 0;
      DAT_00475c6c = (undefined1 *)(&DAT_00475c74);
      DAT_00475b78 = 0;
      DAT_00475b7c = 0;
      DAT_00475bb0 = 0;
      DAT_00475ca4 = 0;
      DAT_00475c54 = (undefined1 *)(&DAT_00475c5c);
      DAT_00475cb0 = 0;
      DAT_00475cb4 = 0;
      DAT_00475cb8 = 0;
      DAT_00475c0c = 0;
      DAT_00475c10 = 0;
      DAT_00475c28 = 0;
      DAT_00475c2c = 0;
      DAT_00475c30 = 0;
      DAT_00475c58 = 0;
      (*(undefined1 *)&DAT_00475c5c) = 0;
      DAT_00475c38 = 0;
      DAT_00475c3c = 0;
      DAT_00475c40 = 0;
      DAT_00475c70 = 0;
      DAT_00475c84 = 0;
      (*(undefined1 *)&DAT_00475c74) = 0;
      DAT_00475c90 = 0;
      DAT_00475c94 = 0;
      DAT_00475c98 = 0;
      DAT_00475c88 = 0;
      DAT_00475c8c = 0;
      DAT_00475c9c = 0;
      DAT_00475ca0 = 0;
      DAT_00475ca8 = 0;
      DAT_00475cac = 0;
      DAT_00475cc4 = 0;
      DAT_00475cd8 = 0;
      DAT_00475cd4 = 0;
      DAT_00475cd0 = 0;
      DAT_00475ccc = 0;
      DAT_00475cc8 = 0;
      DAT_00475cdc = 0;
      DAT_00475cf0 = 0;
      DAT_00475d04 = (undefined1 *)(&DAT_00475d0c);
      DAT_00475d40 = 0;
      DAT_00475d48 = 0;
      DAT_00475ce8 = 0;
      DAT_00475cec = 0;
      DAT_00475ce4 = 0;
      DAT_00475d50 = 0;
      DAT_00475ce0 = 0;
      DAT_00475cc0 = 1;
      DAT_00475cf8 = 1;
      DAT_00475d60 = 1;
      DAT_00475cbc = 0;
      DAT_00475cf4 = 0;
      DAT_00475cfc = 0;
      DAT_00475d64 = 0;
      DAT_00475d20 = 0;
      DAT_00475d08 = 0;
      (*(undefined1 *)&DAT_00475d0c) = 0;
      DAT_00475d1c = 0;
      DAT_00475d61 = 0;
      DAT_00475d6c = 0;
      DAT_00475d70 = 0;
      DAT_00475d74 = 0;
      DAT_00475d78 = 0;
      DAT_00475d7c = 1;
      DAT_00475d38 = 1;
      DAT_00475d68 = 0;
      DAT_00475d80 = 0;
      DAT_00475d24 = 0;
      DAT_00475d28 = 0;
      DAT_00475d2c = 0;
      DAT_00475d30 = 0;
      DAT_00475d34 = 0;
      DAT_00475d84 = 0;
      DAT_00475d88 = 0;
      DAT_00475d8c = 0;
      DAT_00475d90 = 0;
      DAT_00475d94 = 0;
      DAT_00475d98 = 0;
      DAT_00475d9c = 0;
      DAT_00475da0 = 0;
      DAT_00475da4 = 0;
      DAT_00475da8 = 0;
      DAT_00475dac = 0;
      DAT_00475dad = 0;
      DAT_00475db9 = 0;
      DAT_00475dbc = 0;
      DAT_00475dc0 = 0;
      DAT_00475dc4 = 0;
      DAT_00475dc8 = 0;
      DAT_00475dcc = 0;
      DAT_00475dd0 = 0;
      DAT_00475dd4 = 0;
      DAT_00475df0 = 0;
      DAT_00475df4 = 0;
      DAT_00475df8 = 0;
      DAT_00475dfc = 0;
      DAT_00479680 = 0;
      DAT_00475dd8 = 0;
      DAT_00475ddc = 0;
      DAT_00475de0 = 0;
      DAT_00475de4 = 0;
      DAT_00475de8 = 0;
      DAT_00475dec = 0;
      DAT_00479694 = 0;
      DAT_00479690 = 0;
      DAT_0047968c = 0;
      DAT_00479678 = 0;
      DAT_0047967c = 0;
      DAT_0047966c = 0;
      DAT_00479670 = 0;
      DAT_00479688 = 0;
      DAT_004796b4 = 0;
      DAT_00479684 = 0;
      DAT_00479698 = 0;
      DAT_0047969c = 0;
      DAT_004796a0 = 0;
      DAT_004796a4 = 0;
      DAT_004796a8 = 0;
      DAT_004796ac = 0;
      DAT_004796e8 = 0;
      DAT_004796ec = 0;
      DAT_004796b0 = 0;
      DAT_004796d0 = 0;
      DAT_004796f0 = 0;
      DAT_00479704 = 0;
      DAT_00479708 = 0;
      DAT_00475e00 = 0;
      DAT_00475e04 = 0;
      DAT_00475e08 = 0;
      DAT_0047970c = 0;
      DAT_00479720 = 0;
      DAT_00479724 = 0;
      DAT_0047972c = 0;
      DAT_00479730 = 0;
      DAT_00479731 = 0;
      DAT_00479728 = 0;
      DAT_00479732 = 0;
      DAT_0047973c = 0;
      DAT_00479740 = 0;
      DAT_00479748 = 0;
      DAT_00479750 = 0;
      DAT_00479754 = 0;
      DAT_00479744 = 0;
      DAT_0047974c = 0;
      memset(&DAT_00479758,0,0x1010);
      memset(&DAT_0047a768,0,0x800);
      FUN_000b0b60((int)((int)&DAT_00474f90));
      DAT_00475c50 = 0;
      DAT_004750b4 = 0;
      DAT_004750b0 = 0;
      DAT_004750ac = 0;
      DAT_00475c4c = 0;
      DAT_00475c48 = 0;
      DAT_00475c44 = 0;
      __cxa_guard_release(&DAT_00474f88);
      __aeabi_atexit(&DAT_00474f90,FUN_00031c90 + 1,&DAT_004687e8);
    }
    FUN_000b4824((undefined4)(&DAT_00474f90),(void *)((void *)(param_1 + 0x10)),(byte)(1));
  }
  ceres_24f8a8((undefined4 *)(auStack_280),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_file/map_file.cc"),
               (undefined4)(0x1c3));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_280)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"MapFileInput::parse(),file=",0x1b);
  poVar3 = (ostream *)(std____ostream_insert_char_std__char_traits_char(poVar3,(char *)*param_2,param_2[1]));
  std____ostream_insert_char_std__char_traits_char(poVar3,",version=",9);
  poVar3 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar3));
  std____ostream_insert_char_std__char_traits_char(poVar3,",m_mapID=",9);
  poVar3 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar3));
  std____ostream_insert_char_std__char_traits_char(poVar3,",m_usageCount=",0xe);
  poVar3 = (ostream *)((ostream *)std__ostream__operator(poVar3,*(int *)(param_1 + 0x15c)));
  std____ostream_insert_char_std__char_traits_char(poVar3,",m_virtual_wall_line_count=",0x1b);
  poVar3 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar3));
  std____ostream_insert_char_std__char_traits_char(poVar3,",m_virtual_wall_quad_count=",0x1b);
  poVar3 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar3));
  std____ostream_insert_char_std__char_traits_char(poVar3,",m_virtual_wall_circular_count=",0x1f);
  poVar3 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar3));
  std____ostream_insert_char_std__char_traits_char(poVar3,",m_virtual_wall_polygon_count=",0x1e);
  poVar3 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar3));
  std____ostream_insert_char_std__char_traits_char(poVar3,",m_dock=(",9);
  poVar3 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(param_1 + 0x124)));
  std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
  poVar3 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(param_1 + 0x128)));
  std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
  poVar3 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(param_1 + 300)));
  std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
  poVar3 = (ostream *)((ostream *)std__ostream__operator(poVar3,*(int *)(param_1 + 0x130)));
  std____ostream_insert_char_std__char_traits_char(poVar3,")",1);
  std____ostream_insert_char_std__char_traits_char(poVar3,",m_denoise=",0xb);
  poVar3 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar3,0)));
  std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
  poVar3 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(param_1 + 0x134)));
  std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
  poVar3 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(param_1 + 0x138)));
  std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
  poVar3 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(param_1 + 0x13c)));
  std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
  poVar3 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(param_1 + 0x140)));
  std____ostream_insert_char_std__char_traits_char(poVar3,")",1);
  std____ostream_insert_char_std__char_traits_char(poVar3,",valid=",7);
  std__ostream___M_insert_bool(SUB41(poVar3,0));
  ceres_24ff84((undefined4 *)(auStack_280));
  if (0x13 < *(int *)(param_1 + 0xec) - *(int *)(param_1 + 0xe8)) {
    iVar13 = 0;
    iVar2 = 0;
    do {
      ceres_24f8a8((undefined4 *)(auStack_278),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_file/map_file.cc"),
                   (undefined4)(0x1d0));
      poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_278)));
      std____ostream_insert_char_std__char_traits_char(poVar3,",polygon[",9);
      poVar3 = (ostream *)((ostream *)std__ostream__operator(poVar3,iVar2));
      std____ostream_insert_char_std__char_traits_char(poVar3,"].point_count=",0xe);
      std__ostream__operator(poVar3,*(int *)(*(int *)(param_1 + 0xe8) + iVar13));
      iVar2 = iVar2 + 1;
      ceres_24ff84((undefined4 *)(auStack_278));
      iVar13 = iVar13 + 0x14;
    } while (iVar2 < (*(int *)(param_1 + 0xec) - *(int *)(param_1 + 0xe8) >> 2) * -0x33333333);
  }
  local_140[0] = (undefined1 *)(std__operator);
  local_b0[0] = (undefined1 *)(std__filebuf__operator);
  uVar1 = *(undefined1 *)(param_1 + 0x160);
  local_138[0] = (undefined1 *)(std__ios_base__Init__Init);
  std__filebuf__close();
  std____basic_file_char______basic_file(a_Stack_100);
  local_138[0] = (undefined1 *)(link);
  std__locale___locale(alStack_11c);
  pcVar10 = (undefined1 *)(append);
  *(undefined4 *)((int)local_140 + *(int *)(append + -0xc)) = hypot;
  local_b0[0] = (undefined1 *)(pwrite);
  local_140[1] = (undefined1 *)((code *)0x0);
  local_140[0] = (undefined1 *)(pcVar10);
  std__ios_base___ios_base((ios_base *)local_b0);
  return uVar1;
}

