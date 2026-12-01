
/* WARNING: Removing unreachable block (ram,0x000c1e14) */
/* WARNING: Removing unreachable block (ram,0x000c249c) */
/* WARNING: Removing unreachable block (ram,0x000c1e1c) */
/* WARNING: Removing unreachable block (ram,0x000c1e40) */
/* WARNING: Removing unreachable block (ram,0x000c1e48) */
/* WARNING: Removing unreachable block (ram,0x000c1e50) */
/* WARNING: Removing unreachable block (ram,0x000c22ec) */
/* WARNING: Removing unreachable block (ram,0x000c1e9c) */
/* WARNING: Removing unreachable block (ram,0x000c24c4) */
/* WARNING: Removing unreachable block (ram,0x000c1eaa) */
/* WARNING: Removing unreachable block (ram,0x000c1eb4) */
/* WARNING: Removing unreachable block (ram,0x000c23a2) */
/* WARNING: Removing unreachable block (ram,0x000c1ecc) */
/* WARNING: Removing unreachable block (ram,0x000c1ed8) */
/* WARNING: Removing unreachable block (ram,0x000c1edc) */
/* WARNING: Removing unreachable block (ram,0x000c1f20) */
/* WARNING: Removing unreachable block (ram,0x000c1f22) */
/* WARNING: Removing unreachable block (ram,0x000c1f34) */
/* WARNING: Removing unreachable block (ram,0x000c1f36) */
/* WARNING: Removing unreachable block (ram,0x000c1f46) */
/* WARNING: Removing unreachable block (ram,0x000c1f4a) */
/* WARNING: Removing unreachable block (ram,0x000c1f68) */
/* WARNING: Removing unreachable block (ram,0x000c1f70) */
/* WARNING: Removing unreachable block (ram,0x000c1f7a) */
/* WARNING: Removing unreachable block (ram,0x000c1f7e) */
/* WARNING: Removing unreachable block (ram,0x000c1f9e) */
/* WARNING: Removing unreachable block (ram,0x000c1fa0) */
/* WARNING: Removing unreachable block (ram,0x000c1fa6) */
/* WARNING: Removing unreachable block (ram,0x000c1fa8) */
/* WARNING: Removing unreachable block (ram,0x000c1fae) */
/* WARNING: Removing unreachable block (ram,0x000c1fb4) */
/* WARNING: Removing unreachable block (ram,0x000c1fb6) */
/* WARNING: Removing unreachable block (ram,0x000c1fbc) */
/* WARNING: Removing unreachable block (ram,0x000c1fcc) */
/* WARNING: Removing unreachable block (ram,0x000c1fd0) */
/* WARNING: Removing unreachable block (ram,0x000c1fc8) */
/* WARNING: Removing unreachable block (ram,0x000c1fd4) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_000c1b70(int param_1,int param_2,int *param_3)

{
  ostream *poVar1;
  _Rb_tree_node_base *p_Var2;
  void *__dest;
  undefined4 *puVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  undefined4 *puVar7;
  _Rb_tree_node_base *p_Var8;
  uint uVar9;
  void *pvVar10;
  int iVar11;
  int *piVar12;
  _Rb_tree_node_base *p_Var13;
  uint uVar14;
  uint uVar15;
  uint *puVar16;
  int *piVar17;
  bool bVar18;
  int *piVar19;
  undefined4 *puVar20;
  uint *local_c0;
  undefined1 *local_bc;
  undefined4 *local_b8;
  uint *local_b4;
  uint *local_ac;
  int local_74 [3];
  int *local_68;
  int *local_64;
  undefined1 auStack_60 [4];
  undefined4 local_5c;
  _Rb_tree_node_base *local_58;
  _Rb_tree_node_base *local_54;
  _Rb_tree_node_base *local_50;
  int local_4c;
  int *local_48;
  int *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  local_74[0] = param_2;
  ceres_24f8a8((undefined4 *)(&local_48),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0x1d73));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_48)));
  std____ostream_insert_char_std__char_traits_char
            (poVar1,"Add_Estimate_Pose_Constraint_Result, count=",0x2b);
  poVar1 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar1));
  std____ostream_insert_char_std__char_traits_char(poVar1,", cur_map_id=",0xd);
  std__ostream___M_insert_unsigned_long((ulong)poVar1);
  ceres_24ff84((undefined4 *)(&local_48));
  puVar6 = (uint *)((uint *)param_3[1]);
  local_ac = (uint *)((uint *)*param_3);
  local_58 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
  local_5c = 0;
  local_4c = 0;
  local_54 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_5c);
  local_50 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_5c);
  if (local_ac != puVar6) {
    puVar16 = (uint *)(local_ac);
    do {
      local_b4 = (uint *)(puVar16 + 0xb);
      ceres_24f8a8((undefined4 *)(&local_48),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x1d77))
      ;
      poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_48)));
      std____ostream_insert_char_std__char_traits_char(poVar1,"  c map=",8);
      HintPreloadData(local_b4);
      poVar1 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar1));
      std____ostream_insert_char_std__char_traits_char(poVar1,",score=",7);
      HintPreloadData(local_ac + 0xc);
      poVar1 = (ostream *)(std__ostream___M_insert_double((double)BITCAST(float, puVar16[1])));
      std____ostream_insert_char_std__char_traits_char(poVar1,",pose=(",7);
      poVar1 = (ostream *)(std__ostream___M_insert_double((double)BITCAST(float, puVar16[2])));
      std____ostream_insert_char_std__char_traits_char(poVar1,",",1);
      poVar1 = (ostream *)(std__ostream___M_insert_double((double)BITCAST(float, puVar16[3])));
      std____ostream_insert_char_std__char_traits_char(poVar1,",",1);
      poVar1 = (ostream *)(std__ostream___M_insert_double((double)BITCAST(float, puVar16[4])));
      std____ostream_insert_char_std__char_traits_char(poVar1,")",1);
      ceres_24ff84((undefined4 *)(&local_48));
      puVar20 = (undefined4 *)(*(undefined4 **)(param_1 + 0xe70));
      puVar3 = (undefined4 *)(*(undefined4 **)(param_1 + 0xe74));
      iVar11 = ((int)puVar3 - (int)puVar20 >> 2) * -0x55555555;
      if (0 < iVar11 >> 2) {
        puVar7 = (undefined4 *)(puVar20 + (iVar11 >> 2) * 0xc);
        do {
          local_bc = (undefined1 *)((undefined1 *)puVar20[1]);
          if (((undefined1 *)*puVar20 != local_bc) &&
             (piVar12 = (int *)(*(int **)((undefined1 *)*puVar20 + 4)), piVar12 == (int *)*puVar16))
          goto LAB_000c1d84;
          local_bc = (undefined1 *)((undefined1 *)puVar20[4]);
          if (((undefined1 *)puVar20[3] != local_bc) &&
             (piVar12 = (int *)(*(int **)((undefined1 *)puVar20[3] + 4)), piVar12 == (int *)*puVar16)) {
            puVar20 = (undefined4 *)(puVar20 + 3);
            goto LAB_000c1d84;
          }
          local_bc = (undefined1 *)((undefined1 *)puVar20[7]);
          if (((undefined1 *)puVar20[6] != local_bc) &&
             (piVar12 = (int *)(*(int **)((undefined1 *)puVar20[6] + 4)), piVar12 == (int *)*puVar16)) {
            puVar20 = (undefined4 *)(puVar20 + 6);
            goto LAB_000c1d84;
          }
          local_bc = (undefined1 *)((undefined1 *)puVar20[10]);
          if (((undefined1 *)puVar20[9] != local_bc) &&
             (piVar12 = (int *)(*(int **)((undefined1 *)puVar20[9] + 4)), piVar12 == (int *)*puVar16)) {
            puVar20 = (undefined4 *)(puVar20 + 9);
            goto LAB_000c1d84;
          }
          puVar20 = (undefined4 *)(puVar20 + 0xc);
        } while (puVar7 != puVar20);
        iVar11 = ((int)puVar3 - (int)puVar7 >> 2) * -0x55555555;
        puVar20 = (undefined4 *)(puVar7);
      }
      if (iVar11 == 2) {
LAB_000c230a:
        local_bc = (undefined1 *)((undefined1 *)puVar20[1]);
        if (((undefined1 *)*puVar20 == local_bc) ||
           (piVar12 = (int *)((int *)*puVar16), *(int **)((undefined1 *)*puVar20 + 4) != piVar12)) {
          puVar20 = (undefined4 *)(puVar20 + 3);
LAB_000c2322:
          local_bc = (undefined1 *)((undefined1 *)puVar20[1]);
          if (((undefined1 *)*puVar20 == local_bc) ||
             (piVar12 = (int *)((int *)*puVar16), *(int **)((undefined1 *)*puVar20 + 4) != piVar12))
          goto LAB_000c22bc;
        }
LAB_000c1d84:
        if (puVar3 == puVar20) goto LAB_000c22bc;
      }
      else {
        if (iVar11 == 3) {
          local_bc = (undefined1 *)((undefined1 *)puVar20[1]);
          if (((undefined1 *)*puVar20 == local_bc) ||
             (piVar12 = (int *)((int *)*puVar16), *(int **)((undefined1 *)*puVar20 + 4) != piVar12)) {
            puVar20 = (undefined4 *)(puVar20 + 3);
            goto LAB_000c230a;
          }
          goto LAB_000c1d84;
        }
        if (iVar11 == 1) goto LAB_000c2322;
LAB_000c22bc:
        if (*(undefined4 **)(param_1 + 0xe78) == puVar3) {
          FUN_000b5fc4((int *)((int *)(param_1 + 0xe70)));
          puVar3 = (undefined4 *)(*(undefined4 **)(param_1 + 0xe74));
          local_bc = (undefined1 *)((undefined1 *)puVar3[-2]);
        }
        else {
          if (puVar3 == (undefined4 *)0x0) {
            local_bc = (undefined1 *)(UNK_00000004);
          }
          else {
            local_bc = (undefined1 *)((undefined1 *)0x0);
            *puVar3 = 0;
            puVar3[1] = 0;
            puVar3[2] = 0;
          }
          puVar3 = (undefined4 *)(puVar3 + 3);
          *(undefined4 **)(param_1 + 0xe74) = (undefined4 *)(puVar3);
        }
        puVar20 = (undefined4 *)(puVar3 + -3);
        piVar12 = (int *)((int *)*puVar16);
      }
      if (local_58 == (_Rb_tree_node_base *)0x0) {
LAB_000c1db0:
        iVar11 = *(int *)(param_1 + 0xe68);
        local_40 = *(undefined4 *)(iVar11 + -0x18);
        local_3c = *(undefined4 *)(iVar11 + -0x14);
        local_38 = *(undefined4 *)(iVar11 + -0x10);
        local_34 = 0;
        local_30 = 0;
        local_2c = 0;
        local_48 = (int *)((int *)CONCAT31(local_48._1_3_,1));
        local_44 = (int *)(piVar12);
        if (local_bc == (undefined1 *)puVar20[2]) {
          FUN_000c0eb0((undefined4 *)(puVar20),(undefined1 *)((undefined1 *)&local_48));
        }
        else {
          if (local_bc != (undefined1 *)0x0) {
            *local_bc = 1;
            *(int **)(local_bc + 4) = (int *)(piVar12);
            *(undefined4 *)(local_bc + 8) = local_40;
            *(undefined4 *)(local_bc + 0xc) = local_3c;
            *(undefined4 *)(local_bc + 0x10) = local_38;
            *(undefined4 *)(local_bc + 0x14) = 0;
            *(undefined4 *)(local_bc + 0x18) = 0;
            *(undefined4 *)(local_bc + 0x1c) = 0;
            *(undefined4 *)(local_bc + 0x14) = 0;
            *(undefined4 *)(local_bc + 0x1c) = 0;
            *(undefined4 *)(local_bc + 0x18) = 0;
            *(undefined4 *)(local_bc + 0x18) = 0;
            local_bc = (undefined1 *)((undefined1 *)puVar20[1]);
          }
          local_2c = 0;
          local_30 = 0;
          local_34 = 0;
          puVar20[1] = local_bc + 0x20;
        }
        if (local_58 == (_Rb_tree_node_base *)0x0) {
          p_Var2 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_5c);
LAB_000c238c:
          if (local_54 != p_Var2) {
            iVar11 = std___Rb_tree_decrement(p_Var2);
            uVar9 = *(uint *)(iVar11 + 0x10);
            uVar4 = *puVar16;
            goto LAB_000c2028;
          }
LAB_000c2348:
          if (p_Var2 == (_Rb_tree_node_base *)&local_5c) {
            bVar18 = true;
          }
          else if (*puVar16 < *(uint *)(p_Var2 + 0x10)) {
            bVar18 = true;
          }
          else {
            bVar18 = false;
          }
          p_Var13 = (_Rb_tree_node_base *)(operator_new(0x14));
          HintPreloadData(local_b4);
          *(uint *)(p_Var13 + 0x10) = *puVar16;
          std___Rb_tree_insert_and_rebalance(bVar18,p_Var13,p_Var2,(_Rb_tree_node_base *)&local_5c);
          local_4c = local_4c + 1;
        }
        else {
          uVar4 = *puVar16;
          p_Var2 = (_Rb_tree_node_base *)(local_58);
          while( true ) {
            uVar9 = *(uint *)(p_Var2 + 0x10);
            if (uVar4 < uVar9) {
              p_Var13 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var2 + 8));
            }
            else {
              p_Var13 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var2 + 0xc));
            }
            if (p_Var13 == (_Rb_tree_node_base *)0x0) break;
            p_Var2 = (_Rb_tree_node_base *)(p_Var13);
          }
          if (uVar4 < uVar9) goto LAB_000c238c;
LAB_000c2028:
          if ((uVar9 < uVar4) && (p_Var2 != (_Rb_tree_node_base *)0x0)) goto LAB_000c2348;
        }
        FUN_000b3d40((int *)(&local_34));
        local_bc = (undefined1 *)((undefined1 *)puVar20[1]);
      }
      else {
        p_Var2 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)&local_5c);
        p_Var13 = (_Rb_tree_node_base *)(local_58);
        do {
          if (*(int **)(p_Var13 + 0x10) < piVar12) {
            p_Var8 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var13 + 0xc));
          }
          else {
            p_Var8 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var13 + 8));
            p_Var2 = (_Rb_tree_node_base *)(p_Var13);
          }
          p_Var13 = (_Rb_tree_node_base *)(p_Var8);
        } while (p_Var8 != (_Rb_tree_node_base *)0x0);
        if ((p_Var2 == (_Rb_tree_node_base *)&local_5c) || (piVar12 < *(int **)(p_Var2 + 0x10)))
        goto LAB_000c1db0;
      }
      local_c0 = (uint *)(*(uint **)(local_bc + -8));
      if (local_c0 == *(uint **)(local_bc + -4)) {
        FUN_000c19f0((int *)((int *)(local_bc + -0xc)),(undefined4 *)(local_ac));
      }
      else {
        if (local_c0 != (uint *)0x0) {
          uVar4 = *puVar16;
          uVar15 = puVar16[9];
          local_c0[1] = puVar16[1];
          HintPreloadData(local_ac + 0x13);
          uVar9 = puVar16[2];
          *local_c0 = uVar4;
          local_c0[2] = uVar9;
          uVar9 = puVar16[8];
          local_c0[3] = puVar16[3];
          uVar4 = puVar16[7];
          uVar15 = uVar15 - uVar9;
          local_c0[4] = puVar16[4];
          uVar14 = ((int)uVar15 >> 2) * -0x33333333;
          local_c0[5] = puVar16[5];
          uVar9 = puVar16[6];
          *(char *)(local_c0 + 7) = (char)uVar4;
          local_c0[8] = 0;
          local_c0[6] = uVar9;
          local_c0[9] = 0;
          local_c0[10] = 0;
          if (uVar14 == 0) {
            local_b8 = (undefined4 *)((undefined4 *)0x0);
          }
          else {
            if (0xccccccc < uVar14) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            local_b8 = (undefined4 *)(operator_new(uVar15));
          }
          local_c0[8] = (uint)local_b8;
          local_c0[10] = uVar15 + (int)local_b8;
          local_c0[9] = (uint)local_b8;
          piVar12 = (int *)((int *)puVar16[9]);
          if ((int *)puVar16[8] != piVar12) {
            piVar19 = (int *)((int *)puVar16[8]);
            while( true ) {
              if (local_b8 != (undefined4 *)0x0) {
                *local_b8 = 0;
                local_b8[1] = 0;
                local_b8[2] = 0;
                local_b8[3] = 0;
                local_b8[4] = 0;
                uVar9 = (piVar19[3] - piVar19[1]) + (piVar19[2] - *piVar19) * 8;
                uVar14 = (uVar9 + 0x1f >> 5) * 4;
                __dest = (void *)(operator_new(uVar14));
                uVar4 = uVar9 & ~((int)uVar9 >> 0x20);
                if ((int)uVar9 < 0) {
                  uVar4 = uVar9 + 0x1f;
                }
                uVar15 = uVar9 & 0x1f;
                *local_b8 = __dest;
                if (-1 < (int)-uVar9) {
                  uVar15 = -(-uVar9 & 0x1f);
                }
                pvVar10 = (void *)((void *)((int)__dest + ((int)uVar4 >> 5) * 4));
                local_b8[1] = 0;
                if ((int)uVar15 < 0) {
                  uVar15 = uVar15 + 0x20;
                  pvVar10 = (void *)((void *)((int)pvVar10 + -4));
                }
                local_b8[3] = uVar15;
                local_b8[2] = pvVar10;
                local_b8[4] = (void *)((int)__dest + uVar14);
                puVar16 = (uint *)((uint *)piVar19[2]);
                iVar11 = piVar19[3];
                uVar4 = (int)puVar16 - *piVar19;
                if (uVar4 >> 2 != 0) {
                  __dest = (void *)(memmove(__dest,(void *)*piVar19,uVar4));
                }
                puVar5 = (uint *)((uint *)((int)__dest + uVar4));
                if (0 < iVar11) {
                  uVar4 = 0;
                  do {
                    uVar15 = 1 << (uVar4 & 0xff);
                    uVar14 = uVar4 + 1;
                    uVar9 = *puVar5 & ~uVar15;
                    if ((uVar15 & *puVar16) != 0) {
                      uVar9 = uVar15 | *puVar5;
                    }
                    if (uVar4 == 0x1f) {
                      uVar14 = 0;
                      puVar16 = (uint *)(puVar16 + 1);
                    }
                    *puVar5 = uVar9;
                    if (uVar4 == 0x1f) {
                      puVar5 = (uint *)(puVar5 + 1);
                    }
                    iVar11 = iVar11 + -1;
                    uVar4 = uVar14;
                  } while (iVar11 != 0);
                }
              }
              local_b8 = (undefined4 *)(local_b8 + 5);
              if (piVar12 == piVar19 + 5) break;
              piVar19 = (int *)(piVar19 + 5);
            }
          }
          local_c0[9] = (uint)local_b8;
          local_c0 = (uint *)(*(uint **)(local_bc + -8));
        }
        *(uint **)(local_bc + -8) = (uint *)(local_c0 + 0xb);
      }
      local_ac = (uint *)(local_ac + 0xb);
      puVar16 = (uint *)(local_b4);
    } while (puVar6 != local_ac);
  }
  piVar12 = (int *)(*(int **)(param_1 + 0xe70));
  piVar19 = (int *)(*(int **)(param_1 + 0xe74));
  if (piVar19 != piVar12) {
    FUN_000b2830((int *)(piVar12),(int *)(piVar19),
                 (int)((0x1f - LZCOUNT(((int)piVar19 - (int)piVar12 >> 2) * -0x55555555)) * 2),(int *)(param_3),
                 (int *)(local_74));
    local_68 = (int *)(param_3);
    local_64 = (int *)(local_74);
    if ((int)piVar19 - (int)piVar12 < 0xcc) {
      FUN_000b1c88((int *)(piVar12),(int *)(piVar19),(undefined4 *)(param_3),(int *)(local_74));
    }
    else {
      piVar17 = (int *)(piVar12 + 0x30);
      FUN_000b1c88((int *)(piVar12),(int *)(piVar17),(undefined4 *)(param_3),(int *)(local_74));
      for (; piVar19 != piVar17; piVar17 = (int *)(piVar17 + 3)) {
        local_48 = (int *)(param_3);
        local_44 = (int *)(local_74);
        FUN_000b18e8((int *)(piVar17),(undefined4 *)(param_3),(undefined4 *)(local_74));
      }
    }
  }
  FUN_000b5edc((undefined4)(auStack_60),(void *)(local_58));
  return;
}

