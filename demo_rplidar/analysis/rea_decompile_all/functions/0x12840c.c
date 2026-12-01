// rea decompile_all
// name: FUN_0012840c
// address: 0x12840c
// body: available
// range: 0x12840c-0x1287ff inclusive
// range: 0x128808-0x128af7 inclusive
// range: 0x128b2a-0x128b49 inclusive
// range: 0x128b54-0x128b57 inclusive
// range: 0x128b72-0x128bcd inclusive
// range: 0x128bda-0x128bdf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x128af4 to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x128b46 to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_0012840c(float param_1,float param_2,float *param_3,int *param_4,undefined4 *param_5)

{
  undefined4 ****ppppuVar1;
  code *pcVar2;
  undefined4 ******ppppppuVar3;
  float fVar4;
  _List_node_base *p_Var5;
  runtime_error *prVar6;
  float fVar7;
  undefined4 ******ppppppuVar8;
  int *piVar9;
  undefined4 ******ppppppuVar10;
  float *pfVar11;
  undefined4 ****ppppuVar12;
  undefined4 *******pppppppuVar13;
  undefined4 *****pppppuVar14;
  float *pfVar15;
  undefined4 ***pppuVar16;
  undefined4 *******pppppppuVar17;
  undefined4 ****ppppuVar18;
  float *pfVar19;
  undefined4 ****ppppuVar20;
  undefined4 *****pppppuVar21;
  undefined8 uVar22;
  undefined4 *****pppppuVar23;
  float fVar24;
  undefined4 *****pppppuVar25;
  float fVar26;
  float fVar27;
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
  undefined8 local_b8;
  float local_b0;
  float local_ac;
  undefined4 *******local_a8;
  undefined4 *******local_a4;
  int local_a0;
  undefined8 local_9c;
  undefined8 local_94;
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
  
  local_100 = (int *)param_5[1];
  pfVar19 = (float *)param_4[1];
  pfVar11 = (float *)*param_4;
  local_104 = (int *)*param_5;
  if ((int)pfVar19 - (int)pfVar11 >> 3 == (int)local_100 - (int)local_104 >> 2) {
    pfVar19 = (float *)0x0;
    local_68 = 0.0;
    local_64 = (float *)0x0;
    local_60 = (float *)0x0;
    if (local_104 == local_100) {
      local_68 = 0.0;
      local_64 = (float *)0x0;
    }
    else {
      while( true ) {
        if (pfVar19 == local_64) {
          FUN_00111144(&local_68);
          pfVar19 = local_60;
        }
        else {
          if (local_64 != (float *)0x0) {
            fVar4 = (pfVar11 + *local_104 * 2)[1];
            *local_64 = pfVar11[*local_104 * 2];
            local_64[1] = fVar4;
          }
          local_64 = local_64 + 2;
        }
        if (local_100 == local_104 + 1) break;
        pfVar11 = (float *)*param_4;
        local_104 = local_104 + 1;
      }
    }
    *param_3 = local_68;
    param_3[1] = (float)local_64;
    param_3[2] = (float)pfVar19;
    return param_3;
  }
  local_64 = (float *)0x0;
  local_60 = (float *)0x0;
  local_50 = 3.4028235e+38;
  local_4c = 3.4028235e+38;
  local_48 = 1.1754944e-38;
  local_44 = 1.1754944e-38;
  local_68 = (float)((uint)local_68 & 0xffffff00);
  local_54 = 0;
  local_5c = &local_5c;
  local_58 = &local_5c;
  if (pfVar11 != pfVar19) {
    pfVar15 = pfVar11;
    do {
      local_8c = *pfVar15;
      local_88 = pfVar11[1];
      local_84 = (undefined4 *******)*pfVar15;
      local_80 = (undefined4 *******)pfVar11[1];
      FUN_001112d0(*pfVar11,pfVar11[1],&local_68,&local_8c);
      pfVar11 = pfVar11 + 2;
      pfVar15 = pfVar15 + 2;
    } while (pfVar19 != pfVar11);
    local_104 = (int *)*param_5;
    local_100 = (int *)param_5[1];
  }
  local_a8 = &local_a8;
  local_a4 = &local_a8;
  local_a0 = 0;
  if (local_104 == local_100) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)software_udf(0xff,0x128ad6);
    (*pcVar2)();
  }
  local_108 = (float *)0x0;
  while( true ) {
    piVar9 = local_104 + 1;
    pfVar11 = (float *)(*param_4 + *local_104 * 8);
    local_b0 = *pfVar11;
    local_ac = pfVar11[1];
    local_8c = *pfVar11;
    local_88 = pfVar11[1];
    local_84 = (undefined4 *******)*pfVar11;
    local_80 = (undefined4 *******)pfVar11[1];
    if (((uint)local_68 & 0xff) != 0) {
      prVar6 = (runtime_error *)__cxa_allocate_exception(8);
      std::runtime_error::runtime_error(prVar6,"Cannot erase from leaves");
                    /* WARNING: Subroutine does not return */
      __cxa_throw(prVar6,std::runtime_error::typeinfo,std::runtime_error::~runtime_error);
    }
    if ((((local_50 <= (float)*pfVar11) && (*pfVar11 <= local_48)) && (local_4c <= pfVar11[1])) &&
       (pfVar11[1] <= local_44)) break;
LAB_001286bc:
    pfVar19 = operator_new(0x20);
    *pfVar19 = 0.0;
    pfVar19[1] = 0.0;
    fVar4 = *pfVar11;
    fVar7 = pfVar11[1];
    pfVar19[2] = 0.0;
    pfVar19[3] = 0.0;
    pfVar19[4] = 0.0;
    pfVar19[5] = 0.0;
    *pfVar19 = fVar4;
    pfVar19[1] = fVar7;
    if (local_108 == (float *)0x0) {
      pfVar19[7] = (float)pfVar19;
      pfVar19[6] = (float)pfVar19;
    }
    else {
      fVar4 = local_108[7];
      pfVar19[6] = (float)local_108;
      pfVar19[7] = fVar4;
      *(float **)((int)fVar4 + 0x18) = pfVar19;
      local_108[7] = (float)pfVar19;
    }
    p_Var5 = operator_new(0xc);
    *(float **)(p_Var5 + 8) = pfVar19;
    std::__detail::_List_node_base::_M_hook(p_Var5);
    local_a0 = local_a0 + 1;
    local_108 = pfVar19;
    local_104 = piVar9;
    if (local_100 == piVar9) {
      for (pfVar11 = (float *)pfVar19[7]; pfVar11 != pfVar19; pfVar11 = (float *)pfVar11[7]) {
      }
      local_8c = (float)((uint)local_8c & 0xffffff00);
      local_88 = 0.0;
      local_78 = 3.4028235e+38;
      local_74 = 3.4028235e+38;
      local_70 = 1.1754944e-38;
      local_6c = 1.1754944e-38;
      local_7c = 0;
      local_84 = &local_84;
      local_80 = &local_84;
      if ((undefined4 ********)local_a8 == &local_a8) {
        pppppppuVar17 = &local_a8;
      }
      else {
        pppppppuVar17 = local_a8;
        do {
          ppppppuVar3 = pppppppuVar17[2];
          pppppuVar23 = *ppppppuVar3;
          pppppuVar25 = ppppppuVar3[1];
          local_94._0_4_ = (undefined4 *****)*ppppppuVar3[7];
          local_94._4_4_ = (undefined4 *****)ppppppuVar3[7][1];
          if ((float)pppppuVar23 <= (float)(undefined4 *****)local_94) {
            local_9c._0_4_ = pppppuVar23;
          }
          else {
            local_9c._0_4_ = (undefined4 *****)local_94;
          }
          if ((float)pppppuVar25 <= (float)local_94._4_4_) {
            local_9c._4_4_ = pppppuVar25;
          }
          else {
            local_9c._4_4_ = local_94._4_4_;
          }
          if ((float)(undefined4 *****)local_94 <= (float)pppppuVar23) {
            local_94._0_4_ = pppppuVar23;
          }
          if ((float)local_94._4_4_ <= (float)pppppuVar25) {
            local_94._4_4_ = pppppuVar25;
          }
          ppppppuVar3[2] = (undefined4 *****)local_9c;
          ppppppuVar3[3] = local_9c._4_4_;
          ppppppuVar3[4] = (undefined4 *****)local_94;
          ppppppuVar3[5] = local_94._4_4_;
          FUN_00111f48(&local_8c,ppppppuVar3,&local_9c);
          pppppppuVar17 = (undefined4 *******)*pppppppuVar17;
        } while ((undefined4 ********)pppppppuVar17 != &local_a8);
        pppppppuVar17 = local_a8;
      }
      do {
        if ((undefined4 ********)pppppppuVar17 == &local_a8) {
          pfVar15 = (float *)pfVar19[7];
          pfVar11 = (float *)0x0;
          local_9c._0_4_ = (undefined4 *****)0x0;
          local_9c._4_4_ = (undefined4 *****)0x0;
          local_94._0_4_ = (undefined4 *****)0x0;
          while( true ) {
            if (local_9c._4_4_ == (undefined4 *****)pfVar11) {
              FUN_00111144(&local_9c,pfVar15);
              pfVar11 = (float *)(undefined4 *****)local_94;
            }
            else {
              if (local_9c._4_4_ != (undefined4 *****)0x0) {
                fVar4 = pfVar15[1];
                *local_9c._4_4_ = (undefined4 ****)*pfVar15;
                local_9c._4_4_[1] = (undefined4 ****)fVar4;
              }
              local_9c._4_4_ = local_9c._4_4_ + 2;
            }
            if (pfVar15 == pfVar19) break;
            pfVar15 = (float *)pfVar15[7];
          }
          param_3[1] = (float)local_9c._4_4_;
          param_3[2] = (float)pfVar11;
          *param_3 = (float)(undefined4 *****)local_9c;
          FUN_001118bc(&local_84);
          pppppppuVar17 = local_a8;
          while ((undefined4 ********)pppppppuVar17 != &local_a8) {
            pppppppuVar13 = (undefined4 *******)*pppppppuVar17;
            operator_delete(pppppppuVar17);
            pppppppuVar17 = pppppppuVar13;
          }
          pfVar11 = pfVar15;
          do {
            pfVar19 = (float *)pfVar11[7];
            operator_delete(pfVar11,0x20);
            pfVar11 = pfVar19;
          } while (pfVar15 != pfVar19);
          FUN_001111e8(&local_5c);
          return param_3;
        }
        ppppppuVar3 = pppppppuVar17[2];
        local_a0 = local_a0 + -1;
        std::__detail::_List_node_base::_M_unhook();
        operator_delete(pppppppuVar17);
        pppppuVar23 = ppppppuVar3[7];
        local_d8 = *ppppppuVar3[6];
        ppppuStack_d4 = ppppppuVar3[6][1];
        local_d0 = *ppppppuVar3;
        local_cc = ppppppuVar3[1];
        local_c8 = *pppppuVar23;
        local_c4 = pppppuVar23[1];
        local_c0 = *pppppuVar23[7];
        pppuStack_bc = pppppuVar23[7][1];
        fVar4 = ((float)local_cc - (float)local_c4) * ((float)local_cc - (float)local_c4) +
                ((float)local_d0 - (float)local_c8) * ((float)local_d0 - (float)local_c8);
        if (param_2 * param_2 <= fVar4) {
          fVar4 = fVar4 / (param_1 * param_1);
          uVar22 = FUN_00127ff8(fVar4,&local_68,&local_d8,&local_d0,&local_c8,&local_c0,&local_8c,
                                &local_d9);
          fVar7 = (float)((ulonglong)uVar22 >> 0x20);
          local_b8 = uVar22;
          if (local_d9 != '\0') {
            fVar27 = fVar7 - (float)local_cc;
            fVar7 = fVar7 - (float)local_c4;
            fVar24 = (float)uVar22 - (float)local_d0;
            fVar26 = (float)uVar22 - (float)local_c8;
            fVar24 = fVar27 * fVar27 + fVar24 * fVar24;
            fVar7 = fVar7 * fVar7 + fVar26 * fVar26;
            if (fVar24 <= fVar7) {
              fVar7 = fVar24;
            }
            if (fVar7 <= fVar4) {
              p_Var5 = operator_new(0xc);
              *(undefined4 *******)(p_Var5 + 8) = ppppppuVar3;
              std::__detail::_List_node_base::_M_hook(p_Var5);
              local_a0 = local_a0 + 1;
              pppppuVar23 = operator_new(0x20);
              pppppuVar25 = ppppppuVar3[7];
              pppppuVar23[2] = (undefined4 ****)0x0;
              pppppuVar23[3] = (undefined4 ****)0x0;
              pppppuVar23[4] = (undefined4 ****)0x0;
              pppppuVar23[5] = (undefined4 ****)0x0;
              *(undefined8 *)pppppuVar23 = uVar22;
              pppppuVar23[6] = ppppppuVar3;
              pppppuVar23[7] = pppppuVar25;
              pppppuVar25[6] = pppppuVar23;
              ppppppuVar3[7] = pppppuVar23;
              p_Var5 = operator_new(0xc);
              *(undefined4 ******)(p_Var5 + 8) = pppppuVar23;
              std::__detail::_List_node_base::_M_hook(p_Var5);
              local_a0 = local_a0 + 1;
              pppppuVar23 = ppppppuVar3[7];
              local_9c = uVar22;
              local_94 = uVar22;
              FUN_00111680((undefined4)local_b8,local_b8._4_4_,&local_68,&local_9c);
              local_9c._0_4_ = ppppppuVar3[2];
              local_9c._4_4_ = ppppppuVar3[3];
              local_94._0_4_ = ppppppuVar3[4];
              local_94._4_4_ = ppppppuVar3[5];
              if (((uint)local_8c & 0xff) != 0) {
                prVar6 = (runtime_error *)__cxa_allocate_exception(8);
                std::runtime_error::runtime_error(prVar6,"Cannot erase from leaves");
                    /* WARNING: Subroutine does not return */
                __cxa_throw(prVar6,std::runtime_error::typeinfo,std::runtime_error::~runtime_error);
              }
              if (((local_78 <= (float)(undefined4 *****)local_94) &&
                  ((float)(undefined4 *****)local_9c <= local_70)) &&
                 ((local_74 <= (float)local_94._4_4_ && ((float)local_9c._4_4_ <= local_6c)))) {
                FUN_00111960(&local_8c,ppppppuVar3,&local_9c);
              }
              FUN_0010afb0(ppppppuVar3);
              FUN_0010afb0(ppppppuVar3[7]);
              local_9c._4_4_ = ppppppuVar3[3];
              local_94._0_4_ = ppppppuVar3[4];
              local_9c._0_4_ = ppppppuVar3[2];
              local_94._4_4_ = ppppppuVar3[5];
              FUN_00111f48(&local_8c,ppppppuVar3,&local_9c);
              local_9c._0_4_ = (undefined4 *****)pppppuVar23[2];
              local_9c._4_4_ = (undefined4 *****)pppppuVar23[3];
              local_94._0_4_ = (undefined4 *****)pppppuVar23[4];
              local_94._4_4_ = (undefined4 *****)pppppuVar23[5];
              FUN_00111f48(&local_8c,ppppppuVar3[7],&local_9c);
            }
          }
        }
        pppppppuVar17 = local_a8;
      } while( true );
    }
  }
  pppppppuVar17 = local_5c;
joined_r0x0012856a:
  for (; (undefined4 ********)pppppppuVar17 != &local_5c;
      pppppppuVar17 = (undefined4 *******)*pppppppuVar17) {
    ppppppuVar3 = pppppppuVar17[2];
    if (*(char *)ppppppuVar3 == '\0') {
      FUN_00111680(local_b0,local_ac,ppppppuVar3,&local_8c);
    }
    else {
      pfVar19 = &local_ac;
      if ((float)ppppppuVar3[1] == local_b0) {
        ppppppuVar10 = ppppppuVar3 + 2;
        do {
          if (ppppppuVar3 + 3 == ppppppuVar10) {
            pfVar19 = &local_88;
            if ((float)ppppppuVar3[6] == local_8c) {
              ppppppuVar10 = ppppppuVar3 + 7;
              goto LAB_001285ea;
            }
            break;
          }
          fVar4 = *pfVar19;
          pfVar19 = pfVar19 + 1;
          pppppuVar23 = *ppppppuVar10;
          ppppppuVar10 = ppppppuVar10 + 1;
        } while ((float)pppppuVar23 == fVar4);
      }
    }
LAB_00128a42:
  }
  goto LAB_001286bc;
LAB_001285ea:
  if (ppppppuVar3 + 10 != ppppppuVar10) {
    fVar4 = *pfVar19;
    pfVar19 = pfVar19 + 1;
    pppppuVar23 = *ppppppuVar10;
    ppppppuVar10 = ppppppuVar10 + 1;
    if ((float)pppppuVar23 != fVar4) goto LAB_00128a42;
    goto LAB_001285ea;
  }
  pppppppuVar13 = (undefined4 *******)*pppppppuVar17;
  local_54 = local_54 + -1;
  std::__detail::_List_node_base::_M_unhook();
  ppppppuVar3 = pppppppuVar17[2];
  if (ppppppuVar3 != (undefined4 ******)0x0) {
    ppppppuVar10 = (undefined4 ******)ppppppuVar3[3];
    while (ppppppuVar10 != ppppppuVar3 + 3) {
      pppppuVar23 = ppppppuVar10[2];
      ppppppuVar8 = (undefined4 ******)*ppppppuVar10;
      if (pppppuVar23 != (undefined4 *****)0x0) {
        pppppuVar25 = pppppuVar23 + 3;
        if ((undefined4 *****)*pppppuVar25 != pppppuVar25) {
          pppppuVar14 = (undefined4 *****)*pppppuVar25;
          do {
            ppppuVar20 = pppppuVar14[2];
            pppppuVar21 = (undefined4 *****)*pppppuVar14;
            if (ppppuVar20 != (undefined4 ****)0x0) {
              ppppuVar1 = ppppuVar20 + 3;
              if ((undefined4 ****)*ppppuVar1 != ppppuVar1) {
                ppppuVar12 = (undefined4 ****)*ppppuVar1;
                do {
                  pppuVar16 = ppppuVar12[2];
                  ppppuVar18 = (undefined4 ****)*ppppuVar12;
                  if (pppuVar16 != (undefined4 ***)0x0) {
                    FUN_001111e8(pppuVar16 + 3);
                    operator_delete(pppuVar16,0x28);
                  }
                  operator_delete(ppppuVar12);
                  ppppuVar12 = ppppuVar18;
                } while (ppppuVar18 != ppppuVar1);
              }
              operator_delete(ppppuVar20,0x28);
            }
            operator_delete(pppppuVar14);
            pppppuVar14 = pppppuVar21;
          } while (pppppuVar21 != pppppuVar25);
        }
        operator_delete(pppppuVar23,0x28);
      }
      operator_delete(ppppppuVar10);
      ppppppuVar10 = ppppppuVar8;
    }
    operator_delete(ppppppuVar3,0x28);
  }
  operator_delete(pppppppuVar17);
  pppppppuVar17 = pppppppuVar13;
  goto joined_r0x0012856a;
}

