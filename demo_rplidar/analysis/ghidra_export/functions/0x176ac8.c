
int FUN_00176ac8(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  undefined4 *puVar4;
  code *pcVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  _Rb_tree_node_base *p_Var11;
  uint uVar12;
  _Rb_tree_node_base *__src;
  _Rb_tree_node_base *__dest;
  bool local_48;
  uint local_34;
  int local_30;
  _Rb_tree_node_base *local_2c;
  
  iVar7 = 0;
  p_Var3 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(_Rb_tree_node_base **)(param_1 + 0xc) = (_Rb_tree_node_base *)(p_Var3);
  *(_Rb_tree_node_base **)(param_1 + 0x10) = (_Rb_tree_node_base *)(p_Var3);
  puVar4 = (undefined4 *)(param_2 + param_3 * 10);
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (puVar4 != param_2) {
    puVar8 = (undefined4 *)(param_2 + 0x14);
    do {
      if (iVar7 == 0) {
LAB_00176b40:
        FUN_00176a10((int *)(&local_30),(int)(param_1),(undefined4 *)(param_2));
        iVar1 = local_30;
        p_Var11 = (_Rb_tree_node_base *)(local_2c);
        if (local_2c != (_Rb_tree_node_base *)0x0) goto LAB_00176b56;
      }
      else {
        p_Var11 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(param_1 + 0x10));
        uVar9 = puVar8[-0x13];
        HintPreloadData(param_2 + 0x15);
        uVar12 = *(uint *)(p_Var11 + 0x14);
        uVar10 = uVar12;
        if (uVar9 <= uVar12) {
          uVar10 = uVar9;
        }
        if (uVar10 == 0) {
LAB_00176c54:
          iVar1 = uVar12 - uVar9;
        }
        else {
          HintPreloadData(puVar8);
          iVar1 = memcmp(*(void **)(p_Var11 + 0x10),(void *)puVar8[-0x14],uVar10);
          if (iVar1 == 0) goto LAB_00176c54;
        }
        if (-1 < iVar1) goto LAB_00176b40;
        iVar1 = 0;
LAB_00176b56:
        local_48 = p_Var3 == p_Var11 || iVar1 != 0;
        if (p_Var3 != p_Var11 && iVar1 == 0) {
          uVar12 = puVar8[-0x13];
          uVar9 = *(uint *)(p_Var11 + 0x14);
          uVar10 = uVar12;
          if (uVar9 <= uVar12) {
            uVar10 = uVar9;
          }
          if ((uVar10 == 0) ||
             (iVar7 = memcmp((void *)puVar8[-0x14],*(void **)(p_Var11 + 0x10),uVar10), iVar7 == 0))
          {
            iVar7 = uVar12 - uVar9;
          }
          local_48 = SUB41((uint)iVar7 >> 0x1f,0);
        }
        p_Var2 = (_Rb_tree_node_base *)(operator_new(0x38));
        __src = (_Rb_tree_node_base *)((_Rb_tree_node_base *)puVar8[-0x14]);
        uVar10 = puVar8[-0x13];
        __dest = (_Rb_tree_node_base *)(p_Var2 + 0x18);
        *(_Rb_tree_node_base **)(p_Var2 + 0x10) = (_Rb_tree_node_base *)(__dest);
        if (__src != (_Rb_tree_node_base *)-uVar10 && __src == (_Rb_tree_node_base *)0x0) {
                    /* WARNING: Subroutine does not return */
          std____throw_logic_error("basic_string::_M_construct null not valid");
        }
        local_34 = uVar10;
        if (uVar10 < 0x10) {
          if (uVar10 == 1) {
            p_Var2[0x18] = *__src;
          }
          else if (uVar10 != 0) goto LAB_00176c38;
        }
        else {
          __dest = (_Rb_tree_node_base *)((_Rb_tree_node_base *)
                   std____cxx11__string___M_create((uint *)(p_Var2 + 0x10),(uint)&local_34));
          *(_Rb_tree_node_base **)(p_Var2 + 0x10) = (_Rb_tree_node_base *)(__dest);
          *(uint *)(p_Var2 + 0x18) = local_34;
LAB_00176c38:
          memcpy(__dest,__src,uVar10);
          __dest = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var2 + 0x10));
        }
        *(uint *)(p_Var2 + 0x14) = local_34;
        __dest[local_34] = (_Rb_tree_node_base)0x0;
        pcVar5 = (undefined1 *)((code *)puVar8[-0xc]);
        *(undefined4 *)(p_Var2 + 0x30) = 0;
        if (pcVar5 != (code *)0x0) {
          (*pcVar5)(p_Var2 + 0x28,param_2 + 6,2);
          uVar6 = puVar8[-0xc];
          *(undefined4 *)(p_Var2 + 0x34) = puVar8[-0xb];
          *(undefined4 *)(p_Var2 + 0x30) = uVar6;
        }
        std___Rb_tree_insert_and_rebalance(local_48,p_Var2,p_Var11,p_Var3);
        iVar7 = *(int *)(param_1 + 0x14) + 1;
        *(int *)(param_1 + 0x14) = iVar7;
      }
      param_2 = (undefined4 *)(param_2 + 10);
      puVar8 = (undefined4 *)(puVar8 + 10);
    } while (param_2 != puVar4);
  }
  return param_1;
}

