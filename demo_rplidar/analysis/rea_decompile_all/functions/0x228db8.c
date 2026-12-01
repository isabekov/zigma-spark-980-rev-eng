// rea decompile_all
// name: FUN_00228db8
// address: 0x228db8
// body: available
// range: 0x228db8-0x229171 inclusive
// range: 0x2291a4-0x229907 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


_Rb_tree_node_base *
FUN_00228db8(_Rb_tree_node_base *param_1,int param_2,int param_3,double *param_4)

{
  bool bVar1;
  char cVar2;
  double dVar3;
  double *pdVar4;
  _Rb_tree_node_base *p_Var5;
  ostream *poVar6;
  int iVar7;
  undefined *puVar8;
  code *pcVar9;
  _Rb_tree_node_base *p_Var10;
  _Rb_tree_node_base *p_Var11;
  _Rb_tree_node_base *p_Var12;
  _Rb_tree_node_base *extraout_r3;
  int iVar13;
  int *piVar14;
  _Rb_tree_node_base *p_Var15;
  uint uVar16;
  _Rb_tree_node_base *p_Var17;
  _Rb_tree_node_base *p_Var18;
  _Rb_tree_node_base *p_Var19;
  char cVar20;
  uint in_fpscr;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  undefined8 uVar26;
  undefined4 local_230;
  undefined4 uStack_22c;
  undefined4 local_228;
  undefined4 uStack_224;
  undefined4 local_220;
  undefined4 uStack_21c;
  undefined4 local_210;
  undefined4 uStack_20c;
  undefined4 local_208;
  undefined4 uStack_204;
  undefined4 local_200;
  undefined4 uStack_1fc;
  undefined4 local_1f8;
  undefined4 uStack_1f4;
  undefined1 auStack_1f0 [64];
  double local_1b0;
  double local_1a8;
  undefined8 local_1a0;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 local_178;
  double local_170;
  double dStack_168;
  undefined8 local_160;
  double local_150;
  double local_148;
  double local_140;
  double local_138;
  _Rb_tree_node_base *local_120;
  _Rb_tree_node_base *local_11c;
  _Rb_tree_node_base *local_118;
  _Rb_tree_node_base *p_Stack_114;
  _Rb_tree_node_base *local_110;
  _Rb_tree_node_base *p_Stack_10c;
  _Rb_tree_node_base *local_108;
  _Rb_tree_node_base *local_104;
  char *local_100;
  char *local_fc;
  undefined **local_f8;
  _Rb_tree_node_base *local_f4;
  double *local_f0;
  undefined4 *local_ec;
  _Rb_tree_node_base *local_e8;
  _Rb_tree_node_base *local_e4;
  double *local_e0;
  int local_dc;
  _Rb_tree_node_base *local_d8;
  int local_d4;
  _Rb_tree_node_base *local_d0;
  _Rb_tree_node_base *local_cc;
  _Rb_tree_node_base *local_c8;
  _Rb_tree_node_base *p_Stack_c4;
  _Rb_tree_node_base *local_c0;
  uint local_bc;
  _Rb_tree_node_base *local_b8;
  _Rb_tree_node_base *p_Stack_b4;
  _Rb_tree_node_base *local_b0;
  int local_ac;
  _Rb_tree_node_base *local_a8;
  _Rb_tree_node_base *local_a4;
  int local_9c;
  int local_98;
  int local_94;
  _Rb_tree_node_base *local_90;
  _Rb_tree_node_base a_Stack_8c [8];
  int local_84;
  int local_80;
  _Rb_tree_node_base *local_7c;
  undefined8 local_78;
  double local_70;
  double local_68;
  
  local_e4 = param_1;
  local_104 = param_1 + 4;
  local_e0 = param_4;
  p_Var12 = (_Rb_tree_node_base *)(param_3 + 4);
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(_Rb_tree_node_base **)(param_1 + 0xc) = local_104;
  *(_Rb_tree_node_base **)(param_1 + 0x10) = local_104;
  p_Var19 = *(_Rb_tree_node_base **)(param_3 + 8);
  local_dc = param_2;
  *(undefined4 *)(param_1 + 0x14) = 0;
  local_f8 = &__DT_PLTGOT;
  if (p_Var19 == (_Rb_tree_node_base *)0x0) {
    local_a4 = p_Var12;
    local_108 = p_Var19;
    local_cc = p_Var12;
    p_Var18 = (_Rb_tree_node_base *)0x0;
    p_Var19 = (_Rb_tree_node_base *)0x0;
  }
  else {
    p_Var5 = p_Var12;
    p_Var18 = p_Var19;
    do {
      if (*(int *)(p_Var18 + 0x10) < 0) {
        p_Var17 = *(_Rb_tree_node_base **)(p_Var18 + 0xc);
      }
      else {
        p_Var17 = *(_Rb_tree_node_base **)(p_Var18 + 8);
        p_Var5 = p_Var18;
      }
      p_Var18 = p_Var17;
    } while (p_Var17 != (_Rb_tree_node_base *)0x0);
    if (p_Var12 == p_Var5) {
      local_a4 = p_Var12;
      p_Var18 = (_Rb_tree_node_base *)0x0;
    }
    else {
      p_Var18 = *(_Rb_tree_node_base **)(p_Var5 + 0x24);
      p_Var17 = p_Var18;
      local_a8 = p_Var12;
      if (p_Var18 == p_Var5 + 0x1c) {
        do {
          p_Var18 = p_Var17;
          p_Var5 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var5);
          if (p_Var12 == p_Var5) {
            local_a4 = p_Var12;
            goto LAB_00228e40;
          }
          p_Var18 = *(_Rb_tree_node_base **)(p_Var5 + 0x24);
          p_Var17 = p_Var5 + 0x1c;
        } while (p_Var5 + 0x1c == p_Var18);
        local_a4 = p_Var5;
      }
      else {
        local_a4 = p_Var5;
      }
    }
LAB_00228e40:
    p_Var5 = p_Var12;
    do {
      if (*(int *)(p_Var19 + 0x10) == 0x7fffffff) {
        local_108 = *(_Rb_tree_node_base **)(p_Var19 + 8);
        p_Var5 = p_Var19;
      }
      else {
        local_108 = *(_Rb_tree_node_base **)(p_Var19 + 0xc);
      }
      p_Var19 = local_108;
    } while (local_108 != (_Rb_tree_node_base *)0x0);
    p_Var19 = (_Rb_tree_node_base *)0x0;
    param_1 = p_Var12;
    if (p_Var12 == p_Var5) {
      local_cc = p_Var12;
    }
    else {
      p_Var17 = *(_Rb_tree_node_base **)(p_Var5 + 0x24);
      if (p_Var17 == p_Var5 + 0x1c) {
        local_a8 = p_Var12;
        do {
          p_Var5 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var5);
          if (p_Var12 == p_Var5) {
            local_108 = p_Var17;
            local_cc = p_Var12;
            p_Var19 = p_Var17;
            goto LAB_00228e88;
          }
          p_Var17 = p_Var5 + 0x1c;
        } while (p_Var17 == *(_Rb_tree_node_base **)(p_Var5 + 0x24));
        local_108 = *(_Rb_tree_node_base **)(p_Var5 + 0x24);
        local_cc = p_Var5;
        p_Var19 = p_Var17;
      }
      else {
        local_108 = p_Var17;
        local_cc = p_Var5;
      }
    }
  }
LAB_00228e88:
  local_fc = 
  "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/overlapping_submaps_trimmer_2d.cc"
  ;
  local_100 = "Empty grid found in submap ID = ";
  local_a8 = p_Var12;
LAB_00228ea0:
  p_Var5 = p_Var18;
  p_Var12 = param_1;
  if (local_a8 == local_a4) goto LAB_00228f54;
LAB_00228ea6:
  if (((local_a8 != local_cc) && (local_cc == local_a4)) && (local_108 == p_Var5)) {
    return local_e4;
  }
  p_Var18 = (_Rb_tree_node_base *)(local_dc + 4);
  local_80 = *(int *)(p_Var5 + 0x10);
  local_7c = p_Var5 + 0x20;
  uVar26 = CONCAT44(*(int *)(local_a4 + 0x10),*(int *)(p_Var5 + 0x10));
  local_84 = *(int *)(local_a4 + 0x10);
  if (*(_Rb_tree_node_base **)(local_dc + 8) == (_Rb_tree_node_base *)0x0) goto LAB_00228f16;
  p_Var12 = *(_Rb_tree_node_base **)(local_dc + 8);
  p_Var19 = p_Var18;
  do {
    do {
      p_Var17 = p_Var12;
      iVar7 = (int)((ulonglong)uVar26 >> 0x20);
      if (*(int *)(p_Var17 + 0x10) < iVar7) goto LAB_00228f84;
      if ((*(int *)(p_Var17 + 0x10) <= iVar7) && (*(int *)(p_Var17 + 0x14) < (int)uVar26))
      goto LAB_00228f84;
      p_Var12 = *(_Rb_tree_node_base **)(p_Var17 + 8);
      param_1 = local_a8;
      p_Var19 = p_Var17;
    } while (*(_Rb_tree_node_base **)(p_Var17 + 8) != (_Rb_tree_node_base *)0x0);
    do {
      p_Var12 = local_7c;
      iVar7 = (int)((ulonglong)uVar26 >> 0x20);
      local_a8 = param_1;
      local_b0 = p_Var19;
      if ((((p_Var19 != p_Var18) && (*(int *)(p_Var19 + 0x10) <= iVar7)) &&
          ((*(int *)(p_Var19 + 0x10) < iVar7 || (*(int *)(p_Var19 + 0x14) <= (int)uVar26)))) &&
         (cVar20 = *(char *)(*(int *)local_7c + 0x54), cVar20 != '\0')) {
        p_Var18 = *(_Rb_tree_node_base **)(local_e4 + 8);
        if (p_Var18 != (_Rb_tree_node_base *)0x0) {
          iVar13 = *(int *)(p_Var18 + 0x10);
          iVar7 = iVar13 - local_84;
          if (local_84 < iVar13) goto LAB_00228fd4;
          do {
            if ((iVar7 < 0 == SBORROW4(iVar13,local_84)) && (local_80 < *(int *)(p_Var18 + 0x14)))
            goto LAB_00228fd4;
            p_Var10 = *(_Rb_tree_node_base **)(p_Var18 + 0xc);
            p_Var17 = p_Var18;
            cVar2 = '\0';
            while( true ) {
              p_Var18 = p_Var10;
              if (p_Var18 == (_Rb_tree_node_base *)0x0) {
                p_Var18 = p_Var17;
                if (cVar2 == '\0') goto LAB_00228ffa;
                goto LAB_00228fe8;
              }
              iVar13 = *(int *)(p_Var18 + 0x10);
              iVar7 = iVar13 - local_84;
              if (iVar13 <= local_84) break;
LAB_00228fd4:
              p_Var10 = *(_Rb_tree_node_base **)(p_Var18 + 8);
              p_Var17 = p_Var18;
              cVar2 = cVar20;
            }
          } while( true );
        }
        p_Var18 = local_104;
LAB_00228fe8:
        if (*(_Rb_tree_node_base **)(local_e4 + 0xc) == p_Var18) {
LAB_002290ea:
          if ((local_104 != p_Var18) && (*(int *)(p_Var18 + 0x10) <= local_84)) {
            if (*(int *)(p_Var18 + 0x10) < local_84) {
              cVar20 = false;
            }
            else if (local_80 < *(int *)(p_Var18 + 0x14)) {
              cVar20 = true;
            }
            else {
              cVar20 = false;
            }
          }
          p_Var19 = operator_new(0x18);
          *(int *)(p_Var19 + 0x10) = local_84;
          *(int *)(p_Var19 + 0x14) = local_80;
          std::_Rb_tree_insert_and_rebalance((bool)cVar20,p_Var19,p_Var18,local_104);
          *(int *)(local_e4 + 0x14) = *(int *)(local_e4 + 0x14) + 1;
          iVar7 = *(int *)local_7c;
          p_Var19 = *(_Rb_tree_node_base **)(local_7c + 4);
          if (p_Var19 != (_Rb_tree_node_base *)0x0) goto LAB_00229016;
LAB_00229152:
          local_ac = *(int *)(iVar7 + 0x58);
        }
        else {
          p_Var17 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var18);
LAB_00228ffa:
          if (((*(int *)(p_Var17 + 0x10) < local_84) ||
              ((*(int *)(p_Var17 + 0x10) <= local_84 && (*(int *)(p_Var17 + 0x14) < local_80)))) &&
             (p_Var18 != (_Rb_tree_node_base *)0x0)) goto LAB_002290ea;
          iVar7 = *(int *)p_Var12;
          p_Var19 = *(_Rb_tree_node_base **)(p_Var12 + 4);
          if (p_Var19 == (_Rb_tree_node_base *)0x0) goto LAB_00229152;
LAB_00229016:
          puVar8 = local_f8[0x3bb];
          if (puVar8 == (undefined *)0x0) {
            local_ac = *(int *)(iVar7 + 0x58);
            if (*(int *)(p_Var19 + 4) == 0) goto LAB_002291b2;
          }
          else {
            p_Var12 = p_Var19 + 4;
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(p_Var12);
              bVar1 = (bool)hasExclusiveAccess(p_Var12);
            } while (!bVar1);
            *(int *)p_Var12 = *(int *)p_Var12 + 1;
            DataMemoryBarrier(0x1b);
            local_ac = *(int *)(iVar7 + 0x58);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(p_Var12);
              iVar7 = *(int *)p_Var12;
              bVar1 = (bool)hasExclusiveAccess(p_Var12);
            } while (!bVar1);
            *(int *)p_Var12 = iVar7 + -1;
            DataMemoryBarrier(0x1b);
            param_1 = (_Rb_tree_node_base *)0x0;
            if (iVar7 == 1) {
LAB_002291b2:
              if (*(code **)(*(int *)p_Var19 + 8) == (code *)local_f8[0x26f]) {
                if (puVar8 == (undefined *)0x0) goto LAB_00229782;
LAB_002291ca:
                p_Var12 = p_Var19 + 8;
                DataMemoryBarrier(0x1b);
                do {
                  ExclusiveAccess(p_Var12);
                  iVar7 = *(int *)p_Var12;
                  bVar1 = (bool)hasExclusiveAccess(p_Var12);
                } while (!bVar1);
                *(int *)p_Var12 = iVar7 + -1;
                DataMemoryBarrier(0x1b);
                param_1 = (_Rb_tree_node_base *)0x0;
              }
              else {
                local_b8 = p_Var19;
                (**(code **)(*(int *)p_Var19 + 8))(p_Var19);
                p_Var19 = local_b8;
                if (puVar8 != (undefined *)0x0) goto LAB_002291ca;
LAB_00229782:
                iVar7 = *(int *)(p_Var19 + 8);
                *(int *)(p_Var19 + 8) = iVar7 + -1;
              }
              if (iVar7 == 1) {
                pcVar9 = *(code **)(*(int *)p_Var19 + 0xc);
                if (pcVar9 == (code *)local_f8[0x291]) {
                  (**(code **)(*(int *)p_Var19 + 4))(p_Var19);
                }
                else {
                  (*pcVar9)(p_Var19);
                }
              }
            }
          }
        }
        local_94 = 0;
        local_90 = (_Rb_tree_node_base *)0x0;
        FUN_00203684(local_ac,&local_9c,&local_94);
        if ((local_94 != 0) && (local_d8 = local_90, local_90 != (_Rb_tree_node_base *)0x0)) {
          local_d4 = local_94 + -1;
          param_1 = (_Rb_tree_node_base *)&local_78;
          local_ec = &local_210;
          iVar7 = *(int *)local_7c;
          local_c0 = param_1;
          local_e8 = local_7c + 0x10;
          local_230 = *(undefined4 *)(iVar7 + 0x10);
          uStack_22c = *(undefined4 *)(iVar7 + 0x14);
          dVar25 = *(double *)(iVar7 + 0x10);
          local_228 = *(undefined4 *)(iVar7 + 0x18);
          uStack_224 = *(undefined4 *)(iVar7 + 0x1c);
          dVar3 = *(double *)(iVar7 + 0x18);
          p_Var18 = (_Rb_tree_node_base *)0x0;
          local_f0 = &local_170;
          local_220 = *(undefined4 *)(iVar7 + 0x20);
          uStack_21c = *(undefined4 *)(iVar7 + 0x24);
          dVar23 = *(double *)(iVar7 + 0x20);
          p_Var12 = (_Rb_tree_node_base *)0x0;
          local_210 = *(undefined4 *)(iVar7 + 0x30);
          uStack_20c = *(undefined4 *)(iVar7 + 0x34);
          local_208 = *(undefined4 *)(iVar7 + 0x38);
          uStack_204 = *(undefined4 *)(iVar7 + 0x3c);
          local_200 = *(undefined4 *)(iVar7 + 0x40);
          uStack_1fc = *(undefined4 *)(iVar7 + 0x44);
          local_1f8 = *(undefined4 *)(iVar7 + 0x48);
          uStack_1f4 = *(undefined4 *)(iVar7 + 0x4c);
          local_138 = *(double *)(iVar7 + 0x48);
          local_150 = -*(double *)(iVar7 + 0x30);
          local_148 = -*(double *)(iVar7 + 0x38);
          local_140 = -*(double *)(iVar7 + 0x40);
          dVar24 = local_140 * dVar25 - local_150 * dVar23;
          dVar21 = local_150 * dVar3 - local_148 * dVar25;
          dVar22 = local_148 * dVar23 - local_140 * dVar3;
          dVar24 = dVar24 + dVar24;
          dVar21 = dVar21 + dVar21;
          dVar22 = dVar22 + dVar22;
          local_78 = -((local_148 * dVar21 - local_140 * dVar24) + dVar25 + local_138 * dVar22);
          local_70 = -((local_140 * dVar22 - local_150 * dVar21) + dVar3 + local_138 * dVar24);
          local_68 = -((local_150 * dVar24 - local_148 * dVar22) + dVar23 + local_138 * dVar21);
          p_Var19 = (_Rb_tree_node_base *)&local_68;
          local_170 = local_78;
          dStack_168 = local_70;
          local_160 = local_68;
LAB_00229312:
          if (p_Var12 != (_Rb_tree_node_base *)0x0) goto LAB_00229324;
LAB_00229318:
          if (local_d8 != p_Var18) {
            p_Var12 = (_Rb_tree_node_base *)0x0;
LAB_00229324:
            local_78 = (double)CONCAT44(p_Var18 + local_98,p_Var12 + local_9c);
            local_bc = FUN_00203720(local_ac,local_c0);
            pdVar4 = local_e0;
            if (local_bc != 0) {
              dVar23 = (double)VectorSignedToFloat((undefined4)local_78,(byte)(in_fpscr >> 0x16) & 3
                                                  );
              local_d0 = (_Rb_tree_node_base *)((int)local_e0 + 0x1c);
              dVar25 = (double)VectorSignedToFloat(local_78._4_4_,(byte)(in_fpscr >> 0x16) & 3);
              local_1a8 = *(double *)(local_ac + 0x28) -
                          (dVar23 + 0.5) * *(double *)(local_ac + 0x10);
              local_1a0 = 0;
              local_190 = 0;
              local_1b0 = *(double *)(local_ac + 0x20) -
                          (dVar25 + 0.5) * *(double *)(local_ac + 0x10);
              local_188 = 0;
              local_180 = 0;
              local_178 = 0x3ff0000000000000;
              FUN_00036d10(auStack_1f0,local_e8,local_f0);
              FUN_00036d10((_Rb_tree_node_base *)&local_230,auStack_1f0,&local_1b0);
              dVar23 = (double)CONCAT44(uStack_22c,local_230);
              dVar25 = (double)CONCAT44(uStack_224,local_228);
              FUN_00036c3c(local_ec);
              local_c8 = (_Rb_tree_node_base *)lround((*pdVar4 - dVar23) / pdVar4[2]);
              p_Stack_c4 = (_Rb_tree_node_base *)((int)local_c8 >> 0x1f);
              local_b8 = (_Rb_tree_node_base *)lround((pdVar4[1] - dVar25) / pdVar4[2]);
              p_Stack_b4 = (_Rb_tree_node_base *)((int)local_b8 >> 0x1f);
              p_Var19 = *(_Rb_tree_node_base **)(pdVar4 + 4);
              p_Var17 = local_d0;
              if (*(_Rb_tree_node_base **)(pdVar4 + 4) == (_Rb_tree_node_base *)0x0) {
LAB_00229482:
                local_f4 = operator_new(0x30);
                *(_Rb_tree_node_base **)(local_f4 + 0x10) = local_c8;
                *(_Rb_tree_node_base **)(local_f4 + 0x14) = p_Stack_c4;
                *(undefined4 *)(local_f4 + 0x20) = 0;
                *(undefined4 *)(local_f4 + 0x24) = 0;
                *(undefined4 *)(local_f4 + 0x28) = 0;
                *(_Rb_tree_node_base **)(local_f4 + 0x18) = local_b8;
                *(_Rb_tree_node_base **)(local_f4 + 0x1c) = p_Stack_b4;
                if (local_d0 == p_Var17) {
                  param_1 = local_c8;
                  p_Var19 = p_Stack_c4;
                  if (*(int *)((int)local_e0 + 0x2c) == 0) {
LAB_00229792:
                    p_Var10 = *(_Rb_tree_node_base **)(local_e0 + 4);
                    if (p_Var10 != (_Rb_tree_node_base *)0x0) {
                      p_Var11 = *(_Rb_tree_node_base **)(p_Var10 + 0x10);
                      p_Var15 = *(_Rb_tree_node_base **)(p_Var10 + 0x14);
                      if ((int)(p_Stack_c4 + (-(uint)(local_c8 < p_Var11) - (int)p_Var15)) < 0 !=
                          (SBORROW4((int)p_Stack_c4,(int)p_Var15) !=
                          SBORROW4((int)p_Stack_c4 - (int)p_Var15,(uint)(local_c8 < p_Var11))))
                      goto LAB_002297ee;
                      do {
                        if (((int)(p_Var15 + (-(uint)(p_Var11 < local_c8) - (int)p_Stack_c4)) < 0 ==
                             (SBORROW4((int)p_Var15,(int)p_Stack_c4) !=
                             SBORROW4((int)p_Var15 - (int)p_Stack_c4,(uint)(p_Var11 < local_c8))))
                           && (iVar7 = *(int *)(p_Var10 + 0x1c),
                              (int)(p_Stack_b4 +
                                   (-(uint)(local_b8 < *(_Rb_tree_node_base **)(p_Var10 + 0x18)) -
                                   iVar7)) < 0 !=
                              (SBORROW4((int)p_Stack_b4,iVar7) !=
                              SBORROW4((int)p_Stack_b4 - iVar7,
                                       (uint)(local_b8 < *(_Rb_tree_node_base **)(p_Var10 + 0x18))))
                              )) goto LAB_002297ee;
                        p_Var19 = *(_Rb_tree_node_base **)(p_Var10 + 0xc);
                        uVar16 = 0;
                        p_Var17 = p_Var10;
                        while( true ) {
                          p_Var10 = p_Var19;
                          if (p_Var10 == (_Rb_tree_node_base *)0x0) {
                            p_Var10 = p_Var17;
                            local_110 = p_Var11;
                            p_Stack_10c = p_Var15;
                            if (uVar16 == 0) {
                              local_120 = (_Rb_tree_node_base *)&local_230;
                              local_11c = p_Var12;
                              local_118 = p_Var18;
                              goto LAB_002295be;
                            }
                            param_1 = p_Stack_c4;
                            p_Var19 = local_b0;
                            local_120 = (_Rb_tree_node_base *)&local_230;
                            local_11c = p_Var12;
                            local_118 = p_Var18;
                            goto LAB_002298a4;
                          }
                          p_Var11 = *(_Rb_tree_node_base **)(p_Var10 + 0x10);
                          p_Var15 = *(_Rb_tree_node_base **)(p_Var10 + 0x14);
                          if ((int)(p_Stack_c4 + (-(uint)(local_c8 < p_Var11) - (int)p_Var15)) < 0
                              == (SBORROW4((int)p_Stack_c4,(int)p_Var15) !=
                                 SBORROW4((int)p_Stack_c4 - (int)p_Var15,(uint)(local_c8 < p_Var11))
                                 )) break;
LAB_002297ee:
                          p_Var19 = *(_Rb_tree_node_base **)(p_Var10 + 8);
                          uVar16 = local_bc;
                          p_Var17 = p_Var10;
                        }
                      } while( true );
                    }
                    p_Var10 = local_d0;
LAB_002298a4:
                    if (*(_Rb_tree_node_base **)((int)local_e0 + 0x24) == p_Var10)
                    goto LAB_00229854;
                    local_118 = p_Var10;
                    p_Var17 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var10);
                    p_Var11 = *(_Rb_tree_node_base **)(p_Var17 + 0x10);
                    p_Var15 = *(_Rb_tree_node_base **)(p_Var17 + 0x14);
                    p_Var10 = local_118;
                    local_110 = p_Var11;
                    p_Stack_10c = p_Var15;
                    goto LAB_002295be;
                  }
                  p_Var10 = *(_Rb_tree_node_base **)(local_e0 + 5);
                  p_Var17 = *(_Rb_tree_node_base **)(p_Var10 + 0x10);
                  iVar7 = *(int *)(p_Var10 + 0x14);
                  if ((int)((iVar7 - (int)p_Stack_c4) - (uint)(p_Var17 < local_c8)) < 0 ==
                      (SBORROW4(iVar7,(int)p_Stack_c4) !=
                      SBORROW4(iVar7 - (int)p_Stack_c4,(uint)(p_Var17 < local_c8)))) {
                    if ((int)(p_Stack_c4 + (-(uint)(local_c8 < p_Var17) - iVar7)) < 0 ==
                        (SBORROW4((int)p_Stack_c4,iVar7) !=
                        SBORROW4((int)p_Stack_c4 - iVar7,(uint)(local_c8 < p_Var17)))) {
                      iVar7 = *(int *)(p_Var10 + 0x1c);
                      param_1 = local_b8;
                      p_Var19 = p_Stack_b4;
                      if ((int)((iVar7 - (int)p_Stack_b4) -
                               (uint)(*(_Rb_tree_node_base **)(p_Var10 + 0x18) < local_b8)) < 0 !=
                          (SBORROW4(iVar7,(int)p_Stack_b4) !=
                          SBORROW4(iVar7 - (int)p_Stack_b4,
                                   (uint)(*(_Rb_tree_node_base **)(p_Var10 + 0x18) < local_b8))))
                      goto LAB_00229854;
                    }
                    goto LAB_00229792;
                  }
                  goto LAB_00229854;
                }
                param_1 = *(_Rb_tree_node_base **)(p_Var17 + 0x10);
                p_Var19 = *(_Rb_tree_node_base **)(p_Var17 + 0x14);
                p_Stack_10c = p_Var19;
                if ((int)(p_Stack_c4 + (-(uint)(local_c8 < param_1) - (int)p_Var19)) < 0 !=
                    (SBORROW4((int)p_Stack_c4,(int)p_Var19) !=
                    SBORROW4((int)p_Stack_c4 - (int)p_Var19,(uint)(local_c8 < param_1)))) {
LAB_00229626:
                  local_110 = *(_Rb_tree_node_base **)((int)local_e0 + 0x24);
                  p_Var10 = p_Var17;
                  if (local_110 != p_Var17) {
                    p_Var11 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var17);
                    p_Var15 = *(_Rb_tree_node_base **)(p_Var11 + 0x10);
                    iVar7 = *(int *)(p_Var11 + 0x14);
                    param_1 = local_c8;
                    p_Var19 = p_Stack_c4;
                    if ((int)((iVar7 - (int)p_Stack_c4) - (uint)(p_Var15 < local_c8)) < 0 !=
                        (SBORROW4(iVar7,(int)p_Stack_c4) !=
                        SBORROW4(iVar7 - (int)p_Stack_c4,(uint)(p_Var15 < local_c8)))) {
LAB_00229700:
                      if (*(int *)(p_Var11 + 0xc) == 0) {
                        p_Var17 = p_Var11;
                        p_Var10 = (_Rb_tree_node_base *)0x0;
                      }
                      else {
                      }
                      goto LAB_0022970c;
                    }
                    if ((int)(p_Stack_c4 + (-(uint)(local_c8 < p_Var15) - iVar7)) < 0 ==
                        (SBORROW4((int)p_Stack_c4,iVar7) !=
                        SBORROW4((int)p_Stack_c4 - iVar7,(uint)(local_c8 < p_Var15)))) {
                      iVar7 = *(int *)(p_Var11 + 0x1c);
                      param_1 = local_b8;
                      p_Var19 = p_Stack_b4;
                      if ((int)((iVar7 - (int)p_Stack_b4) -
                               (uint)(*(_Rb_tree_node_base **)(p_Var11 + 0x18) < local_b8)) < 0 !=
                          (SBORROW4(iVar7,(int)p_Stack_b4) !=
                          SBORROW4(iVar7 - (int)p_Stack_b4,
                                   (uint)(*(_Rb_tree_node_base **)(p_Var11 + 0x18) < local_b8))))
                      goto LAB_00229700;
                    }
                    p_Var10 = *(_Rb_tree_node_base **)(local_e0 + 4);
                    if (p_Var10 != (_Rb_tree_node_base *)0x0) {
                      param_1 = *(_Rb_tree_node_base **)(p_Var10 + 0x10);
                      p_Var19 = *(_Rb_tree_node_base **)(p_Var10 + 0x14);
                      if ((int)(p_Stack_c4 + (-(uint)(local_c8 < param_1) - (int)p_Var19)) < 0 !=
                          (SBORROW4((int)p_Stack_c4,(int)p_Var19) !=
                          SBORROW4((int)p_Stack_c4 - (int)p_Var19,(uint)(local_c8 < param_1))))
                      goto LAB_002296bc;
                      do {
                        if (((int)(p_Var19 + (-(uint)(param_1 < local_c8) - (int)p_Stack_c4)) < 0 ==
                             (SBORROW4((int)p_Var19,(int)p_Stack_c4) !=
                             SBORROW4((int)p_Var19 - (int)p_Stack_c4,(uint)(param_1 < local_c8))))
                           && (iVar7 = *(int *)(p_Var10 + 0x1c),
                              (int)(p_Stack_b4 +
                                   (-(uint)(local_b8 < *(_Rb_tree_node_base **)(p_Var10 + 0x18)) -
                                   iVar7)) < 0 !=
                              (SBORROW4((int)p_Stack_b4,iVar7) !=
                              SBORROW4((int)p_Stack_b4 - iVar7,
                                       (uint)(local_b8 < *(_Rb_tree_node_base **)(p_Var10 + 0x18))))
                              )) goto LAB_002296bc;
                        p_Var11 = *(_Rb_tree_node_base **)(p_Var10 + 0xc);
                        uVar16 = 0;
                        p_Var17 = p_Var10;
                        while( true ) {
                          p_Var10 = p_Var11;
                          if (p_Var10 == (_Rb_tree_node_base *)0x0) {
                            p_Var10 = p_Var17;
                            local_120 = (_Rb_tree_node_base *)&local_230;
                            local_11c = p_Var12;
                            local_118 = p_Var18;
                            if (uVar16 != 0) goto LAB_002296e2;
                            goto LAB_002295b8;
                          }
                          param_1 = *(_Rb_tree_node_base **)(p_Var10 + 0x10);
                          p_Var19 = *(_Rb_tree_node_base **)(p_Var10 + 0x14);
                          if ((int)(p_Stack_c4 + (-(uint)(local_c8 < param_1) - (int)p_Var19)) < 0
                              == (SBORROW4((int)p_Stack_c4,(int)p_Var19) !=
                                 SBORROW4((int)p_Stack_c4 - (int)p_Var19,(uint)(local_c8 < param_1))
                                 )) break;
LAB_002296bc:
                          p_Var11 = *(_Rb_tree_node_base **)(p_Var10 + 8);
                          uVar16 = local_bc;
                          p_Var17 = p_Var10;
                        }
                      } while( true );
                    }
                    p_Var10 = local_d0;
LAB_002296e2:
                    if (local_110 == p_Var10) goto LAB_002295e0;
LAB_002296ea:
                    local_110 = p_Var10;
                    p_Var17 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var10);
                    p_Var11 = *(_Rb_tree_node_base **)(p_Var17 + 0x10);
                    p_Var15 = *(_Rb_tree_node_base **)(p_Var17 + 0x14);
                    p_Var10 = local_110;
                    goto LAB_002295ba;
                  }
                  goto LAB_0022970c;
                }
                local_110 = param_1;
                if ((int)(p_Var19 + (-(uint)(param_1 < local_c8) - (int)p_Stack_c4)) < 0 ==
                    (SBORROW4((int)p_Var19,(int)p_Stack_c4) !=
                    SBORROW4((int)p_Var19 - (int)p_Stack_c4,(uint)(param_1 < local_c8)))) {
                  p_Var10 = *(_Rb_tree_node_base **)(p_Var17 + 0x18);
                  iVar7 = *(int *)(p_Var17 + 0x1c);
                  if ((int)(p_Stack_b4 + (-(uint)(local_b8 < p_Var10) - iVar7)) < 0 !=
                      (SBORROW4((int)p_Stack_b4,iVar7) !=
                      SBORROW4((int)p_Stack_b4 - iVar7,(uint)(local_b8 < p_Var10))))
                  goto LAB_00229626;
                  if ((int)((iVar7 - (int)p_Stack_b4) - (uint)(p_Var10 < local_b8)) < 0 !=
                      (SBORROW4(iVar7,(int)p_Stack_b4) !=
                      SBORROW4(iVar7 - (int)p_Stack_b4,(uint)(p_Var10 < local_b8))))
                  goto LAB_002294ea;
                  goto LAB_002295e8;
                }
LAB_002294ea:
                if (*(_Rb_tree_node_base **)(local_e0 + 5) != p_Var17) {
                  p_Var10 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var17);
                  local_118 = *(_Rb_tree_node_base **)(p_Var10 + 0x10);
                  p_Stack_114 = *(_Rb_tree_node_base **)(p_Var10 + 0x14);
                  param_1 = local_c8;
                  p_Var19 = p_Stack_c4;
                  if ((int)(p_Stack_c4 + (-(uint)(local_c8 < local_118) - (int)p_Stack_114)) < 0 !=
                      (SBORROW4((int)p_Stack_c4,(int)p_Stack_114) !=
                      SBORROW4((int)p_Stack_c4 - (int)p_Stack_114,(uint)(local_c8 < local_118)))) {
LAB_00229826:
                    if (*(int *)(p_Var17 + 0xc) == 0) goto LAB_00229860;
                    p_Var17 = p_Var10;
                    goto LAB_0022970c;
                  }
                  param_1 = local_118;
                  p_Var19 = p_Stack_114;
                  if ((int)(p_Stack_114 + (-(uint)(local_118 < local_c8) - (int)p_Stack_c4)) < 0 ==
                      (SBORROW4((int)p_Stack_114,(int)p_Stack_c4) !=
                      SBORROW4((int)p_Stack_114 - (int)p_Stack_c4,(uint)(local_118 < local_c8)))) {
                    param_1 = *(_Rb_tree_node_base **)(p_Var10 + 0x18);
                    p_Var19 = *(_Rb_tree_node_base **)(p_Var10 + 0x1c);
                    if ((int)(p_Stack_b4 + (-(uint)(local_b8 < param_1) - (int)p_Var19)) < 0 !=
                        (SBORROW4((int)p_Stack_b4,(int)p_Var19) !=
                        SBORROW4((int)p_Stack_b4 - (int)p_Var19,(uint)(local_b8 < param_1))))
                    goto LAB_00229826;
                  }
                  p_Var10 = *(_Rb_tree_node_base **)(local_e0 + 4);
                  if (p_Var10 != (_Rb_tree_node_base *)0x0) {
                    param_1 = *(_Rb_tree_node_base **)(p_Var10 + 0x10);
                    p_Var19 = *(_Rb_tree_node_base **)(p_Var10 + 0x14);
                    if ((int)(p_Stack_c4 + (-(uint)(local_c8 < param_1) - (int)p_Var19)) < 0 !=
                        (SBORROW4((int)p_Stack_c4,(int)p_Var19) !=
                        SBORROW4((int)p_Stack_c4 - (int)p_Var19,(uint)(local_c8 < param_1))))
                    goto LAB_0022958e;
                    do {
                      if (((int)(p_Var19 + (-(uint)(param_1 < local_c8) - (int)p_Stack_c4)) < 0 ==
                           (SBORROW4((int)p_Var19,(int)p_Stack_c4) !=
                           SBORROW4((int)p_Var19 - (int)p_Stack_c4,(uint)(param_1 < local_c8)))) &&
                         (iVar7 = *(int *)(p_Var10 + 0x1c),
                         (int)(p_Stack_b4 +
                              (-(uint)(local_b8 < *(_Rb_tree_node_base **)(p_Var10 + 0x18)) - iVar7)
                              ) < 0 !=
                         (SBORROW4((int)p_Stack_b4,iVar7) !=
                         SBORROW4((int)p_Stack_b4 - iVar7,
                                  (uint)(local_b8 < *(_Rb_tree_node_base **)(p_Var10 + 0x18))))))
                      goto LAB_0022958e;
                      p_Var11 = *(_Rb_tree_node_base **)(p_Var10 + 0xc);
                      uVar16 = 0;
                      p_Var17 = p_Var10;
                      while( true ) {
                        p_Var10 = p_Var11;
                        if (p_Var10 == (_Rb_tree_node_base *)0x0) {
                          local_11c = (_Rb_tree_node_base *)&local_230;
                          local_118 = p_Var12;
                          local_110 = p_Var18;
                          if (uVar16 == 0) goto LAB_002295b8;
                          p_Var10 = p_Var17;
                          goto LAB_002298c2;
                        }
                        param_1 = *(_Rb_tree_node_base **)(p_Var10 + 0x10);
                        p_Var19 = *(_Rb_tree_node_base **)(p_Var10 + 0x14);
                        if ((int)(p_Stack_c4 + (-(uint)(local_c8 < param_1) - (int)p_Var19)) < 0 ==
                            (SBORROW4((int)p_Stack_c4,(int)p_Var19) !=
                            SBORROW4((int)p_Stack_c4 - (int)p_Var19,(uint)(local_c8 < param_1))))
                        break;
LAB_0022958e:
                        p_Var11 = *(_Rb_tree_node_base **)(p_Var10 + 8);
                        uVar16 = local_bc;
                        p_Var17 = p_Var10;
                      }
                    } while( true );
                  }
                  p_Var10 = local_d0;
LAB_002298c2:
                  if (*(_Rb_tree_node_base **)((int)local_e0 + 0x24) != p_Var10) goto LAB_002296ea;
                  goto LAB_002295e0;
                }
                goto LAB_00229860;
              }
              do {
                while( true ) {
                  p_Var10 = p_Var19;
                  p_Var19 = *(_Rb_tree_node_base **)(p_Var10 + 0x10);
                  iVar7 = *(int *)(p_Var10 + 0x14);
                  if (((int)((iVar7 - (int)p_Stack_c4) - (uint)(p_Var19 < local_c8)) < 0 !=
                       (SBORROW4(iVar7,(int)p_Stack_c4) !=
                       SBORROW4(iVar7 - (int)p_Stack_c4,(uint)(p_Var19 < local_c8)))) ||
                     (((int)(p_Stack_c4 + (-(uint)(local_c8 < p_Var19) - iVar7)) < 0 ==
                       (SBORROW4((int)p_Stack_c4,iVar7) !=
                       SBORROW4((int)p_Stack_c4 - iVar7,(uint)(local_c8 < p_Var19))) &&
                      (iVar7 = *(int *)(p_Var10 + 0x1c),
                      (int)((iVar7 - (int)p_Stack_b4) -
                           (uint)(*(_Rb_tree_node_base **)(p_Var10 + 0x18) < local_b8)) < 0 !=
                      (SBORROW4(iVar7,(int)p_Stack_b4) !=
                      SBORROW4(iVar7 - (int)p_Stack_b4,
                               (uint)(*(_Rb_tree_node_base **)(p_Var10 + 0x18) < local_b8)))))))
                  break;
                  p_Var19 = *(_Rb_tree_node_base **)(p_Var10 + 8);
                  p_Var17 = p_Var10;
                  if (*(_Rb_tree_node_base **)(p_Var10 + 8) == (_Rb_tree_node_base *)0x0)
                  goto LAB_0022944c;
                }
                p_Var19 = *(_Rb_tree_node_base **)(p_Var10 + 0xc);
              } while (*(_Rb_tree_node_base **)(p_Var10 + 0xc) != (_Rb_tree_node_base *)0x0);
LAB_0022944c:
              if (local_d0 == p_Var17) goto LAB_00229482;
              p_Var10 = *(_Rb_tree_node_base **)(p_Var17 + 0x10);
              iVar7 = *(int *)(p_Var17 + 0x14);
              param_1 = p_Stack_c4 + (-(uint)(local_c8 < p_Var10) - iVar7);
              if (((int)param_1 < 0 !=
                   (SBORROW4((int)p_Stack_c4,iVar7) !=
                   SBORROW4((int)p_Stack_c4 - iVar7,(uint)(local_c8 < p_Var10)))) ||
                 ((p_Var19 = local_b0,
                  (int)((iVar7 - (int)p_Stack_c4) - (uint)(p_Var10 < local_c8)) < 0 ==
                  (SBORROW4(iVar7,(int)p_Stack_c4) !=
                  SBORROW4(iVar7 - (int)p_Stack_c4,(uint)(p_Var10 < local_c8))) &&
                  (iVar7 = *(int *)(p_Var17 + 0x1c),
                  (int)(p_Stack_b4 +
                       (-(uint)(local_b8 < *(_Rb_tree_node_base **)(p_Var17 + 0x18)) - iVar7)) < 0
                  != (SBORROW4((int)p_Stack_b4,iVar7) !=
                     SBORROW4((int)p_Stack_b4 - iVar7,
                              (uint)(local_b8 < *(_Rb_tree_node_base **)(p_Var17 + 0x18))))))))
              goto LAB_00229482;
              goto LAB_002295ee;
            }
            goto LAB_00229344;
          }
          goto LAB_00228f16;
        }
        p_Var19 = a_Stack_8c;
        FUN_0024f8f4(p_Var19,local_fc,0x49,1);
        poVar6 = (ostream *)FUN_0024ffcc(p_Var19);
        std::__ostream_insert<char,std::char_traits<char>>(poVar6,local_100,0x20);
        std::__ostream_insert<char,std::char_traits<char>>(poVar6,"(",1);
        poVar6 = (ostream *)std::ostream::operator<<(poVar6,local_84);
        std::__ostream_insert<char,std::char_traits<char>>(poVar6,", ",2);
        poVar6 = (ostream *)std::ostream::operator<<(poVar6,local_80);
        std::__ostream_insert<char,std::char_traits<char>>(poVar6,")",1);
        FUN_0024ff84(p_Var19);
      }
LAB_00228f16:
      p_Var18 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var5);
      p_Var17 = local_a4;
      p_Var12 = local_a8;
      p_Var5 = local_a4 + 0x1c;
      if (p_Var5 != p_Var18) {
        local_a8 = p_Var12;
        goto LAB_00228ea0;
      }
      local_a4 = local_a8;
      while( true ) {
        p_Var17 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var17);
        param_1 = p_Var12;
        if (p_Var12 == p_Var17) break;
        p_Var18 = *(_Rb_tree_node_base **)(p_Var17 + 0x24);
        p_Var5 = p_Var17 + 0x1c;
        if (p_Var5 != p_Var18) {
          local_a4 = p_Var17;
          local_a8 = p_Var12;
          goto LAB_00228ea0;
        }
      }
      local_a8 = p_Var12;
      if (p_Var12 != local_a4) goto LAB_00228ea6;
LAB_00228f54:
      if (local_a8 == local_cc) {
        return local_e4;
      }
      p_Var5 = (_Rb_tree_node_base *)&local_78;
      local_c0 = p_Var5;
      FUN_002524a8(p_Var5,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/id.h"
                   ,0xab);
      poVar6 = (ostream *)FUN_0024ffcc(p_Var5);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar6,"Check failed: current_trajectory_ != end_trajectory_ ",0x35);
      p_Var18 = (_Rb_tree_node_base *)0x228f85;
      uVar26 = FUN_002524ee(local_c0);
      p_Var17 = extraout_r3;
      local_a8 = p_Var12;
LAB_00228f84:
      p_Var12 = *(_Rb_tree_node_base **)(p_Var17 + 0xc);
      param_1 = local_a8;
    } while (*(_Rb_tree_node_base **)(p_Var17 + 0xc) == (_Rb_tree_node_base *)0x0);
  } while( true );
LAB_002295b8:
  p_Var10 = p_Var17;
  p_Var11 = param_1;
  p_Var15 = p_Var19;
LAB_002295ba:
LAB_002295be:
  param_1 = local_c8;
  p_Var19 = p_Stack_c4;
  if ((int)(p_Var15 + (-(uint)(p_Var11 < local_c8) - (int)p_Stack_c4)) < 0 ==
      (SBORROW4((int)p_Var15,(int)p_Stack_c4) !=
      SBORROW4((int)p_Var15 - (int)p_Stack_c4,(uint)(p_Var11 < local_c8)))) {
    if ((int)(p_Stack_c4 + (-(uint)(local_c8 < p_Var11) - (int)p_Var15)) < 0 ==
        (SBORROW4((int)p_Stack_c4,(int)p_Var15) !=
        SBORROW4((int)p_Stack_c4 - (int)p_Var15,(uint)(local_c8 < p_Var11)))) {
      iVar7 = *(int *)(p_Var17 + 0x1c);
      param_1 = local_b8;
      p_Var19 = p_Stack_b4;
      if ((int)((iVar7 - (int)p_Stack_b4) -
               (uint)(*(_Rb_tree_node_base **)(p_Var17 + 0x18) < local_b8)) < 0 !=
          (SBORROW4(iVar7,(int)p_Stack_b4) !=
          SBORROW4(iVar7 - (int)p_Stack_b4,
                   (uint)(*(_Rb_tree_node_base **)(p_Var17 + 0x18) < local_b8)))) goto LAB_002295e0;
    }
LAB_002295e8:
    operator_delete(local_f4);
LAB_002295ee:
    piVar14 = *(int **)(p_Var17 + 0x24);
    p_Var10 = p_Var17;
    if (piVar14 == *(int **)(p_Var17 + 0x28)) {
LAB_00229760:
      FUN_002288e8(p_Var10 + 0x20,&local_84,local_b0 + 0x18);
      goto LAB_00229344;
    }
  }
  else {
LAB_002295e0:
    p_Var17 = (_Rb_tree_node_base *)0x0;
    if (p_Var10 == (_Rb_tree_node_base *)0x0) goto LAB_002295e8;
LAB_00229854:
    p_Var17 = p_Var10;
    p_Var10 = (_Rb_tree_node_base *)0x0;
LAB_0022970c:
    uVar16 = (uint)(local_d0 == p_Var17);
    if (p_Var10 != (_Rb_tree_node_base *)0x0) {
      uVar16 = 1;
    }
    if (uVar16 == 0) {
      local_110 = *(_Rb_tree_node_base **)(p_Var17 + 0x10);
      p_Stack_10c = *(_Rb_tree_node_base **)(p_Var17 + 0x14);
      param_1 = local_110;
      p_Var19 = p_Stack_10c;
      if ((int)(p_Stack_c4 + (-(uint)(local_c8 < local_110) - (int)p_Stack_10c)) < 0 ==
          (SBORROW4((int)p_Stack_c4,(int)p_Stack_10c) !=
          SBORROW4((int)p_Stack_c4 - (int)p_Stack_10c,(uint)(local_c8 < local_110)))) {
LAB_00229860:
        if ((int)(p_Stack_10c + (-(uint)(local_110 < local_c8) - (int)p_Stack_c4)) < 0 !=
            (SBORROW4((int)p_Stack_10c,(int)p_Stack_c4) !=
            SBORROW4((int)p_Stack_10c - (int)p_Stack_c4,(uint)(local_110 < local_c8)))) {
          uVar16 = 0;
          param_1 = local_110;
          p_Var19 = p_Stack_10c;
          goto LAB_0022989e;
        }
        iVar7 = *(int *)(p_Var17 + 0x1c);
        param_1 = local_b8;
        p_Var19 = p_Stack_b4;
        local_bc = (uint)((int)(p_Stack_b4 +
                               (-(uint)(local_b8 < *(_Rb_tree_node_base **)(p_Var17 + 0x18)) - iVar7
                               )) < 0 !=
                         (SBORROW4((int)p_Stack_b4,iVar7) !=
                         SBORROW4((int)p_Stack_b4 - iVar7,
                                  (uint)(local_b8 < *(_Rb_tree_node_base **)(p_Var17 + 0x18)))));
      }
    }
    else {
LAB_0022989e:
      local_bc = uVar16;
    }
    p_Var10 = local_f4;
    std::_Rb_tree_insert_and_rebalance(SUB41(local_bc,0),local_f4,p_Var17,local_d0);
    *(int *)((int)local_e0 + 0x2c) = *(int *)((int)local_e0 + 0x2c) + 1;
    piVar14 = *(int **)(p_Var10 + 0x24);
    if (piVar14 == *(int **)(p_Var10 + 0x28)) goto LAB_00229760;
  }
  if (piVar14 != (int *)0x0) {
    param_1 = *(_Rb_tree_node_base **)(local_b0 + 0x18);
    p_Var19 = *(_Rb_tree_node_base **)(local_b0 + 0x1c);
    *piVar14 = local_84;
    piVar14[1] = local_80;
    piVar14[2] = (int)param_1;
    piVar14[3] = (int)p_Var19;
  }
  *(int **)(p_Var10 + 0x24) = piVar14 + 4;
LAB_00229344:
  if ((int)p_Var12 < local_d4) goto code_r0x0022934a;
  p_Var18 = p_Var18 + 1;
  goto LAB_00229318;
code_r0x0022934a:
  p_Var12 = p_Var12 + 1;
  goto LAB_00229312;
}

