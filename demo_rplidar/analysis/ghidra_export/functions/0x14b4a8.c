
/* WARNING: Removing unreachable block (ram,0x0014b87a) */
/* WARNING: Removing unreachable block (ram,0x0014bce8) */
/* WARNING: Removing unreachable block (ram,0x0014b56a) */
/* WARNING: Removing unreachable block (ram,0x0014bce4) */
/* WARNING: Removing unreachable block (ram,0x0014bbd8) */
/* WARNING: Removing unreachable block (ram,0x0014bbe8) */
/* WARNING: Removing unreachable block (ram,0x0014bbf8) */
/* WARNING: Removing unreachable block (ram,0x0014bc08) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

bool FUN_0014b4a8(float param_1,undefined4 param_2,int *param_3,int *param_4)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  undefined2 uVar7;
  ostream *poVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint *puVar15;
  int *piVar16;
  uint *puVar17;
  uint *puVar18;
  int iVar19;
  undefined4 *puVar20;
  uint in_fpscr;
  undefined1 *puVar21;
  undefined4 *puVar22;
  uint uVar23;
  uint uVar24;
  float fVar25;
  float fVar26;
  ulonglong uVar27;
  int local_178;
  int local_170;
  int local_154;
  undefined4 local_150;
  int local_14c;
  undefined4 auStack_148 [2];
  ulonglong *local_140;
  int local_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 *local_128;
  uint local_124;
  undefined1 auStack_120 [16];
  undefined4 *local_110;
  uint local_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  ulonglong *local_f8;
  int local_f4;
  undefined8 local_f0;
  ulonglong local_e8;
  undefined8 local_e0;
  int *local_d8;
  int *local_d4;
  int *local_d0;
  uint *local_cc;
  uint *local_c8;
  uint *local_c4;
  undefined8 local_c0;
  longlong local_b8;
  int iStack_b0;
  int local_ac;
  int local_a4;
  int local_a0;
  int *local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  int local_88;
  undefined1 *local_84;
  undefined1 auStack_80 [8];
  int *local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int *local_64;
  int local_60;
  int local_5c;
  int local_58;
  undefined4 local_54;
  int *local_50;
  int *local_4c;
  int local_48;
  undefined4 local_44;
  
  local_d8 = (int *)((int *)0x0);
  local_d4 = (int *)((int *)0x0);
  local_d0 = (int *)((int *)0x0);
  local_cc = (uint *)((uint *)0x0);
  local_c8 = (uint *)((uint *)0x0);
  local_c4 = (uint *)((uint *)0x0);
  uVar27 = FUN_0004be44();
  uVar5 = local_138;
  local_c0 = __aeabi_uldivmod(uVar27,1000);
  local_138 = uVar5;
  uVar5 = local_138;
  iVar12 = param_4[0xd];
  local_b8 = 0;
  iVar19 = param_4[0xe];
  fVar25 = BITCAST(float, param_4[0xf]);
  FUN_0014ac78((int *)(&iStack_b0),(undefined4)(param_2),(int *)(param_4));
  local_138 = uVar5;
  uVar5 = local_138;
  local_74 = 1;
  local_70 = CONCAT22(local_70._2_2_,0x31);
  local_78 = (int *)(&local_70);
  if (local_c8 == local_c4) {
    FUN_0002f0c8((undefined4 *)(&local_cc),(undefined4 *)(&local_78));
    local_138 = uVar5;
    uVar5 = local_138;
  }
  else {
    if (local_c8 != (uint *)0x0) {
      *local_c8 = (uint)(local_c8 + 2);
      if (&local_70 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
        std____throw_logic_error("basic_string::_M_construct null not valid");
      }
      local_150 = 1;
      *(undefined1 *)(local_c8 + 2) = 0x31;
      local_c8[1] = 1;
      *(undefined1 *)((int)local_c8 + 9) = 0;
    }
    local_c8 = (uint *)(local_c8 + 6);
  }
  local_138 = uVar5;
  uVar7 = local_138._2_2_;
  uVar6 = local_138._1_1_;
  uVar5 = local_138;
  local_138._1_1_ = uVar6;
  local_138._2_2_ = uVar7;
  uVar27 = FUN_0004be44();
  uVar5 = local_138;
  uVar27 = __aeabi_uldivmod(uVar27,1000);
  local_138 = uVar5;
  uVar5 = local_138;
  local_154 = ((int)uVar27 - (int)local_c0) - (int)local_b8;
  if (local_d4 == local_d0) {
    FUN_00033a18((int *)((int *)&local_d8),(undefined4 *)(&local_154));
    local_138 = uVar5;
    uVar5 = local_138;
  }
  else {
    if (local_d4 != (int *)0x0) {
      *local_d4 = local_154;
    }
    local_d4 = (int *)(local_d4 + 1);
  }
  local_138 = uVar5;
  uVar7 = local_138._2_2_;
  uVar6 = local_138._1_1_;
  local_b8 = uVar27 - CONCAT44(local_c0._4_4_,(int)local_c0);
  uVar5 = local_138;
  if (local_78 != &local_70) {
    local_138._1_1_ = uVar6;
    local_138._2_2_ = uVar7;
    operator_delete(local_78);
    uVar5 = local_138;
    uVar6 = local_138._1_1_;
    uVar7 = local_138._2_2_;
  }
  local_138._2_2_ = uVar7;
  local_138._1_1_ = uVar6;
  local_138 = uVar5;
  uVar7 = local_138._2_2_;
  uVar6 = local_138._1_1_;
  local_68 = *param_4;
  local_178 = 0;
  local_78 = (int *)((int *)0x42ff4000);
  iVar10 = *param_3;
  local_5c = iVar12 * iVar19 + local_68;
  local_74 = 2;
  local_64 = (int *)((int *)0x0);
  local_54 = 0;
  local_44 = 1;
  local_70 = iVar19;
  local_6c = iVar12;
  local_60 = local_68;
  local_58 = local_5c;
  local_50 = (int *)(&local_70);
  local_4c = (int *)(&local_48);
  local_48 = iVar12;
  if (iVar10 < 1) {
    local_170 = 0;
  }
  else {
    piVar9 = (int *)(param_3 + 0x40a);
    fVar26 = BITCAST(float, VCVT_S32_TO_F32(iVar19 + -1,(byte)(in_fpscr >> 0x16) & 3));
    local_170 = 0;
    do {
      local_138._2_2_ = uVar7;
      local_138._1_1_ = uVar6;
      uVar7 = local_138._2_2_;
      uVar6 = local_138._1_1_;
      HintPreloadData(piVar9);
      puVar21 = (undefined1 *)((undefined1 *)(int)(BITCAST(float, piVar9[-5]) / fVar25 + BITCAST(float, param_4[0xb])));
      uVar23 = (uint)(-BITCAST(float, piVar9[-4]) / fVar25 + (fVar26 - BITCAST(float, param_4[0xc])));
      uVar13 = (uint)(iVar12 <= (int)puVar21) | (uint)puVar21 >> 0x1f | uVar23 >> 0x1f;
      if (iVar19 <= (int)uVar23) {
        uVar13 = 1;
      }
      if (uVar13 == 0) {
        cVar1 = puVar21[local_a4 * uVar23 + local_a0];
        uVar13 = ((local_178 + 1) * local_178) / 2;
        if (local_178 != 0) {
          if (0x807f < uVar13) {
LAB_0014bc6e:
            local_138._2_2_ = uVar7;
            local_138._1_1_ = uVar6;
                    /* WARNING: Subroutine does not return */
            std____throw_out_of_range_fmt
                      ("%s: __position (which is %zu) >= _Nb (which is %zu)","bitset::test",uVar13,
                       0x8080);
          }
          uVar14 = local_178 + -1 + uVar13;
          piVar16 = (int *)(param_3 + 0x40c);
          while( true ) {
            local_138._2_2_ = uVar7;
            local_138._1_1_ = uVar6;
            uVar7 = local_138._2_2_;
            uVar6 = local_138._1_1_;
            uVar5 = local_138;
            if ((1 << (uVar13 & 0x1f) & param_3[(uVar13 >> 5) + 1]) != 0) {
              HintPreloadData(piVar16);
              puVar22 = (undefined4 *)((undefined4 *)(int)(BITCAST(float, piVar16[-7]) / fVar25 + BITCAST(float, param_4[0xb])));
              uVar24 = (uint)(-BITCAST(float, piVar16[-6]) / fVar25 + (fVar26 - BITCAST(float, param_4[0xc])));
              uVar11 = (uint)(iVar12 <= (int)puVar22) | (uint)puVar22 >> 0x1f | uVar24 >> 0x1f;
              if (iVar19 <= (int)uVar24) {
                uVar11 = 1;
              }
              if ((uVar11 == 0) &&
                 (cVar2 = *(char *)(local_a4 * uVar24 + local_a0 + (int)puVar22),
                 cVar1 != '\0' && (cVar2 != '\0' && cVar1 != cVar2))) {
                local_f0 = 0;
                local_e8 = 0;
                local_e0 = 0;
                local_f8 = (ulonglong *)((ulonglong *)0x0);
                local_f4 = 0x406fe000;
                local_128 = (undefined1 *)(puVar21);
                local_124 = uVar23;
                local_110 = (undefined4 *)(puVar22);
                local_10c = uVar24;
                local_138._1_1_ = uVar6;
                local_138._2_2_ = uVar7;
                opencv_2c4fd8((uint *)((uint *)&local_78),(undefined4 *)(&local_128),(undefined4 *)(&local_110),(undefined4)(&local_f8),
                              (uint)((int)((param_1 + param_1) / fVar25 - 2.0)),(int)(8),(uint)(0));
                uVar5 = local_138;
                local_170 = local_170 + 1;
                uVar6 = local_138._1_1_;
                uVar7 = local_138._2_2_;
              }
            }
            local_138._2_2_ = uVar7;
            local_138._1_1_ = uVar6;
            local_138 = uVar5;
            uVar7 = local_138._2_2_;
            uVar6 = local_138._1_1_;
            if (uVar13 == uVar14) break;
            uVar13 = uVar13 + 1;
            piVar16 = (int *)(piVar16 + 2);
            if (uVar13 == 0x8080) goto LAB_0014bc6e;
          }
          iVar10 = *param_3;
        }
      }
      local_138._2_2_ = uVar7;
      local_138._1_1_ = uVar6;
      uVar7 = local_138._2_2_;
      uVar6 = local_138._1_1_;
      local_178 = local_178 + 1;
      piVar9 = (int *)(piVar9 + 2);
    } while (local_178 < iVar10);
  }
  local_138._2_2_ = uVar7;
  local_138._1_1_ = uVar6;
  uVar7 = local_138._2_2_;
  uVar6 = local_138._1_1_;
  local_f4 = 1;
  local_f0 = CONCAT62(local_f0._2_6_,0x32);
  local_f8 = (ulonglong *)(&local_f0);
  local_138._1_1_ = uVar6;
  local_138._2_2_ = uVar7;
  if (local_c8 == local_c4) {
    uVar5 = local_138;
    FUN_0002f0c8((undefined4 *)(&local_cc),(undefined4 *)(&local_f8));
    uVar5 = local_138;
  }
  else {
    if (local_c8 != (uint *)0x0) {
      *local_c8 = (uint)(local_c8 + 2);
      if (&local_f0 == (ulonglong *)0x0) {
                    /* WARNING: Subroutine does not return */
        std____throw_logic_error("basic_string::_M_construct null not valid");
      }
      local_110 = (undefined4 *)((undefined4 *)0x1);
      *(undefined1 *)(local_c8 + 2) = 0x32;
      local_c8[1] = 1;
      *(undefined1 *)((int)local_c8 + 9) = 0;
    }
    local_c8 = (uint *)(local_c8 + 6);
    uVar5 = local_138;
  }
  local_138 = uVar5;
  uVar7 = local_138._2_2_;
  uVar6 = local_138._1_1_;
  uVar5 = local_138;
  local_138._1_1_ = uVar6;
  local_138._2_2_ = uVar7;
  uVar27 = FUN_0004be44();
  uVar5 = local_138;
  uVar27 = __aeabi_uldivmod(uVar27,1000);
  local_138 = uVar5;
  uVar5 = local_138;
  local_14c = ((int)uVar27 - (int)local_c0) - (int)local_b8;
  if (local_d4 == local_d0) {
    FUN_00033a18((int *)((int *)&local_d8),(undefined4 *)(&local_14c));
    local_138 = uVar5;
    uVar5 = local_138;
  }
  else {
    if (local_d4 != (int *)0x0) {
      *local_d4 = local_14c;
    }
    local_d4 = (int *)(local_d4 + 1);
  }
  local_138 = uVar5;
  uVar7 = local_138._2_2_;
  uVar6 = local_138._1_1_;
  local_b8 = uVar27 - CONCAT44(local_c0._4_4_,(int)local_c0);
  uVar5 = local_138;
  if (local_f8 != &local_f0) {
    local_138._1_1_ = uVar6;
    local_138._2_2_ = uVar7;
    operator_delete(local_f8);
    uVar5 = local_138;
    uVar6 = local_138._1_1_;
    uVar7 = local_138._2_2_;
  }
  local_138._2_2_ = uVar7;
  local_138._1_1_ = uVar6;
  local_138 = uVar5;
  uVar7 = local_138._2_2_;
  uVar6 = local_138._1_1_;
  uVar5 = local_138;
  local_138._1_1_ = uVar6;
  local_138._2_2_ = uVar7;
  ceres_24f8a8((undefined4 *)(auStack_148),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_topology/RoomTopology.cpp")
               ,(undefined4)(0x16b));
  uVar5 = local_138;
  poVar8 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_148)));
  local_138 = uVar5;
  uVar5 = local_138;
  std____ostream_insert_char_std__char_traits_char(poVar8,"  clear_obstacles, t=",0x15);
  local_138 = uVar5;
  puVar18 = (uint *)(local_c8);
  uVar5 = local_138;
  if (local_cc == local_c8) {
    local_f4 = 0;
    local_f0 = local_f0 & 0xffffffffffffff00;
    local_f8 = (ulonglong *)(&local_f0);
  }
  else {
    local_13c = 1;
    local_138._2_2_ = SUB42(uVar5,2);
    local_138._1_1_ = 0;
    puVar17 = (uint *)(local_cc);
    local_140 = (ulonglong *)((ulonglong *)&local_138);
    uVar5 = CONCAT22(local_138._2_2_,0x28);
    do {
      local_138 = uVar5;
      uVar7 = local_138._2_2_;
      uVar6 = local_138._1_1_;
      uVar5 = local_138;
      local_138._1_1_ = uVar6;
      local_138._2_2_ = uVar7;
      std____cxx11__string___M_append((char *)&local_140,*puVar17);
      uVar5 = local_138;
      local_138 = uVar5;
      if (local_13c == 0x7fffffff) {
        uVar7 = local_138._2_2_;
        uVar6 = local_138._1_1_;
        uVar5 = local_138;
        local_138._1_1_ = uVar6;
        local_138._2_2_ = uVar7;
                    /* WARNING: Subroutine does not return */
        std____throw_length_error("basic_string::append");
      }
      uVar7 = local_138._2_2_;
      uVar6 = local_138._1_1_;
      uVar5 = local_138;
      local_138._1_1_ = uVar6;
      local_138._2_2_ = uVar7;
      std____cxx11__string___M_append((char *)&local_140,0x3dbdb4);
      uVar5 = local_138;
      puVar17 = (uint *)(puVar17 + 6);
    } while (puVar18 != puVar17);
    *(char *)((int)local_140 + local_13c + -1) = ')';
    uVar7 = local_138._2_2_;
    uVar6 = local_138._1_1_;
    local_138 = uVar5;
    uVar5 = local_138;
    local_138._1_1_ = uVar6;
    local_138._2_2_ = uVar7;
    FUN_00149b9c((uint *)((uint *)&local_128),(undefined4)(vsnprintf),(size_t)(0x20),(char *)("%llu"),(undefined1)((char)local_b8));
    uVar5 = local_138;
    uVar7 = local_138._2_2_;
    uVar6 = local_138._1_1_;
    local_138 = uVar5;
    uVar5 = local_138;
    local_138._1_1_ = uVar6;
    local_138._2_2_ = uVar7;
    puVar22 = (undefined4 *)((undefined4 *)
              std____cxx11__string___M_replace((uint)&local_128,0,(char *)0x0,0x3d0834));
    uVar5 = local_138;
    puVar20 = (undefined4 *)(puVar22 + 2);
    local_110 = (undefined4 *)((undefined4 *)*puVar22);
    if (local_110 == puVar20) {
      uStack_104 = puVar22[3];
      uStack_100 = puVar22[4];
      uStack_fc = puVar22[5];
      local_108 = *puVar20;
      local_110 = (undefined4 *)(&local_108);
    }
    else {
      local_108 = puVar22[2];
    }
    local_10c = puVar22[1];
    puVar22[1] = 0;
    *(undefined1 *)(puVar22 + 2) = 0;
    *puVar22 = puVar20;
    local_138 = uVar5;
    if (local_10c == 0x7fffffff) {
      uVar7 = local_138._2_2_;
      uVar6 = local_138._1_1_;
      uVar5 = local_138;
      local_138._1_1_ = uVar6;
      local_138._2_2_ = uVar7;
                    /* WARNING: Subroutine does not return */
      std____throw_length_error("basic_string::append");
    }
    uVar7 = local_138._2_2_;
    uVar6 = local_138._1_1_;
    uVar5 = local_138;
    local_138._1_1_ = uVar6;
    local_138._2_2_ = uVar7;
    piVar9 = (int *)((int *)std____cxx11__string___M_append((char *)&local_110,0x3d1418));
    uVar5 = local_138;
    local_f8 = (ulonglong *)((ulonglong *)*piVar9);
    if (local_f8 == (ulonglong *)(piVar9 + 2)) {
      local_f0 = (ulonglong)(uint)piVar9[3];
      local_e8 = (ulonglong)(uint)piVar9[5];
      local_f8 = (ulonglong *)(&local_f0);
    }
    else {
      local_f0 = CONCAT44(local_f0._4_4_,piVar9[2]);
    }
    local_f4 = piVar9[1];
    *(undefined1 *)(piVar9 + 2) = 0;
    *piVar9 = (int)(piVar9 + 2);
    piVar9[1] = 0;
    uVar7 = local_138._2_2_;
    uVar6 = local_138._1_1_;
    local_138 = uVar5;
    uVar5 = local_138;
    local_138._1_1_ = uVar6;
    local_138._2_2_ = uVar7;
    std____cxx11__string___M_append((char *)&local_140,(uint)local_f8);
    uVar5 = local_138;
    if (local_f8 != &local_f0) {
      uVar7 = local_138._2_2_;
      uVar6 = local_138._1_1_;
      local_138 = uVar5;
      uVar5 = local_138;
      local_138._1_1_ = uVar6;
      local_138._2_2_ = uVar7;
      operator_delete(local_f8);
      uVar5 = local_138;
    }
    local_138 = uVar5;
    uVar7 = local_138._2_2_;
    uVar6 = local_138._1_1_;
    uVar5 = local_138;
    if (local_110 != &local_108) {
      local_138._1_1_ = uVar6;
      local_138._2_2_ = uVar7;
      operator_delete(local_110);
      uVar5 = local_138;
      uVar6 = local_138._1_1_;
      uVar7 = local_138._2_2_;
    }
    local_138._2_2_ = uVar7;
    local_138._1_1_ = uVar6;
    local_138 = uVar5;
    uVar7 = local_138._2_2_;
    uVar6 = local_138._1_1_;
    uVar5 = local_138;
    piVar9 = (int *)(local_d8);
    piVar16 = (int *)(local_d4);
    if (local_128 != auStack_120) {
      local_138._1_1_ = uVar6;
      local_138._2_2_ = uVar7;
      operator_delete(local_128);
      uVar5 = local_138;
      piVar9 = (int *)(local_d8);
      piVar16 = (int *)(local_d4);
      uVar6 = local_138._1_1_;
      uVar7 = local_138._2_2_;
    }
    while (piVar4 = (int *)(local_d4), local_138._1_1_ = uVar6, local_138._2_2_ = uVar7, piVar9 != local_d4)
    {
      local_138 = uVar5;
      local_d4 = (int *)(piVar16);
      uVar5 = local_138;
      FUN_00149b9c((uint *)((uint *)&local_f8),(undefined4)(vsnprintf),(size_t)(0x10),(char *)("%d"),(undefined1)((char)*piVar9));
      uVar5 = local_138;
      uVar7 = local_138._2_2_;
      uVar6 = local_138._1_1_;
      local_138 = uVar5;
      uVar5 = local_138;
      local_138._1_1_ = uVar6;
      local_138._2_2_ = uVar7;
      std____cxx11__string___M_append((char *)&local_140,(uint)local_f8);
      uVar5 = local_138;
      if (local_f8 != &local_f0) {
        uVar7 = local_138._2_2_;
        uVar6 = local_138._1_1_;
        local_138 = uVar5;
        uVar5 = local_138;
        local_138._1_1_ = uVar6;
        local_138._2_2_ = uVar7;
        operator_delete(local_f8);
        uVar5 = local_138;
      }
      local_138 = uVar5;
      uVar7 = local_138._2_2_;
      uVar6 = local_138._1_1_;
      local_138._1_1_ = uVar6;
      local_138._2_2_ = uVar7;
      if (local_13c == 0x7fffffff) {
        uVar5 = local_138;
                    /* WARNING: Subroutine does not return */
        std____throw_length_error("basic_string::append");
      }
      uVar5 = local_138;
      std____cxx11__string___M_append((char *)&local_140,0x3dbdb4);
      uVar5 = local_138;
      piVar9 = (int *)(piVar9 + 1);
      piVar16 = (int *)(local_d4);
      uVar6 = local_138._1_1_;
      uVar7 = local_138._2_2_;
      local_d4 = (int *)(piVar4);
    }
    *(char *)((int)local_140 + local_13c + -1) = ')';
    local_f0._4_4_ = (undefined4)(local_f0 >> 0x20);
    if (local_140 == (ulonglong *)&local_138) {
      local_f0 = CONCAT44(uStack_134,CONCAT22(local_138._2_2_,CONCAT14(local_138._1_1_,uVar5)));
      local_e8 = CONCAT44(uStack_12c,uStack_130);
      local_f8 = (ulonglong *)(&local_f0);
    }
    else {
      local_f0 = CONCAT44(local_f0._4_4_,uVar5);
      local_f8 = (ulonglong *)(local_140);
    }
    local_f4 = local_13c;
    local_d4 = (int *)(piVar16);
  }
  local_138 = uVar5;
  uVar7 = local_138._2_2_;
  uVar6 = local_138._1_1_;
  uVar5 = local_138;
  local_138._1_1_ = uVar6;
  local_138._2_2_ = uVar7;
  std____ostream_insert_char_std__char_traits_char(poVar8,(char *)local_f8,local_f4);
  uVar5 = local_138;
  if (local_f8 != &local_f0) {
    uVar7 = local_138._2_2_;
    uVar6 = local_138._1_1_;
    local_138 = uVar5;
    uVar5 = local_138;
    local_138._1_1_ = uVar6;
    local_138._2_2_ = uVar7;
    operator_delete(local_f8);
    uVar5 = local_138;
  }
  local_138 = uVar5;
  uVar7 = local_138._2_2_;
  uVar6 = local_138._1_1_;
  uVar5 = local_138;
  local_138._1_1_ = uVar6;
  local_138._2_2_ = uVar7;
  ceres_24ff84((undefined4 *)(auStack_148));
  uVar5 = local_138;
  if (local_64 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_64);
      iVar12 = *local_64;
      bVar3 = (bool)hasExclusiveAccess(local_64);
    } while (!bVar3);
    *local_64 = iVar12 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar12 == 1) {
      uVar7 = local_138._2_2_;
      uVar6 = local_138._1_1_;
      local_138 = uVar5;
      uVar5 = local_138;
      local_138._1_1_ = uVar6;
      local_138._2_2_ = uVar7;
      opencv_28289c((int)((int)&local_78));
      uVar5 = local_138;
    }
  }
  local_138 = uVar5;
  uVar7 = local_138._2_2_;
  uVar6 = local_138._1_1_;
  uVar5 = local_138;
  iVar12 = 0;
  local_58 = 0;
  local_5c = 0;
  local_60 = 0;
  local_68 = 0;
  local_138._1_1_ = uVar6;
  local_138._2_2_ = uVar7;
  if (0 < local_74) {
    piVar9 = (int *)(local_50 + -1);
    do {
      piVar9 = (int *)(piVar9 + 1);
      *piVar9 = 0;
      iVar12 = iVar12 + 1;
    } while (iVar12 < local_74);
  }
  local_64 = (int *)((int *)0x0);
  if (local_4c != &local_48) {
    uVar7 = local_138._2_2_;
    uVar6 = local_138._1_1_;
    local_138 = uVar5;
    uVar5 = local_138;
    local_138._1_1_ = uVar6;
    local_138._2_2_ = uVar7;
    opencv_27f94c((int)((int)local_4c));
    uVar5 = local_138;
  }
  local_138 = uVar5;
  uVar7 = local_138._2_2_;
  uVar6 = local_138._1_1_;
  uVar5 = local_138;
  if (local_9c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_9c);
      iVar12 = *local_9c;
      bVar3 = (bool)hasExclusiveAccess(local_9c);
    } while (!bVar3);
    *local_9c = iVar12 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar12 == 1) {
      local_138._1_1_ = uVar6;
      local_138._2_2_ = uVar7;
      opencv_28289c((int)((int)&iStack_b0));
      uVar5 = local_138;
      uVar6 = local_138._1_1_;
      uVar7 = local_138._2_2_;
    }
  }
  local_138._2_2_ = uVar7;
  local_138._1_1_ = uVar6;
  local_138 = uVar5;
  uVar7 = local_138._2_2_;
  uVar6 = local_138._1_1_;
  iVar12 = 0;
  local_90 = 0;
  local_94 = 0;
  local_98 = 0;
  local_a0 = 0;
  if (0 < local_ac) {
    puVar22 = (undefined4 *)((undefined4 *)(local_88 + -4));
    do {
      puVar22 = (undefined4 *)(puVar22 + 1);
      *puVar22 = 0;
      iVar12 = iVar12 + 1;
    } while (iVar12 < local_ac);
  }
  local_9c = (int *)((int *)0x0);
  uVar5 = local_138;
  if (local_84 != auStack_80) {
    local_138._1_1_ = uVar6;
    local_138._2_2_ = uVar7;
    opencv_27f94c((int)((int)local_84));
    uVar5 = local_138;
    uVar6 = local_138._1_1_;
    uVar7 = local_138._2_2_;
  }
  local_138._2_2_ = uVar7;
  local_138._1_1_ = uVar6;
  local_138 = uVar5;
  puVar18 = (uint *)(local_c8);
  uVar7 = local_138._2_2_;
  uVar6 = local_138._1_1_;
  if (local_cc != local_c8) {
    puVar15 = (uint *)(local_cc + 2);
    puVar17 = (uint *)(local_cc);
    do {
      local_138._2_2_ = uVar7;
      local_138._1_1_ = uVar6;
      uVar7 = local_138._2_2_;
      uVar6 = local_138._1_1_;
      uVar5 = local_138;
      if ((uint *)puVar15[-2] != puVar15) {
        local_138._1_1_ = uVar6;
        local_138._2_2_ = uVar7;
        operator_delete((uint *)puVar15[-2]);
        uVar5 = local_138;
        uVar6 = local_138._1_1_;
        uVar7 = local_138._2_2_;
      }
      local_138._2_2_ = uVar7;
      local_138._1_1_ = uVar6;
      local_138 = uVar5;
      uVar7 = local_138._2_2_;
      uVar6 = local_138._1_1_;
      puVar17 = (uint *)(puVar17 + 6);
      puVar15 = (uint *)(puVar15 + 6);
    } while (puVar18 != puVar17);
    puVar18 = (uint *)(local_cc);
  }
  local_138._2_2_ = uVar7;
  local_138._1_1_ = uVar6;
  uVar7 = local_138._2_2_;
  uVar6 = local_138._1_1_;
  uVar5 = local_138;
  if (puVar18 != (uint *)0x0) {
    local_138._1_1_ = uVar6;
    local_138._2_2_ = uVar7;
    operator_delete(puVar18);
    uVar5 = local_138;
    uVar6 = local_138._1_1_;
    uVar7 = local_138._2_2_;
  }
  local_138._2_2_ = uVar7;
  local_138._1_1_ = uVar6;
  local_138 = uVar5;
  uVar7 = local_138._2_2_;
  uVar6 = local_138._1_1_;
  if (local_d8 != (int *)0x0) {
    uVar5 = local_138;
    local_138._1_1_ = uVar6;
    local_138._2_2_ = uVar7;
    operator_delete(local_d8);
  }
  return 0 < local_170;
}

