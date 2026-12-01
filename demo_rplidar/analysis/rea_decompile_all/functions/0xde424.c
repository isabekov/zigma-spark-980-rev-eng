// rea decompile_all
// name: FUN_000de424
// address: 0xde424
// body: available
// range: 0xde424-0xde7f5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_000de424(uint *param_1,int *param_2)

{
  _Rb_tree_node_base *p_Var1;
  size_t sVar2;
  size_t *psVar3;
  void *pvVar4;
  _Rb_tree_node_base *p_Var5;
  uint *__dest;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  _Rb_tree_node_base *p_Var9;
  undefined1 *unaff_r7;
  _Rb_tree_node_base *p_Var10;
  int iVar11;
  _Rb_tree_node_base *p_Var12;
  bool bVar13;
  undefined1 *local_15c;
  uint local_150;
  size_t local_14c;
  undefined1 auStack_148 [8];
  undefined1 auStack_140 [8];
  undefined1 auStack_138 [8];
  undefined1 auStack_130 [8];
  undefined1 auStack_128 [8];
  undefined1 auStack_120 [8];
  undefined1 auStack_118 [8];
  undefined1 auStack_110 [8];
  undefined1 auStack_108 [8];
  undefined1 auStack_100 [8];
  undefined1 auStack_f8 [8];
  undefined1 auStack_f0 [4];
  undefined4 local_ec;
  _Rb_tree_node_base *local_e8;
  _Rb_tree_node_base *local_e4;
  _Rb_tree_node_base *local_e0;
  _Rb_tree_node_base *local_dc;
  undefined1 auStack_d8 [4];
  undefined4 local_d4;
  undefined4 local_d0;
  _Rb_tree_node_base *local_cc;
  _Rb_tree_node_base *local_c8;
  undefined4 local_c4;
  size_t *local_c0;
  size_t local_bc;
  size_t local_b8 [4];
  char local_a8 [132];
  
  puVar6 = (undefined1 *)*param_2;
  puVar7 = (undefined1 *)param_2[1];
  bVar13 = puVar7 != puVar6;
  local_e8 = (_Rb_tree_node_base *)0x0;
  local_dc = (_Rb_tree_node_base *)0x0;
  if (bVar13) {
    unaff_r7 = auStack_148;
  }
  local_ec = 0;
  local_e4 = (_Rb_tree_node_base *)&local_ec;
  local_e0 = (_Rb_tree_node_base *)&local_ec;
  while (bVar13) {
    FUN_00032670(unaff_r7,auStack_f0,puVar6);
    puVar6 = puVar6 + 0x20;
    bVar13 = puVar7 != puVar6;
  }
  local_15c = auStack_f0;
  iVar8 = param_2[3];
  iVar11 = param_2[4];
  local_cc = (_Rb_tree_node_base *)&local_d4;
  local_c8 = (_Rb_tree_node_base *)&local_d4;
  local_d0 = 0;
  local_c4 = 0;
  if (iVar8 == iVar11) {
    puVar6 = auStack_d8;
  }
  local_d4 = 0;
  if (iVar8 != iVar11) {
    puVar6 = auStack_d8;
    do {
      FUN_00032670(auStack_140,puVar6,iVar8);
      FUN_00032670(auStack_138,puVar6,iVar8 + 4);
      iVar8 = iVar8 + 0x20;
    } while (iVar11 != iVar8);
  }
  iVar8 = param_2[6];
  iVar11 = param_2[7];
  if (iVar11 != iVar8) {
    do {
      FUN_00032670(auStack_130,puVar6,iVar8);
      FUN_00032670(auStack_128,puVar6,iVar8 + 4);
      iVar8 = iVar8 + 0x20;
    } while (iVar11 != iVar8);
  }
  iVar8 = param_2[0xc];
  iVar11 = param_2[0xd];
  if (iVar11 != iVar8) {
    do {
      FUN_00032670(auStack_120,puVar6,iVar8);
      FUN_00032670(auStack_118,puVar6,iVar8 + 4);
      iVar8 = iVar8 + 0x20;
    } while (iVar11 != iVar8);
  }
  iVar8 = param_2[0xf];
  iVar11 = param_2[0x10];
  if (iVar11 != iVar8) {
    do {
      FUN_00032670(auStack_110,puVar6,iVar8);
      FUN_00032670(auStack_108,puVar6,iVar8 + 4);
      iVar8 = iVar8 + 0x20;
    } while (iVar11 != iVar8);
  }
  iVar8 = param_2[0x12];
  iVar11 = param_2[0x13];
  if (iVar11 != iVar8) {
    do {
      FUN_00032670(auStack_100,puVar6,iVar8);
      FUN_00032670(auStack_f8,puVar6,iVar8 + 4);
      iVar8 = iVar8 + 0x20;
    } while (iVar11 != iVar8);
  }
  if (local_cc != (_Rb_tree_node_base *)&local_d4) {
    p_Var1 = local_cc;
LAB_000de576:
    iVar8 = *(int *)(p_Var1 + 0x10);
    if (local_e8 != (_Rb_tree_node_base *)0x0) {
      p_Var5 = local_e8;
      p_Var10 = (_Rb_tree_node_base *)&local_ec;
LAB_000de584:
      do {
        p_Var9 = p_Var5;
        if (iVar8 <= *(int *)(p_Var9 + 0x10)) {
          if (iVar8 < *(int *)(p_Var9 + 0x10)) goto code_r0x000de6a8;
          p_Var5 = *(_Rb_tree_node_base **)(p_Var9 + 8);
          p_Var12 = p_Var9;
          while (p_Var5 != (_Rb_tree_node_base *)0x0) {
            if (*(int *)(p_Var5 + 0x10) < iVar8) {
              p_Var5 = *(_Rb_tree_node_base **)(p_Var5 + 0xc);
            }
            else {
              p_Var5 = *(_Rb_tree_node_base **)(p_Var5 + 8);
              p_Var12 = p_Var5;
            }
          }
          if (*(_Rb_tree_node_base **)(p_Var9 + 0xc) != (_Rb_tree_node_base *)0x0) {
            p_Var5 = *(_Rb_tree_node_base **)(p_Var9 + 0xc);
            do {
              if (iVar8 < *(int *)(p_Var5 + 0x10)) {
                p_Var9 = *(_Rb_tree_node_base **)(p_Var5 + 8);
                p_Var10 = p_Var5;
              }
              else {
                p_Var9 = *(_Rb_tree_node_base **)(p_Var5 + 0xc);
              }
              p_Var5 = p_Var9;
            } while (p_Var9 != (_Rb_tree_node_base *)0x0);
          }
          if (local_e4 == p_Var12 && p_Var10 == (_Rb_tree_node_base *)&local_ec) goto LAB_000de5aa;
          while (p_Var12 != p_Var10) {
            p_Var5 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var12);
            pvVar4 = (void *)std::_Rb_tree_rebalance_for_erase
                                       (p_Var12,(_Rb_tree_node_base *)&local_ec);
            operator_delete(pvVar4);
            local_dc = local_dc + -1;
            p_Var12 = p_Var5;
          }
          goto LAB_000de5bc;
        }
        p_Var12 = p_Var9 + 0xc;
        p_Var5 = *(_Rb_tree_node_base **)p_Var12;
        p_Var9 = p_Var10;
      } while (*(_Rb_tree_node_base **)p_Var12 != (_Rb_tree_node_base *)0x0);
      goto LAB_000de592;
    }
    bVar13 = true;
    p_Var9 = (_Rb_tree_node_base *)&local_ec;
    goto LAB_000de59c;
  }
LAB_000de5c8:
  p_Var1 = local_e4;
  if (local_dc == (_Rb_tree_node_base *)0x0) {
    local_a8[0] = '\0';
  }
  else if (local_dc == (_Rb_tree_node_base *)0x1) {
    snprintf(local_a8,0x80,"single[label=\"%d\"];",*(int *)(local_e4 + 0x10));
  }
  else {
    if (local_e4 == (_Rb_tree_node_base *)&local_ec) {
      p_Var10 = local_dc;
      p_Var5 = (_Rb_tree_node_base *)&local_ec;
    }
    else {
      p_Var9 = *(_Rb_tree_node_base **)(local_e4 + 0x10);
      p_Var5 = local_e4;
      p_Var10 = p_Var9;
      while (p_Var5 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var5),
            p_Var5 != (_Rb_tree_node_base *)&local_ec) {
        if ((int)*(_Rb_tree_node_base **)(p_Var5 + 0x10) <= (int)p_Var10) {
          p_Var10 = *(_Rb_tree_node_base **)(p_Var5 + 0x10);
        }
      }
      p_Var5 = p_Var1;
      while( true ) {
        p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var1);
        if (p_Var1 == (_Rb_tree_node_base *)&local_ec) break;
        if ((int)p_Var9 < (int)*(_Rb_tree_node_base **)(p_Var1 + 0x10)) {
          p_Var9 = *(_Rb_tree_node_base **)(p_Var1 + 0x10);
          p_Var5 = p_Var1;
        }
      }
    }
    snprintf(local_a8,0x80,"single[label=\"%d-%d\"];",(int)p_Var10,*(int *)(p_Var5 + 0x10));
  }
  __dest = param_1 + 2;
  *param_1 = (uint)__dest;
  sVar2 = strlen(local_a8);
  local_150 = sVar2;
  if (sVar2 < 0x10) {
    if (sVar2 == 1) {
      *(char *)(param_1 + 2) = local_a8[0];
      goto LAB_000de604;
    }
    if (sVar2 == 0) goto LAB_000de604;
  }
  else {
    __dest = (uint *)std::__cxx11::string::_M_create(param_1,(uint)&local_150);
    *param_1 = (uint)__dest;
    param_1[2] = local_150;
  }
  memcpy(__dest,local_a8,sVar2);
  __dest = (uint *)*param_1;
LAB_000de604:
  param_1[1] = local_150;
  *(undefined1 *)((int)__dest + local_150) = 0;
  if (local_cc != (_Rb_tree_node_base *)&local_d4) {
    p_Var1 = local_cc;
    do {
      snprintf(local_a8,0x80,"%d;",*(undefined4 *)(p_Var1 + 0x10));
      local_c0 = local_b8;
      sVar2 = strlen(local_a8);
      local_14c = sVar2;
      if (sVar2 < 0x10) {
        psVar3 = local_b8;
        if (sVar2 == 1) {
          local_b8[0] = CONCAT31(local_b8[0]._1_3_,local_a8[0]);
        }
        else if (sVar2 != 0) {
          goto LAB_000de696;
        }
      }
      else {
        local_c0 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_c0,(uint)&local_14c);
        local_b8[0] = local_14c;
        psVar3 = local_c0;
LAB_000de696:
        memcpy(psVar3,local_a8,sVar2);
        psVar3 = local_c0;
      }
      *(undefined1 *)((int)psVar3 + local_14c) = 0;
      local_bc = local_14c;
      std::__cxx11::string::_M_append((char *)param_1,(uint)local_c0);
      if (local_c0 != local_b8) {
        operator_delete(local_c0);
      }
      p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var1);
    } while (p_Var1 != (_Rb_tree_node_base *)&local_d4);
  }
  FUN_00032564(puVar6,local_d0);
  FUN_00032564(local_15c,local_e8);
  return param_1;
code_r0x000de6a8:
  p_Var5 = *(_Rb_tree_node_base **)(p_Var9 + 8);
  p_Var10 = p_Var9;
  if (*(_Rb_tree_node_base **)(p_Var9 + 8) == (_Rb_tree_node_base *)0x0) goto LAB_000de592;
  goto LAB_000de584;
LAB_000de592:
  bVar13 = p_Var9 == (_Rb_tree_node_base *)&local_ec;
LAB_000de59c:
  if (local_e4 != p_Var9) {
    bVar13 = false;
  }
  if (bVar13) {
LAB_000de5aa:
    FUN_00032564(local_15c);
    local_e8 = (_Rb_tree_node_base *)0x0;
    local_e4 = (_Rb_tree_node_base *)&local_ec;
    local_e0 = (_Rb_tree_node_base *)&local_ec;
    local_dc = (_Rb_tree_node_base *)0x0;
  }
LAB_000de5bc:
  p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var1);
  if (p_Var1 == (_Rb_tree_node_base *)&local_d4) goto LAB_000de5c8;
  goto LAB_000de576;
}

