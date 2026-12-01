
/* WARNING: Removing unreachable block (ram,0x0014ce5a) */
/* WARNING: Removing unreachable block (ram,0x0014d8a0) */
/* WARNING: Removing unreachable block (ram,0x0014cce2) */
/* WARNING: Removing unreachable block (ram,0x0014d854) */
/* WARNING: Removing unreachable block (ram,0x0014cb84) */
/* WARNING: Removing unreachable block (ram,0x0014d998) */
/* WARNING: Removing unreachable block (ram,0x0014d730) */
/* WARNING: Removing unreachable block (ram,0x0014d74e) */
/* WARNING: Removing unreachable block (ram,0x0014d6fc) */
/* WARNING: Removing unreachable block (ram,0x0014d71a) */
/* WARNING: Removing unreachable block (ram,0x0014d6c8) */
/* WARNING: Removing unreachable block (ram,0x0014d6e6) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 * FUN_0014c714(float param_1,pthread_mutex_t *param_2,int *param_3)

{
  int **********ppppppppppiVar1;
  int **********ppppppppppiVar2;
  int **********ppppppppppiVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int **********ppppppppppiVar7;
  int **********ppppppppppiVar8;
  int **********ppppppppppiVar9;
  int **********ppppppppppiVar10;
  int **********ppppppppppiVar11;
  ostream *poVar12;
  void *pvVar13;
  int iVar14;
  uint uVar15;
  undefined1 *puVar16;
  undefined1 uVar17;
  uint uVar18;
  byte *pbVar19;
  byte *pbVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  uint *puVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  int iVar28;
  byte *pbVar29;
  int **********ppppppppppiVar30;
  uint *puVar31;
  undefined4 *puVar32;
  int ***********pppppppppppiVar33;
  int **********ppppppppppiVar34;
  int **********ppppppppppiVar35;
  int **********ppppppppppiVar36;
  int **********ppppppppppiVar37;
  uint *puVar38;
  short *psVar39;
  int *********pppppppppiVar40;
  undefined4 *puVar41;
  int **********ppppppppppiVar42;
  int **********ppppppppppiVar43;
  byte *pbVar44;
  int **********ppppppppppiVar45;
  int iVar46;
  int iVar47;
  int **********ppppppppppiVar48;
  int *********pppppppppiVar49;
  int iVar50;
  bool bVar51;
  bool bVar52;
  int iVar53;
  float fVar54;
  float __x;
  ulonglong uVar55;
  int ***********local_1960;
  int local_1954;
  uint local_1950;
  undefined4 *local_1930;
  uint auStack_1920 [1542];
  int local_108;
  int local_104;
  undefined4 local_100;
  int local_fc;
  undefined4 local_f8;
  int local_f4;
  undefined4 local_f0;
  undefined4 auStack_ec [2];
  undefined4 auStack_e4 [2];
  undefined4 auStack_dc [2];
  undefined4 *local_d4;
  undefined4 *local_d0;
  undefined4 *local_cc;
  int ***********local_c8;
  int **********local_c4;
  int **********local_c0;
  int **********ppppppppppiStack_bc;
  int **********ppppppppppiStack_b8;
  int **********ppppppppppiStack_b4;
  undefined1 *local_b0 [2];
  undefined1 auStack_a8 [16];
  undefined4 *local_98;
  int local_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int *local_80;
  int *local_7c;
  int *local_78;
  uint *local_74;
  uint *local_70;
  uint *local_6c;
  undefined8 local_68;
  longlong local_60;
  undefined4 local_58;
  int **********local_54;
  int **********local_50;
  int **********local_4c;
  int **********local_48;
  int **********local_44;
  int **********local_40;
  int **********local_3c;
  int **********local_38;
  int **********local_34;
  
  local_80 = (int *)((int *)0x0);
  local_7c = (int *)((int *)0x0);
  local_78 = (int *)((int *)0x0);
  local_74 = (uint *)((uint *)0x0);
  local_70 = (uint *)((uint *)0x0);
  local_6c = (uint *)((uint *)0x0);
  uVar55 = FUN_0004be44();
  local_68 = __aeabi_uldivmod(uVar55,1000);
  iVar46 = param_3[0xd];
  iVar47 = param_3[0xe];
  iVar21 = iVar47;
  if (0 < iVar47) {
    iVar21 = iVar46;
  }
  local_60 = 0;
  if (iVar21 < 1) {
    ceres_24f8a8((undefined4 *)(auStack_ec),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_topology/RoomTopology.cpp")
                 ,(undefined4)(0xf6));
    poVar12 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_ec)));
    std____ostream_insert_char_std__char_traits_char(poVar12," empty_map(",0xb);
    poVar12 = (ostream *)((ostream *)std__ostream__operator(poVar12,iVar46));
    std____ostream_insert_char_std__char_traits_char(poVar12,"x",1);
    poVar12 = (ostream *)((ostream *)std__ostream__operator(poVar12,iVar47));
    std____ostream_insert_char_std__char_traits_char(poVar12,")",1);
    ceres_24ff84((undefined4 *)(auStack_ec));
    local_1930 = (undefined4 *)((undefined4 *)0x0);
    param_2[1].__data.__lock = 0;
  }
  else {
    local_1930 = (undefined4 *)((undefined4 *)0x0);
    fVar54 = BITCAST(float, param_3[0xf]);
    pbVar19 = (byte *)((byte *)param_3[3]);
    param_3[3] = 0;
    pbVar20 = (byte *)((byte *)param_3[4]);
    iVar21 = param_3[5];
    param_3[4] = 0;
    param_3[5] = 0;
    __x = (fVar54 + fVar54) * (1.0 / fVar54);
    fVar54 = ceilf(__x);
    iVar53 = (int)fVar54;
    puVar41 = (undefined4 *)(local_1930);
    pbVar44 = (byte *)(pbVar19);
    local_d4 = (undefined4 *)(local_1930);
    local_d0 = (undefined4 *)(local_1930);
    local_cc = (undefined4 *)(local_1930);
    do {
      iVar25 = 0;
      pbVar29 = (byte *)(pbVar44);
      do {
        while( true ) {
          if (-1 < (int)((uint)*pbVar29 << 0x1f)) break;
LAB_0014c8ea:
          iVar25 = iVar25 + 1;
          pbVar29 = (byte *)(pbVar29 + 1);
          if (iVar46 <= iVar25) goto LAB_0014c946;
        }
        local_58 = (int ***********)((int ***********)CONCAT22((short)puVar41,(short)iVar25));
        local_54 = (int **********)((int **********)CONCAT31(local_54._1_3_,*pbVar29));
        if (local_d0 == local_cc) {
          FUN_00035ec8((int *)((int *)&local_d4),(undefined4 *)(&local_58));
          goto LAB_0014c8ea;
        }
        if (local_d0 != (undefined4 *)0x0) {
          *local_d0 = local_58;
          *(undefined2 *)(local_d0 + 1) = local_54._0_2_;
        }
        iVar25 = iVar25 + 1;
        local_d0 = (undefined4 *)((undefined4 *)((int)local_d0 + 6));
        pbVar29 = (byte *)(pbVar29 + 1);
      } while (iVar25 < iVar46);
LAB_0014c946:
      puVar41 = (undefined4 *)((undefined4 *)((int)puVar41 + 1));
      pbVar44 = (byte *)(pbVar44 + iVar46);
    } while ((int)puVar41 < iVar47);
    uVar26 = iVar47 * iVar46 + 0x1fU >> 5;
    uVar27 = uVar26 * 4;
    pvVar13 = (void *)(operator_new(uVar27));
    if (uVar26 * -4 != 0) {
      memset(pvVar13,0,uVar27);
    }
    iVar25 = (int)local_d0 - (int)local_d4;
    if ((iVar25 >> 1) * -0x55555555 != 0) {
      local_1954 = 0;
      local_1950 = 0;
      do {
        psVar39 = (short *)((short *)((int)local_d4 + local_1954));
        iVar22 = (int)*(short *)((int)local_d4 + local_1954);
        iVar28 = (int)psVar39[1];
        uVar26 = iVar28 - iVar53 & ~(iVar28 - iVar53 >> 0x1f);
        uVar27 = iVar22 - iVar53 & ~(iVar22 - iVar53 >> 0x1f);
        iVar14 = iVar53 + iVar28;
        if (iVar47 + -1 <= iVar53 + iVar28) {
          iVar14 = iVar47 + -1;
        }
        iVar50 = iVar53 + iVar22;
        if (iVar46 + -1 <= iVar53 + iVar22) {
          iVar50 = iVar46 + -1;
        }
        if ((int)uVar26 <= iVar14) {
          if ((int)uVar27 <= iVar50) {
            iVar25 = iVar46 * uVar26;
            while( true ) {
              pbVar44 = (byte *)(pbVar19 + uVar27 + iVar25);
              uVar15 = uVar27;
              while( true ) {
                if ((int)((uVar15 - iVar22) * (uVar15 - iVar22) +
                         (uVar26 - iVar28) * (uVar26 - iVar28)) <= (int)(longlong)(__x * __x + 0.5))
                {
                  uVar18 = uVar15 + iVar25 >> 5;
                  uVar23 = 1 << (uVar15 + iVar25 & 0x1f);
                  if ((uVar23 & *(uint *)((int)pvVar13 + uVar18 * 4)) == 0) {
                    *pbVar44 = *pbVar44 & 0xfe;
                    *(uint *)((int)pvVar13 + uVar18 * 4) =
                         uVar23 | *(uint *)((int)pvVar13 + uVar18 * 4);
                  }
                }
                uVar15 = uVar15 + 1;
                pbVar44 = (byte *)(pbVar44 + 1);
                if (uVar15 == iVar50 + 1U) break;
                iVar22 = (int)*psVar39;
              }
              uVar26 = uVar26 + 1;
              iVar25 = iVar25 + iVar46;
              if (uVar26 == iVar14 + 1U) break;
              iVar28 = (int)psVar39[1];
              iVar22 = (int)*psVar39;
            }
          }
          iVar25 = (int)local_d0 - (int)local_d4;
        }
        local_1950 = local_1950 + 1;
        local_1954 = local_1954 + 6;
      } while (local_1950 < (uint)((iVar25 >> 1) * -0x55555555));
    }
    operator_delete(pvVar13);
    if (local_d4 != (undefined4 *)0x0) {
      operator_delete(local_d4);
    }
    param_3[4] = (int)pbVar20;
    pvVar13 = (void *)((void *)param_3[3]);
    param_3[5] = iVar21;
    param_3[3] = (int)pbVar19;
    if (pbVar19 != pbVar20) {
      pbVar19 = (byte *)(pbVar19 + -1);
      puVar16 = (undefined1 *)((undefined1 *)*param_3);
      do {
        pbVar19 = (byte *)(pbVar19 + 1);
        uVar17 = *puVar16;
        if ((*pbVar19 & 1) != 0) {
          uVar17 = 0xff;
        }
        *puVar16 = uVar17;
        puVar16 = (undefined1 *)(puVar16 + 1);
      } while (pbVar20 + -1 != pbVar19);
    }
    local_54 = (int **********)((int **********)0x1);
    local_50 = (int **********)((int **********)CONCAT22(local_50._2_2_,0x31));
    local_58 = (int ***********)(&local_50);
    if (local_70 == local_6c) {
      FUN_0002f0c8((undefined4 *)(&local_74),(undefined4 *)(&local_58));
    }
    else {
      if (local_70 != (uint *)0x0) {
        *local_70 = (uint)(local_70 + 2);
        if (&local_50 == (int ***********)0x0) {
                    /* WARNING: Subroutine does not return */
          std____throw_logic_error("basic_string::_M_construct null not valid");
        }
        *(undefined1 *)(local_70 + 2) = 0x31;
        local_100 = 1;
        local_70[1] = 1;
        *(undefined1 *)((int)local_70 + 9) = 0;
      }
      local_54 = (int **********)((int **********)0x1);
      local_70 = (uint *)(local_70 + 6);
    }
    uVar55 = FUN_0004be44();
    uVar55 = __aeabi_uldivmod(uVar55,1000);
    local_104 = ((int)uVar55 - (int)local_68) - (int)local_60;
    if (local_7c == local_78) {
      FUN_00033a18((int *)((int *)&local_80),(undefined4 *)(&local_104));
    }
    else {
      if (local_7c != (int *)0x0) {
        *local_7c = local_104;
      }
      local_7c = (int *)(local_7c + 1);
    }
    local_60 = uVar55 - CONCAT44(local_68._4_4_,(int)local_68);
    if (local_58 != &local_50) {
      operator_delete(local_58);
    }
    iVar21 = pthread_mutex_lock(param_2);
    if (iVar21 != 0) {
                    /* WARNING: Subroutine does not return */
      std____throw_system_error(iVar21);
    }
    if (param_2[1].__data.__lock != 0) {
      FUN_0014b4a8(param_1,(undefined4)(param_2),(int *)((int *)param_2[1].__size),(int *)(param_3));
    }
    local_54 = (int **********)((int **********)0x1);
    local_50 = (int **********)((int **********)CONCAT22(local_50._2_2_,0x32));
    if (local_70 == local_6c) {
      local_58 = (int ***********)(&local_50);
      FUN_0002f0c8((undefined4 *)(&local_74),(undefined4 *)(&local_58));
    }
    else {
      if (local_70 != (uint *)0x0) {
        *local_70 = (uint)(local_70 + 2);
        if (&local_50 == (int ***********)0x0) {
          local_58 = (int ***********)(&local_50);
                    /* WARNING: Subroutine does not return */
          std____throw_logic_error("basic_string::_M_construct null not valid");
        }
        *(undefined1 *)(local_70 + 2) = 0x32;
        local_f8 = 1;
        local_70[1] = 1;
        *(undefined1 *)((int)local_70 + 9) = 0;
      }
      local_54 = (int **********)((int **********)0x1);
      local_70 = (uint *)(local_70 + 6);
      local_58 = (int ***********)(&local_50);
    }
    uVar55 = FUN_0004be44();
    uVar55 = __aeabi_uldivmod(uVar55,1000);
    local_fc = ((int)uVar55 - (int)local_68) - (int)local_60;
    if (local_7c == local_78) {
      FUN_00033a18((int *)((int *)&local_80),(undefined4 *)(&local_fc));
    }
    else {
      if (local_7c != (int *)0x0) {
        *local_7c = local_fc;
      }
      local_7c = (int *)(local_7c + 1);
    }
    local_60 = uVar55 - CONCAT44(local_68._4_4_,(int)local_68);
    if (local_58 != &local_50) {
      operator_delete(local_58);
    }
    DataMemoryBarrier(0x1b);
    ppppppppppiVar30 = (int **********)((int **********)(DAT_004c0bf0 & 1));
    if (((DAT_004c0bf0 & 1) == 0) && (iVar21 = __cxa_guard_acquire(&DAT_004c0bf0), iVar21 != 0)) {
      DAT_004c0bf4 = 0x42ff0000;
      DAT_004c0c1c = (undefined4 *)(&DAT_004c0bfc);
      DAT_004c0c20 = (undefined4 *)(&DAT_004c0c24);
      DAT_004c0c54 = (undefined4 *)(&DAT_004c0c34);
      DAT_004c0c58 = (undefined4 *)(&DAT_004c0c5c);
      DAT_004c0c2c = 0x42ff0000;
      DAT_004c0cf9 = SUB41(ppppppppppiVar30,0);
      DAT_004c0cfa = 1;
      local_58 = (int ***********)((int ***********)ppppppppppiVar30);
      local_54 = (int **********)(ppppppppppiVar30);
      local_50 = (int **********)(ppppppppppiVar30);
      local_4c = (int **********)(ppppppppppiVar30);
      local_48 = (int **********)(ppppppppppiVar30);
      local_44 = (int **********)(ppppppppppiVar30);
      local_40 = (int **********)(ppppppppppiVar30);
      local_3c = (int **********)(ppppppppppiVar30);
      local_38 = (int **********)(ppppppppppiVar30);
      local_34 = (int **********)(ppppppppppiVar30);
      DAT_004c0bf8 = (int ******)((int ******)ppppppppppiVar30);
      (*(int *******)&DAT_004c0bfc) = (int ******)((int ******)ppppppppppiVar30);
      DAT_004c0c00 = (int ******)((int ******)ppppppppppiVar30);
      DAT_004c0c04 = (int ******)((int ******)ppppppppppiVar30);
      DAT_004c0c08 = (int ******)((int ******)ppppppppppiVar30);
      DAT_004c0c0c = (int ******)((int ******)ppppppppppiVar30);
      DAT_004c0c10 = (int ******)((int ******)ppppppppppiVar30);
      DAT_004c0c14 = (int ******)((int ******)ppppppppppiVar30);
      DAT_004c0c18 = (int ******)((int ******)ppppppppppiVar30);
      (*(int *******)&DAT_004c0c24) = (int ******)((int ******)ppppppppppiVar30);
      DAT_004c0c28 = (int ******)((int ******)ppppppppppiVar30);
      DAT_004c0c30 = (int ******)((int ******)ppppppppppiVar30);
      (*(int *******)&DAT_004c0c34) = (int ******)((int ******)ppppppppppiVar30);
      DAT_004c0c38 = (int ******)((int ******)ppppppppppiVar30);
      DAT_004c0c3c = (int ******)((int ******)ppppppppppiVar30);
      DAT_004c0c40 = (int ******)((int ******)ppppppppppiVar30);
      DAT_004c0c44 = (int ******)((int ******)ppppppppppiVar30);
      DAT_004c0c48 = (int ******)((int ******)ppppppppppiVar30);
      DAT_004c0c4c = (int ******)((int ******)ppppppppppiVar30);
      DAT_004c0c50 = (int ******)((int ******)ppppppppppiVar30);
      (*(int *******)&DAT_004c0c5c) = (int ******)((int ******)ppppppppppiVar30);
      DAT_004c0c60 = (int ******)((int ******)ppppppppppiVar30);
      DAT_004c0c6c = (int ******)((int ******)ppppppppppiVar30);
      DAT_004c0c70 = (int ******)((int ******)ppppppppppiVar30);
      DAT_004c0c74 = (int ******)((int ******)ppppppppppiVar30);
      DAT_004c0c78 = (int ******)((int ******)ppppppppppiVar30);
      DAT_004c0c7c = (int ******)((int ******)ppppppppppiVar30);
      DAT_004c0c80 = (int ******)((int ******)ppppppppppiVar30);
      DAT_004c0c84 = (int ******)((int ******)ppppppppppiVar30);
      DAT_004c0c88 = (int ******)((int ******)ppppppppppiVar30);
      DAT_004c0c8c = (int ******)((int ******)ppppppppppiVar30);
      DAT_004c0cc4 = (int ******)((int ******)ppppppppppiVar30);
      DAT_004c0cc8 = (int ******)((int ******)ppppppppppiVar30);
      DAT_004c0ccc = (int ******)((int ******)ppppppppppiVar30);
      DAT_004c0cd0 = (int ******)((int ******)ppppppppppiVar30);
      DAT_004c0cd4 = (int ******)((int ******)ppppppppppiVar30);
      DAT_004c0cd8 = (int ******)((int ******)ppppppppppiVar30);
      DAT_004c0cdc = (int ******)((int ******)ppppppppppiVar30);
      DAT_004c0ce0 = (int ******)((int ******)ppppppppppiVar30);
      DAT_004c0ce4 = (int ******)((int ******)ppppppppppiVar30);
      DAT_004c0ce8 = (int ******)((int ******)ppppppppppiVar30);
      DAT_004c0cec = (int ******)((int ******)ppppppppppiVar30);
      DAT_004c0cf0 = (int ******)((int ******)ppppppppppiVar30);
      DAT_004c0cf4 = (int ******)((int ******)ppppppppppiVar30);
      DAT_004c0cfc = (int ******)((int ******)ppppppppppiVar30);
      DAT_004c0d00 = (int ******)((int ******)ppppppppppiVar30);
      DAT_004c0d04 = (int ******)((int ******)ppppppppppiVar30);
      DAT_004c0d08 = (int ******)((int ******)ppppppppppiVar30);
      DAT_004c0d0c = (int ******)((int ******)ppppppppppiVar30);
      DAT_004c0d10 = (int ******)((int ******)ppppppppppiVar30);
      DAT_004c0d14 = (int ******)((int ******)ppppppppppiVar30);
      DAT_004c0d18 = (int ******)((int ******)ppppppppppiVar30);
      DAT_004c0d1c = (int ******)((int ******)ppppppppppiVar30);
      FUN_0014aa40((undefined4 *)(&local_58),(uint)((uint)ppppppppppiVar30));
      DAT_004c0d20 = (int ******)((int ******)0x0);
      DAT_004c0d24 = (int ******)((int ******)0x0);
      DAT_004c0d28 = (int ******)((int ******)0x0);
      DAT_004c0d2c = (int ******)((int ******)0x0);
      DAT_004c0d30 = (int ******)((int ******)0x0);
      DAT_004c0d34 = (int ******)((int ******)0x0);
      DAT_004c0d38 = (int ******)((int ******)0x0);
      DAT_004c0d3c = (int ******)((int ******)0x0);
      DAT_004c0d40 = (int ******)((int ******)0x0);
      DAT_004c0d44 = (int ******)((int ******)0x0);
      FUN_0014aa40((undefined4 *)(&DAT_004c0d20),(uint)(0));
      pppppppppppiVar33 = (int ***********)((int ***********)0x0);
      ppppppppppiVar7 = (int **********)(local_54);
      ppppppppppiVar43 = (int **********)(local_50);
      ppppppppppiVar8 = (int **********)(local_4c);
      ppppppppppiVar37 = (int **********)(local_48);
      ppppppppppiVar36 = (int **********)(local_44);
      ppppppppppiVar1 = (int **********)(local_40);
      ppppppppppiVar2 = (int **********)(local_3c);
      ppppppppppiVar9 = (int **********)(local_38);
      ppppppppppiVar3 = (int **********)(local_34);
      ppppppppppiVar10 = (int **********)((int **********)DAT_004c0d34);
      ppppppppppiVar35 = (int **********)(local_44);
      ppppppppppiVar48 = (int **********)(local_34);
      ppppppppppiVar30 = (int **********)(local_3c);
      ppppppppppiVar45 = (int **********)(local_40);
      ppppppppppiVar11 = (int **********)(local_44);
      ppppppppppiVar42 = (int **********)(local_48);
      ppppppppppiVar34 = (int **********)(local_50);
      if (local_58 != (int ***********)0x0) {
        ppppppppppiVar34 = (int **********)((int **********)DAT_004c0d28);
        ppppppppppiVar48 = (int **********)((int **********)DAT_004c0d44);
        ppppppppppiVar42 = (int **********)((int **********)DAT_004c0d30);
        ppppppppppiVar45 = (int **********)((int **********)DAT_004c0d38);
        ppppppppppiVar30 = (int **********)((int **********)DAT_004c0d3c);
        pppppppppppiVar33 = (int ***********)((int ***********)DAT_004c0d20);
        ppppppppppiVar7 = (int **********)((int **********)DAT_004c0d24);
        ppppppppppiVar43 = (int **********)((int **********)DAT_004c0d28);
        ppppppppppiVar8 = (int **********)((int **********)DAT_004c0d2c);
        ppppppppppiVar37 = (int **********)((int **********)DAT_004c0d30);
        ppppppppppiVar36 = (int **********)((int **********)DAT_004c0d34);
        ppppppppppiVar1 = (int **********)((int **********)DAT_004c0d38);
        ppppppppppiVar2 = (int **********)((int **********)DAT_004c0d3c);
        ppppppppppiVar9 = (int **********)((int **********)DAT_004c0d40);
        ppppppppppiVar3 = (int **********)((int **********)DAT_004c0d44);
        DAT_004c0d20 = (int ******)((int ******)local_58);
        DAT_004c0d24 = (int ******)((int ******)local_54);
        DAT_004c0d28 = (int ******)((int ******)local_50);
        DAT_004c0d2c = (int ******)((int ******)local_4c);
        DAT_004c0d30 = (int ******)((int ******)local_48);
        ppppppppppiVar10 = (int **********)(local_44);
        DAT_004c0d38 = (int ******)((int ******)local_40);
        DAT_004c0d3c = (int ******)((int ******)local_3c);
        DAT_004c0d40 = (int ******)((int ******)local_38);
        DAT_004c0d44 = (int ******)((int ******)local_34);
        ppppppppppiVar35 = (int **********)((int **********)DAT_004c0d34);
        ppppppppppiVar11 = (int **********)((int **********)DAT_004c0d34);
      }
      while( true ) {
        local_50 = (int **********)(ppppppppppiVar34);
        local_48 = (int **********)(ppppppppppiVar42);
        local_44 = (int **********)(ppppppppppiVar11);
        local_40 = (int **********)(ppppppppppiVar45);
        local_3c = (int **********)(ppppppppppiVar30);
        local_34 = (int **********)(ppppppppppiVar48);
        DAT_004c0d34 = (int ******)((int ******)ppppppppppiVar10);
        local_38 = (int **********)(ppppppppppiVar9);
        local_4c = (int **********)(ppppppppppiVar8);
        local_54 = (int **********)(ppppppppppiVar7);
        local_58 = (int ***********)(pppppppppppiVar33);
        ppppppppppiVar48 = (int **********)(local_34);
        ppppppppppiVar30 = (int **********)(local_3c);
        ppppppppppiVar45 = (int **********)(local_40);
        ppppppppppiVar11 = (int **********)(local_44);
        ppppppppppiVar42 = (int **********)(local_48);
        ppppppppppiVar34 = (int **********)(local_50);
        ppppppppppiVar35 = (int **********)(ppppppppppiVar35 + 1);
        local_40 = (int **********)(ppppppppppiVar1);
        local_3c = (int **********)(ppppppppppiVar2);
        if (local_34 <= ppppppppppiVar35) break;
        pppppppppiVar49 = (int *********)(*ppppppppppiVar35);
        pppppppppiVar40 = (int *********)(pppppppppiVar49 + 0x80);
        local_50 = (int **********)(ppppppppppiVar43);
        local_48 = (int **********)(ppppppppppiVar37);
        local_44 = (int **********)(ppppppppppiVar36);
        local_34 = (int **********)(ppppppppppiVar3);
        do {
          if (pppppppppiVar49[0xd] != (int ********)0x0) {
            operator_delete(pppppppppiVar49[0xd]);
          }
          if (pppppppppiVar49[10] != (int ********)0x0) {
            operator_delete(pppppppppiVar49[10]);
          }
          pppppppppiVar49 = (int *********)(pppppppppiVar49 + 0x10);
          pppppppppppiVar33 = (int ***********)(local_58);
          ppppppppppiVar7 = (int **********)(local_54);
          ppppppppppiVar43 = (int **********)(local_50);
          ppppppppppiVar8 = (int **********)(local_4c);
          ppppppppppiVar37 = (int **********)(local_48);
          ppppppppppiVar36 = (int **********)(local_44);
          ppppppppppiVar1 = (int **********)(local_40);
          ppppppppppiVar2 = (int **********)(local_3c);
          ppppppppppiVar9 = (int **********)(local_38);
          ppppppppppiVar3 = (int **********)(local_34);
          ppppppppppiVar10 = (int **********)((int **********)DAT_004c0d34);
        } while (pppppppppiVar49 != pppppppppiVar40);
      }
      bVar51 = local_44 == local_34;
      ppppppppppiVar35 = (int **********)(local_50);
      local_44 = (int **********)(ppppppppppiVar36);
      local_34 = (int **********)(ppppppppppiVar3);
      if (bVar51) {
        while( true ) {
          local_48 = (int **********)(ppppppppppiVar37);
          local_50 = (int **********)(ppppppppppiVar43);
          if (ppppppppppiVar35 == ppppppppppiVar45) break;
          if (ppppppppppiVar35[0xd] != (int *********)0x0) {
            operator_delete(ppppppppppiVar35[0xd]);
          }
          if (ppppppppppiVar35[10] != (int *********)0x0) {
            operator_delete(ppppppppppiVar35[10]);
          }
          ppppppppppiVar43 = (int **********)(local_50);
          ppppppppppiVar35 = (int **********)(ppppppppppiVar35 + 0x10);
          ppppppppppiVar37 = (int **********)(local_48);
        }
      }
      else {
        bVar51 = local_48 != local_50;
        local_48 = (int **********)(ppppppppppiVar37);
        if (bVar51) {
          local_50 = (int **********)(ppppppppppiVar43);
          do {
            if (ppppppppppiVar35[0xd] != (int *********)0x0) {
              operator_delete(ppppppppppiVar35[0xd]);
            }
            if (ppppppppppiVar35[10] != (int *********)0x0) {
              operator_delete(ppppppppppiVar35[10]);
            }
            ppppppppppiVar35 = (int **********)(ppppppppppiVar35 + 0x10);
            ppppppppppiVar43 = (int **********)(local_50);
          } while (ppppppppppiVar35 != ppppppppppiVar42);
        }
        for (; local_50 = (int **********)(ppppppppppiVar43), ppppppppppiVar30 != ppppppppppiVar45;
            ppppppppppiVar30 = (int **********)(ppppppppppiVar30 + 0x10)) {
          if (ppppppppppiVar30[0xd] != (int *********)0x0) {
            operator_delete(ppppppppppiVar30[0xd]);
          }
          if (ppppppppppiVar30[10] != (int *********)0x0) {
            operator_delete(ppppppppppiVar30[10]);
          }
          ppppppppppiVar43 = (int **********)(local_50);
        }
      }
      if (local_58 != (int ***********)0x0) {
        ppppppppppiVar30 = (int **********)(local_34 + 1);
        if (local_44 < ppppppppppiVar30) {
          ppppppppppiVar43 = (int **********)(local_34 + -6);
          ppppppppppiVar35 = (int **********)(local_44 + 1);
          bVar52 = ppppppppppiVar35 <= ppppppppppiVar43;
          bVar51 = ppppppppppiVar43 == ppppppppppiVar35;
          if (bVar52 && !bVar51) {
            bVar52 = (int **********)0x1a < ppppppppppiVar30;
            bVar51 = ppppppppppiVar30 == (int **********)0x1b;
          }
          ppppppppppiVar37 = (int **********)(local_44);
          ppppppppppiVar36 = (int **********)(local_44);
          if (!bVar52 || bVar51) goto LAB_0014d57c;
          do {
            ppppppppppiVar35 = (int **********)(ppppppppppiVar36 + 8);
            HintPreloadData(ppppppppppiVar36 + 0xe);
            operator_delete(*ppppppppppiVar36);
            operator_delete(ppppppppppiVar36[1]);
            operator_delete(ppppppppppiVar36[2]);
            operator_delete(ppppppppppiVar36[3]);
            operator_delete(ppppppppppiVar36[4]);
            operator_delete(ppppppppppiVar36[5]);
            operator_delete(ppppppppppiVar36[6]);
            operator_delete(ppppppppppiVar36[7]);
            ppppppppppiVar37 = (int **********)(ppppppppppiVar36 + 9);
            ppppppppppiVar36 = (int **********)(ppppppppppiVar35);
          } while (ppppppppppiVar37 < ppppppppppiVar43);
          operator_delete(*ppppppppppiVar35);
          while (ppppppppppiVar37 < ppppppppppiVar30) {
            ppppppppppiVar35 = (int **********)(ppppppppppiVar37 + 1);
LAB_0014d57c:
            operator_delete(*ppppppppppiVar37);
            ppppppppppiVar37 = (int **********)(ppppppppppiVar35);
          }
        }
        operator_delete(local_58);
      }
      DAT_004c0d78 = (undefined4 *)(&DAT_004c0d70);
      DAT_004c0d7c = (undefined4 *)(&DAT_004c0d70);
      DAT_004c0e08 = (undefined4 *)(&DAT_004c0de8);
      DAT_004c0e0c = (undefined4 *)(&DAT_004c0e10);
      (*(undefined4 *)&DAT_004c0d70) = 0;
      DAT_004c0d48 = 0;
      DAT_004c0d4c = 0;
      DAT_004c0d50 = 0;
      DAT_004c0d54 = 0;
      DAT_004c0d58 = 0;
      DAT_004c0d5c = 0;
      DAT_004c0d60 = 0;
      DAT_004c0d64 = 0;
      DAT_004c0d68 = 0;
      DAT_004c0d98 = 0;
      DAT_004c0d9c = 0;
      DAT_004c0da0 = 0;
      DAT_004c0da4 = 0;
      DAT_004c0da8 = 0;
      DAT_004c0dac = 0;
      DAT_004c0e14 = 0;
      (*(undefined4 *)&DAT_004c0e10) = 0;
      DAT_004c0dec = 0;
      (*(undefined4 *)&DAT_004c0de8) = 0;
      DAT_004c0de4 = 0;
      DAT_004c0e00 = 0;
      DAT_004c0dfc = 0;
      DAT_004c0d74 = 0;
      DAT_004c0d80 = 0;
      DAT_004c0df8 = 0;
      DAT_004c0de0 = 0x42ff0000;
      DAT_004c0df0 = 0;
      DAT_004c0df4 = 0;
      DAT_004c0e04 = 0;
      DAT_004c0e20 = 0;
      DAT_004c0e24 = 0;
      DAT_004c0e28 = 0;
      DAT_004c0e2c = 0;
      DAT_004c0e30 = 0;
      DAT_004c0e34 = 0;
      __cxa_guard_release(&DAT_004c0bf0);
      __aeabi_atexit(&DAT_004c0bf4,FUN_0014a65c + 1,&DAT_004687e8);
    }
    local_108 = FUN_00188390((int)((int)&DAT_004c0bf4),(int *)(param_3));
    if (local_108 == 0) {
      ceres_24f8a8((undefined4 *)(auStack_e4),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_topology/RoomTopology.cpp")
                   ,(undefined4)(0x129));
      poVar12 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_e4)));
      std____ostream_insert_char_std__char_traits_char(poVar12,"Vor Root is nullptr",0x13);
      ceres_24ff84((undefined4 *)(auStack_e4));
      param_2[1].__data.__lock = 0;
    }
    else {
      FUN_0014c48c((uint *)(auStack_1920),(undefined4)(param_2),(int *)(&local_108),(int)((int)param_3));
      memcpy(param_2 + 1,auStack_1920,0x1814);
      local_54 = (int **********)((int **********)0x1);
      local_50 = (int **********)((int **********)CONCAT22(local_50._2_2_,0x33));
      if (local_70 == local_6c) {
        local_58 = (int ***********)(&local_50);
        FUN_0002f0c8((undefined4 *)(&local_74),(undefined4 *)(&local_58));
      }
      else {
        if (local_70 != (uint *)0x0) {
          *local_70 = (uint)(local_70 + 2);
          if (&local_50 == (int ***********)0x0) {
            local_58 = (int ***********)(&local_50);
                    /* WARNING: Subroutine does not return */
            std____throw_logic_error("basic_string::_M_construct null not valid");
          }
          *(undefined1 *)(local_70 + 2) = 0x33;
          local_f0 = 1;
          local_70[1] = 1;
          *(undefined1 *)((int)local_70 + 9) = 0;
        }
        local_54 = (int **********)((int **********)0x1);
        local_70 = (uint *)(local_70 + 6);
        local_58 = (int ***********)(&local_50);
      }
      uVar55 = FUN_0004be44();
      uVar55 = __aeabi_uldivmod(uVar55,1000);
      local_f4 = ((int)uVar55 - (int)local_68) - (int)local_60;
      if (local_7c == local_78) {
        FUN_00033a18((int *)((int *)&local_80),(undefined4 *)(&local_f4));
      }
      else {
        if (local_7c != (int *)0x0) {
          *local_7c = local_f4;
        }
        local_7c = (int *)(local_7c + 1);
      }
      local_60 = uVar55 - CONCAT44(local_68._4_4_,(int)local_68);
      if (local_58 != &local_50) {
        operator_delete(local_58);
      }
      ceres_24f8a8((undefined4 *)(auStack_dc),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_topology/RoomTopology.cpp")
                   ,(undefined4)(0x138));
      poVar12 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_dc)));
      std____ostream_insert_char_std__char_traits_char(poVar12,"  update_topo, t=",0x11);
      puVar38 = (uint *)(local_70);
      if (local_74 == local_70) {
        local_54 = (int **********)((int **********)0x0);
        local_50 = (int **********)((int **********)((uint)local_50 & 0xffffff00));
        local_58 = (int ***********)(&local_50);
      }
      else {
        local_c4 = (int **********)((int **********)0x1);
        local_c0 = (int **********)((int **********)CONCAT22(local_c0._2_2_,0x28));
        puVar31 = (uint *)(local_74);
        local_c8 = (int ***********)(&local_c0);
        do {
          std____cxx11__string___M_append((char *)&local_c8,*puVar31);
          if (local_c4 == (int **********)&DAT_7fffffff) {
                    /* WARNING: Subroutine does not return */
            std____throw_length_error("basic_string::append");
          }
          std____cxx11__string___M_append((char *)&local_c8,0x3dbdb4);
          puVar31 = (uint *)(puVar31 + 6);
        } while (puVar38 != puVar31);
        ((undefined1 *)((int)local_c4 + (int)local_c8))[-1] = 0x29;
        FUN_00149b9c((uint *)((uint *)local_b0),(undefined4)(vsnprintf),(size_t)(0x20),(char *)("%llu"),(undefined1)((char)local_60));
        puVar41 = (undefined4 *)((undefined4 *)
                  std____cxx11__string___M_replace((uint)local_b0,0,(char *)0x0,0x3d0834));
        puVar32 = (undefined4 *)(puVar41 + 2);
        if ((undefined4 *)*puVar41 == puVar32) {
          local_90 = *puVar32;
          uStack_8c = puVar41[3];
          uStack_88 = puVar41[4];
          uStack_84 = puVar41[5];
          local_98 = (undefined4 *)(&local_90);
        }
        else {
          local_90 = puVar41[2];
          local_98 = (undefined4 *)((undefined4 *)*puVar41);
        }
        local_94 = puVar41[1];
        puVar41[1] = 0;
        *(undefined1 *)(puVar41 + 2) = 0;
        *puVar41 = puVar32;
        if (local_94 == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
          std____throw_length_error("basic_string::append");
        }
        puVar41 = (undefined4 *)((undefined4 *)std____cxx11__string___M_append((char *)&local_98,0x3d1418));
        pppppppppppiVar33 = (int ***********)((int ***********)(puVar41 + 2));
        if ((int ***********)*puVar41 == pppppppppppiVar33) {
          local_50 = (int **********)(*pppppppppppiVar33);
          local_4c = (int **********)((int **********)puVar41[3]);
          local_48 = (int **********)((int **********)puVar41[4]);
          local_44 = (int **********)((int **********)puVar41[5]);
          local_58 = (int ***********)(&local_50);
        }
        else {
          local_50 = (int **********)((int **********)puVar41[2]);
          local_58 = (int ***********)((int ***********)*puVar41);
        }
        local_54 = (int **********)((int **********)puVar41[1]);
        *(undefined1 *)(puVar41 + 2) = 0;
        *puVar41 = pppppppppppiVar33;
        puVar41[1] = 0;
        std____cxx11__string___M_append((char *)&local_c8,(uint)local_58);
        if (local_58 != &local_50) {
          operator_delete(local_58);
        }
        if (local_98 != &local_90) {
          operator_delete(local_98);
        }
        piVar4 = (int *)(local_80);
        piVar5 = (int *)(local_7c);
        if (local_b0[0] != auStack_a8) {
          operator_delete(local_b0[0]);
          piVar4 = (int *)(local_80);
          piVar5 = (int *)(local_7c);
        }
        for (; piVar6 = (int *)(local_7c), piVar4 != local_7c; piVar4 = (int *)(piVar4 + 1)) {
          local_7c = (int *)(piVar5);
          FUN_00149b9c((uint *)((uint *)&local_98),(undefined4)(vsnprintf),(size_t)(0x10),(char *)("%d"),(undefined1)((char)*piVar4));
          std____cxx11__string___M_append((char *)&local_c8,(uint)local_98);
          if (local_98 != &local_90) {
            operator_delete(local_98);
          }
          if (local_c4 == (int **********)&DAT_7fffffff) {
                    /* WARNING: Subroutine does not return */
            std____throw_length_error("basic_string::append");
          }
          std____cxx11__string___M_append((char *)&local_c8,0x3dbdb4);
          piVar5 = (int *)(local_7c);
          local_7c = (int *)(piVar6);
        }
        ((undefined1 *)((int)local_c8 + (int)local_c4))[-1] = 0x29;
        if (local_c8 == &local_c0) {
          local_4c = (int **********)(ppppppppppiStack_bc);
          local_48 = (int **********)(ppppppppppiStack_b8);
          local_44 = (int **********)(ppppppppppiStack_b4);
          local_58 = (int ***********)(&local_50);
        }
        else {
          local_58 = (int ***********)(local_c8);
        }
        local_7c = (int *)(piVar5);
        local_54 = (int **********)(local_c4);
        local_50 = (int **********)(local_c0);
      }
      local_1960 = (int ***********)(&local_50);
      std____ostream_insert_char_std__char_traits_char(poVar12,(char *)local_58,(int)local_54);
      if (local_58 != local_1960) {
        operator_delete(local_58);
      }
      local_1930 = (undefined4 *)((undefined4 *)0x1);
      ceres_24ff84((undefined4 *)(auStack_dc));
    }
    pthread_mutex_unlock(param_2);
    if (pvVar13 != (void *)0x0) {
      operator_delete(pvVar13);
    }
  }
  puVar38 = (uint *)(local_70);
  if (local_74 != local_70) {
    puVar24 = (uint *)(local_74 + 2);
    puVar31 = (uint *)(local_74);
    do {
      if ((uint *)puVar24[-2] != puVar24) {
        operator_delete((uint *)puVar24[-2]);
      }
      puVar31 = (uint *)(puVar31 + 6);
      puVar24 = (uint *)(puVar24 + 6);
    } while (puVar38 != puVar31);
    puVar38 = (uint *)(local_74);
  }
  if (puVar38 != (uint *)0x0) {
    operator_delete(puVar38);
  }
  if (local_80 != (int *)0x0) {
    operator_delete(local_80);
  }
  return (undefined4 *)(local_1930);
}

