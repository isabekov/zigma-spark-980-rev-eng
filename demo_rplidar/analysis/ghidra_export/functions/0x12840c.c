/* REVIEW(float-cast): pcode has 41 int->float and 16 float->int reinterpret casts; rewrote 56 and 16 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_0012840c(float *param_1,int *param_2,undefined4 *param_3)

{
  code *pcVar1;
  undefined4 ******ppppppuVar2;
  float fVar3;
  _List_node_base *p_Var4;
  runtime_error *prVar5;
  float fVar6;
  float fVar7;
  undefined4 ******ppppppuVar8;
  int *piVar9;
  undefined4 ******ppppppuVar10;
  float *pfVar11;
  undefined4 ****ppppuVar12;
  undefined4 *******pppppppuVar13;
  float *pfVar14;
  undefined4 *****pppppuVar15;
  undefined4 ***pppuVar16;
  undefined4 *******pppppppuVar17;
  undefined4 ****ppppuVar18;
  float *pfVar19;
  undefined4 ****ppppuVar20;
  undefined4 *****pppppuVar21;
  undefined8 in_d0;
  undefined8 uVar22;
  undefined4 ****ppppuVar23;
  undefined4 *****pppppuVar24;
  undefined4 *****pppppuVar25;
  float fVar26;
  float *local_108;
  int *local_104;
  int *local_100;
  char local_d9;
  undefined4 ****local_d8;
  undefined4 ****ppppuStack_d4;
  undefined4 *****local_d0;
  undefined4 *****local_cc;
  undefined4 ****local_c8;
  undefined4 ****local_c4;
  undefined4 ***local_c0;
  undefined4 ***pppuStack_bc;
  undefined4 ****local_b8;
  undefined4 ****local_b4;
  float local_b0;
  float local_ac;
  undefined4 *******local_a8;
  undefined4 *******local_a4;
  int local_a0;
  undefined4 *****local_9c;
  undefined4 *****local_98;
  undefined4 *****local_94;
  undefined4 *****local_90;
  float local_8c;
  float local_88;
  undefined4 *******local_84;
  undefined4 *******local_80;
  undefined4 local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float *local_64;
  float *local_60;
  undefined4 *******local_5c;
  undefined4 *******local_58;
  int local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  
  local_100 = (int *)((int *)param_3[1]);
  pfVar19 = (float *)((float *)param_2[1]);
  pfVar11 = (float *)((float *)*param_2);
  local_104 = (int *)((int *)*param_3);
  if ((int)pfVar19 - (int)pfVar11 >> 3 == (int)local_100 - (int)local_104 >> 2) {
    pfVar19 = (float *)((float *)0x0);
    local_68 = 0.0;
    local_64 = (float *)((float *)0x0);
    local_60 = (float *)((float *)0x0);
    if (local_104 == local_100) {
      local_68 = 0.0;
      local_64 = (float *)((float *)0x0);
    }
    else {
      while( true ) {
        pfVar11 = (float *)(pfVar11 + *local_104 * 2);
        if (pfVar19 == local_64) {
          FUN_00111144((int *)((int *)&local_68),(undefined4 *)(pfVar11));
          pfVar19 = (float *)(local_60);
        }
        else {
          if (local_64 != (float *)0x0) {
            fVar7 = pfVar11[1];
            *local_64 = *pfVar11;
            local_64[1] = fVar7;
          }
          local_64 = (float *)(local_64 + 2);
        }
        if (local_100 == local_104 + 1) break;
        pfVar11 = (float *)((float *)*param_2);
        local_104 = (int *)(local_104 + 1);
      }
    }
    *param_1 = local_68;
    param_1[1] = BITCAST(float, local_64);
    param_1[2] = BITCAST(float, pfVar19);
    return (float *)(param_1);
  }
  local_64 = (float *)((float *)0x0);
  local_60 = (float *)((float *)0x0);
  local_50 = 3.4028235e+38;
  local_4c = 3.4028235e+38;
  local_48 = 1.1754944e-38;
  local_44 = 1.1754944e-38;
  local_68 = BITCAST(float, (BITCAST(uint, local_68) & 0xffffff00));
  local_54 = 0;
  fVar7 = BITCAST(float, ((ulonglong)in_d0 >> 0x20));
  local_5c = (undefined4 *******)(&local_5c);
  local_58 = (undefined4 *******)(&local_5c);
  if (pfVar11 != pfVar19) {
    pfVar14 = (float *)(pfVar11);
    do {
      local_8c = *pfVar14;
      local_88 = pfVar11[1];
      local_84 = (undefined4 *******)(BITCAST(undefined4 *******, *pfVar14));
      local_80 = (undefined4 *******)(BITCAST(undefined4 *******, pfVar11[1]));
      FUN_001112d0((undefined4)((int)*(undefined8 *)pfVar11),(undefined4)((int)((ulonglong)*(undefined8 *)pfVar11 >> 0x20)),
                   (char *)((char *)&local_68),(float *)(&local_8c));
      pfVar11 = (float *)(pfVar11 + 2);
      pfVar14 = (float *)(pfVar14 + 2);
    } while (pfVar19 != pfVar11);
    local_104 = (int *)((int *)*param_3);
    local_100 = (int *)((int *)param_3[1]);
  }
  local_a8 = (undefined4 *******)(&local_a8);
  local_a4 = (undefined4 *******)(&local_a8);
  local_a0 = 0;
  if (local_104 == local_100) {
                    /* WARNING: Does not return */
    pcVar1 = (undefined1 *)((code *)software_udf(0xff,0x128ad6));
    (*pcVar1)();
  }
  local_108 = (float *)((float *)0x0);
  while( true ) {
    piVar9 = (int *)(local_104 + 1);
    pfVar11 = (float *)((float *)(*param_2 + *local_104 * 8));
    local_b0 = *pfVar11;
    local_ac = pfVar11[1];
    local_8c = *pfVar11;
    local_88 = pfVar11[1];
    local_84 = (undefined4 *******)(BITCAST(undefined4 *******, *pfVar11));
    local_80 = (undefined4 *******)(BITCAST(undefined4 *******, pfVar11[1]));
    if ((BITCAST(uint, local_68) & 0xff) != 0) {
      prVar5 = (runtime_error *)((runtime_error *)__cxa_allocate_exception(8));
      std__runtime_error__runtime_error(prVar5,"Cannot erase from leaves");
                    /* WARNING: Subroutine does not return */
      __cxa_throw(prVar5,std__runtime_error__typeinfo,std__runtime_error___runtime_error);
    }
    if ((((local_50 <= (float)*pfVar11) && (*pfVar11 <= local_48)) && (local_4c <= pfVar11[1])) &&
       (pfVar11[1] <= local_44)) break;
LAB_001286bc:
    pfVar19 = (float *)(operator_new(0x20));
    *pfVar19 = 0.0;
    pfVar19[1] = 0.0;
    fVar3 = *pfVar11;
    fVar6 = pfVar11[1];
    pfVar19[2] = 0.0;
    pfVar19[3] = 0.0;
    pfVar19[4] = 0.0;
    pfVar19[5] = 0.0;
    *pfVar19 = fVar3;
    pfVar19[1] = fVar6;
    if (local_108 == (float *)0x0) {
      pfVar19[7] = BITCAST(float, pfVar19);
      pfVar19[6] = BITCAST(float, pfVar19);
    }
    else {
      fVar3 = local_108[7];
      pfVar19[6] = BITCAST(float, local_108);
      pfVar19[7] = fVar3;
      *(float **)(BITCAST(int, fVar3) + 0x18) = (float *)(pfVar19);
      local_108[7] = BITCAST(float, pfVar19);
    }
    p_Var4 = (_List_node_base *)(operator_new(0xc));
    *(float **)(p_Var4 + 8) = (float *)(pfVar19);
    std____detail___List_node_base___M_hook(p_Var4);
    local_a0 = local_a0 + 1;
    local_108 = (float *)(pfVar19);
    local_104 = (int *)(piVar9);
    if (local_100 == piVar9) {
      for (pfVar11 = (float *)(BITCAST(float *, pfVar19[7])); pfVar11 != pfVar19; pfVar11 = (float *)(BITCAST(float *, pfVar11[7]))) {
      }
      local_8c = BITCAST(float, (BITCAST(uint, local_8c) & 0xffffff00));
      local_88 = 0.0;
      local_78 = 3.4028235e+38;
      local_74 = 3.4028235e+38;
      local_70 = 1.1754944e-38;
      local_6c = 1.1754944e-38;
      local_7c = 0;
      local_84 = (undefined4 *******)(&local_84);
      local_80 = (undefined4 *******)(&local_84);
      if ((undefined4 ********)local_a8 == &local_a8) {
        pppppppuVar17 = (undefined4 *******)(&local_a8);
      }
      else {
        pppppppuVar17 = (undefined4 *******)(local_a8);
        do {
          ppppppuVar2 = (undefined4 ******)(pppppppuVar17[2]);
          pppppuVar24 = (undefined4 *****)(*ppppppuVar2);
          pppppuVar25 = (undefined4 *****)(ppppppuVar2[1]);
          local_94 = (undefined4 *****)((undefined4 *****)*ppppppuVar2[7]);
          local_90 = (undefined4 *****)((undefined4 *****)ppppppuVar2[7][1]);
          if (BITCAST(float, pppppuVar24) <= BITCAST(float, local_94)) {
            local_9c = (undefined4 *****)(pppppuVar24);
          }
          else {
            local_9c = (undefined4 *****)(local_94);
          }
          if (BITCAST(float, pppppuVar25) <= BITCAST(float, local_90)) {
            local_98 = (undefined4 *****)(pppppuVar25);
          }
          else {
            local_98 = (undefined4 *****)(local_90);
          }
          if (BITCAST(float, local_94) <= BITCAST(float, pppppuVar24)) {
            local_94 = (undefined4 *****)(pppppuVar24);
          }
          if (BITCAST(float, local_90) <= BITCAST(float, pppppuVar25)) {
            local_90 = (undefined4 *****)(pppppuVar25);
          }
          ppppppuVar2[2] = (undefined4 *****)(local_9c);
          ppppppuVar2[3] = (undefined4 *****)(local_98);
          ppppppuVar2[4] = (undefined4 *****)(local_94);
          ppppppuVar2[5] = (undefined4 *****)(local_90);
          FUN_00111f48((char *)((char *)&local_8c),(undefined4)(ppppppuVar2),(float *)((float *)&local_9c));
          pppppppuVar17 = (undefined4 *******)((undefined4 *******)*pppppppuVar17);
        } while ((undefined4 ********)pppppppuVar17 != &local_a8);
        pppppppuVar17 = (undefined4 *******)(local_a8);
      }
      do {
        if ((undefined4 ********)pppppppuVar17 == &local_a8) {
          pfVar11 = (float *)(BITCAST(float *, pfVar19[7]));
          pppppuVar24 = (undefined4 *****)((undefined4 *****)0x0);
          local_9c = (undefined4 *****)((undefined4 *****)0x0);
          local_98 = (undefined4 *****)((undefined4 *****)0x0);
          local_94 = (undefined4 *****)((undefined4 *****)0x0);
          while( true ) {
            if (local_98 == pppppuVar24) {
              FUN_00111144((int *)((int *)&local_9c),(undefined4 *)(pfVar11));
              pppppuVar24 = (undefined4 *****)(local_94);
            }
            else {
              if (local_98 != (undefined4 *****)0x0) {
                fVar7 = pfVar11[1];
                *local_98 = (undefined4 ****)(BITCAST(undefined4 ****, *pfVar11));
                local_98[1] = (undefined4 ****)(BITCAST(undefined4 ****, fVar7));
              }
              local_98 = (undefined4 *****)(local_98 + 2);
            }
            if (pfVar11 == pfVar19) break;
            pfVar11 = (float *)(BITCAST(float *, pfVar11[7]));
          }
          param_1[1] = BITCAST(float, local_98);
          param_1[2] = BITCAST(float, pppppuVar24);
          *param_1 = BITCAST(float, local_9c);
          FUN_001118bc((undefined4 *)(&local_84));
          pppppppuVar17 = (undefined4 *******)(local_a8);
          while ((undefined4 ********)pppppppuVar17 != &local_a8) {
            pppppppuVar13 = (undefined4 *******)((undefined4 *******)*pppppppuVar17);
            operator_delete(pppppppuVar17);
            pppppppuVar17 = (undefined4 *******)(pppppppuVar13);
          }
          pfVar19 = (float *)(pfVar11);
          do {
            pfVar14 = (float *)(BITCAST(float *, pfVar19[7]));
            operator_delete_ov2(pfVar19,0x20);
            pfVar19 = (float *)(pfVar14);
          } while (pfVar11 != pfVar14);
          FUN_001111e8((undefined4 *)(&local_5c));
          return (float *)(param_1);
        }
        ppppppuVar2 = (undefined4 ******)(pppppppuVar17[2]);
        local_a0 = local_a0 + -1;
        std____detail___List_node_base___M_unhook();
        operator_delete(pppppppuVar17);
        pppppuVar24 = (undefined4 *****)(ppppppuVar2[7]);
        local_d8 = (undefined4 ****)(*ppppppuVar2[6]);
        ppppuStack_d4 = (undefined4 ****)(ppppppuVar2[6][1]);
        local_d0 = (undefined4 *****)(*ppppppuVar2);
        local_cc = (undefined4 *****)(ppppppuVar2[1]);
        local_c8 = (undefined4 ****)(*pppppuVar24);
        local_c4 = (undefined4 ****)(pppppuVar24[1]);
        local_c0 = (undefined4 ***)(*pppppuVar24[7]);
        pppuStack_bc = (undefined4 ***)(pppppuVar24[7][1]);
        fVar3 = (BITCAST(float, local_cc) - BITCAST(float, local_c4)) * (BITCAST(float, local_cc) - BITCAST(float, local_c4)) +
                (BITCAST(float, local_d0) - BITCAST(float, local_c8)) * (BITCAST(float, local_d0) - BITCAST(float, local_c8));
        if (fVar7 * fVar7 <= fVar3) {
          fVar3 = fVar3 / (BITCAST(float, in_d0) * BITCAST(float, in_d0));
          uVar22 = FUN_00127ff8(fVar3,(char *)((char *)&local_68),(float *)((float *)&local_d8),(float *)((float *)&local_d0),
                                (float *)((float *)&local_c8),(float *)((float *)&local_c0),(char *)((char *)&local_8c),(undefined1 *)(&local_d9));
          ppppuVar20 = (undefined4 ****)((undefined4 ****)uVar22);
          ppppuVar23 = (undefined4 ****)((undefined4 ****)((ulonglong)uVar22 >> 0x20));
          local_b8 = (undefined4 ****)(ppppuVar20);
          local_b4 = (undefined4 ****)(ppppuVar23);
          if (local_d9 != '\0') {
            fVar26 = (BITCAST(float, ppppuVar23) - BITCAST(float, local_cc)) * (BITCAST(float, ppppuVar23) - BITCAST(float, local_cc)) +
                     (BITCAST(float, ppppuVar20) - BITCAST(float, local_d0)) * (BITCAST(float, ppppuVar20) - BITCAST(float, local_d0));
            fVar6 = (BITCAST(float, ppppuVar23) - BITCAST(float, local_c4)) * (BITCAST(float, ppppuVar23) - BITCAST(float, local_c4)) +
                    (BITCAST(float, ppppuVar20) - BITCAST(float, local_c8)) * (BITCAST(float, ppppuVar20) - BITCAST(float, local_c8));
            if (fVar26 <= fVar6) {
              fVar6 = fVar26;
            }
            if (fVar6 <= fVar3) {
              p_Var4 = (_List_node_base *)(operator_new(0xc));
              *(undefined4 *******)(p_Var4 + 8) = (undefined4 ******)(ppppppuVar2);
              std____detail___List_node_base___M_hook(p_Var4);
              local_a0 = local_a0 + 1;
              pppppuVar24 = (undefined4 *****)(operator_new(0x20));
              pppppuVar25 = (undefined4 *****)(ppppppuVar2[7]);
              pppppuVar24[2] = (undefined4 ****)((undefined4 ****)0x0);
              pppppuVar24[3] = (undefined4 ****)((undefined4 ****)0x0);
              pppppuVar24[4] = (undefined4 ****)((undefined4 ****)0x0);
              pppppuVar24[5] = (undefined4 ****)((undefined4 ****)0x0);
              *pppppuVar24 = (undefined4 ****)(ppppuVar20);
              pppppuVar24[1] = (undefined4 ****)(ppppuVar23);
              pppppuVar24[6] = (undefined4 ****)(ppppppuVar2);
              pppppuVar24[7] = (undefined4 ****)(pppppuVar25);
              pppppuVar25[6] = (undefined4 ****)(pppppuVar24);
              ppppppuVar2[7] = (undefined4 *****)(pppppuVar24);
              p_Var4 = (_List_node_base *)(operator_new(0xc));
              *(undefined4 ******)(p_Var4 + 8) = (undefined4 *****)(pppppuVar24);
              std____detail___List_node_base___M_hook(p_Var4);
              local_a0 = local_a0 + 1;
              pppppuVar24 = (undefined4 *****)(ppppppuVar2[7]);
              local_9c = (undefined4 *****)((undefined4 *****)ppppuVar20);
              local_98 = (undefined4 *****)((undefined4 *****)ppppuVar23);
              local_94 = (undefined4 *****)((undefined4 *****)ppppuVar20);
              local_90 = (undefined4 *****)((undefined4 *****)ppppuVar23);
              FUN_00111680(BITCAST(float, local_b8),BITCAST(float, local_b4),(char *)((char *)&local_68),(float *)((float *)&local_9c));
              local_9c = (undefined4 *****)(ppppppuVar2[2]);
              local_98 = (undefined4 *****)(ppppppuVar2[3]);
              local_94 = (undefined4 *****)(ppppppuVar2[4]);
              local_90 = (undefined4 *****)(ppppppuVar2[5]);
              if ((BITCAST(uint, local_8c) & 0xff) != 0) {
                prVar5 = (runtime_error *)((runtime_error *)__cxa_allocate_exception(8));
                std__runtime_error__runtime_error(prVar5,"Cannot erase from leaves");
                    /* WARNING: Subroutine does not return */
                __cxa_throw(prVar5,std__runtime_error__typeinfo,std__runtime_error___runtime_error);
              }
              if (((local_78 <= BITCAST(float, local_94)) && (BITCAST(float, local_9c) <= local_70)) &&
                 ((local_74 <= BITCAST(float, local_90) && (BITCAST(float, local_98) <= local_6c)))) {
                FUN_00111960((int)((int)&local_8c),(int)((int)ppppppuVar2),(float *)((float *)&local_9c));
              }
              FUN_0010afb0((float *)((float *)ppppppuVar2));
              FUN_0010afb0((float *)((float *)ppppppuVar2[7]));
              local_98 = (undefined4 *****)(ppppppuVar2[3]);
              local_94 = (undefined4 *****)(ppppppuVar2[4]);
              local_9c = (undefined4 *****)(ppppppuVar2[2]);
              local_90 = (undefined4 *****)(ppppppuVar2[5]);
              FUN_00111f48((char *)((char *)&local_8c),(undefined4)(ppppppuVar2),(float *)((float *)&local_9c));
              local_9c = (undefined4 *****)((undefined4 *****)pppppuVar24[2]);
              local_98 = (undefined4 *****)((undefined4 *****)pppppuVar24[3]);
              local_94 = (undefined4 *****)((undefined4 *****)pppppuVar24[4]);
              local_90 = (undefined4 *****)((undefined4 *****)pppppuVar24[5]);
              FUN_00111f48((char *)((char *)&local_8c),(undefined4)(ppppppuVar2[7]),(float *)((float *)&local_9c));
            }
          }
        }
        pppppppuVar17 = (undefined4 *******)(local_a8);
      } while( true );
    }
  }
  pppppppuVar17 = (undefined4 *******)(local_5c);
joined_r0x0012856a:
  for (; (undefined4 ********)pppppppuVar17 != &local_5c;
      pppppppuVar17 = (undefined4 *******)((undefined4 *******)*pppppppuVar17)) {
    ppppppuVar2 = (undefined4 ******)(pppppppuVar17[2]);
    if (*(char *)ppppppuVar2 == '\0') {
      FUN_00111680(local_b0,local_ac,(char *)((char *)ppppppuVar2),(float *)(&local_8c));
    }
    else {
      pfVar19 = (float *)(&local_ac);
      if (BITCAST(float, ppppppuVar2[1]) == local_b0) {
        ppppppuVar10 = (undefined4 ******)(ppppppuVar2 + 2);
        do {
          if (ppppppuVar2 + 3 == ppppppuVar10) {
            pfVar19 = (float *)(&local_88);
            if (BITCAST(float, ppppppuVar2[6]) == local_8c) {
              ppppppuVar10 = (undefined4 ******)(ppppppuVar2 + 7);
              goto LAB_001285ea;
            }
            break;
          }
          fVar3 = *pfVar19;
          pfVar19 = (float *)(pfVar19 + 1);
          pppppuVar24 = (undefined4 *****)(*ppppppuVar10);
          ppppppuVar10 = (undefined4 ******)(ppppppuVar10 + 1);
        } while (BITCAST(float, pppppuVar24) == fVar3);
      }
    }
LAB_00128a42:
  }
  goto LAB_001286bc;
LAB_001285ea:
  if (ppppppuVar2 + 10 != ppppppuVar10) {
    fVar3 = *pfVar19;
    pfVar19 = (float *)(pfVar19 + 1);
    pppppuVar24 = (undefined4 *****)(*ppppppuVar10);
    ppppppuVar10 = (undefined4 ******)(ppppppuVar10 + 1);
    if (BITCAST(float, pppppuVar24) != fVar3) goto LAB_00128a42;
    goto LAB_001285ea;
  }
  pppppppuVar13 = (undefined4 *******)((undefined4 *******)*pppppppuVar17);
  local_54 = local_54 + -1;
  std____detail___List_node_base___M_unhook();
  ppppppuVar2 = (undefined4 ******)(pppppppuVar17[2]);
  if (ppppppuVar2 != (undefined4 ******)0x0) {
    ppppppuVar10 = (undefined4 ******)((undefined4 ******)ppppppuVar2[3]);
    while (ppppppuVar10 != ppppppuVar2 + 3) {
      pppppuVar24 = (undefined4 *****)(ppppppuVar10[2]);
      ppppppuVar8 = (undefined4 ******)((undefined4 ******)*ppppppuVar10);
      if (pppppuVar24 != (undefined4 *****)0x0) {
        pppppuVar25 = (undefined4 *****)(pppppuVar24 + 3);
        if ((undefined4 *****)*pppppuVar25 != pppppuVar25) {
          pppppuVar15 = (undefined4 *****)((undefined4 *****)*pppppuVar25);
          do {
            ppppuVar20 = (undefined4 ****)(pppppuVar15[2]);
            pppppuVar21 = (undefined4 *****)((undefined4 *****)*pppppuVar15);
            if (ppppuVar20 != (undefined4 ****)0x0) {
              ppppuVar23 = (undefined4 ****)(ppppuVar20 + 3);
              if ((undefined4 ****)*ppppuVar23 != ppppuVar23) {
                ppppuVar12 = (undefined4 ****)((undefined4 ****)*ppppuVar23);
                do {
                  pppuVar16 = (undefined4 ***)(ppppuVar12[2]);
                  ppppuVar18 = (undefined4 ****)((undefined4 ****)*ppppuVar12);
                  if (pppuVar16 != (undefined4 ***)0x0) {
                    FUN_001111e8((undefined4 *)(pppuVar16 + 3));
                    operator_delete_ov2(pppuVar16,0x28);
                  }
                  operator_delete(ppppuVar12);
                  ppppuVar12 = (undefined4 ****)(ppppuVar18);
                } while (ppppuVar18 != ppppuVar23);
              }
              operator_delete_ov2(ppppuVar20,0x28);
            }
            operator_delete(pppppuVar15);
            pppppuVar15 = (undefined4 *****)(pppppuVar21);
          } while (pppppuVar21 != pppppuVar25);
        }
        operator_delete_ov2(pppppuVar24,0x28);
      }
      operator_delete(ppppppuVar10);
      ppppppuVar10 = (undefined4 ******)(ppppppuVar8);
    }
    operator_delete_ov2(ppppppuVar2,0x28);
  }
  operator_delete(pppppppuVar17);
  pppppppuVar17 = (undefined4 *******)(pppppppuVar13);
  goto joined_r0x0012856a;
}

