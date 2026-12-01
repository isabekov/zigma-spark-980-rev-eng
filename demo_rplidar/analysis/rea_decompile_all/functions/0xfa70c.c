// rea decompile_all
// name: FUN_000fa70c
// address: 0xfa70c
// body: available
// range: 0xfa70c-0xfaa5d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000fa70c(int *param_1,int param_2)

{
  ssize_t sVar1;
  uint uVar2;
  uint uVar3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  undefined1 *puVar6;
  code *pcVar7;
  _Rb_tree_node_base *p_Var8;
  undefined1 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined1 *puVar13;
  uint local_74;
  uint local_5c;
  uint local_58;
  float local_54;
  undefined1 *local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 *local_3c;
  undefined1 *local_38;
  undefined4 local_34;
  
  if (*(code **)(*param_1 + 0xc) == FUN_000f4da4 + 1) {
    iVar10 = 0;
    do {
      sVar1 = read(param_1[1],(void *)((int)&local_5c + iVar10),4 - iVar10);
      if (sVar1 < 1) {
        *(undefined1 *)(param_1 + 2) = 0;
        break;
      }
      iVar10 = iVar10 + sVar1;
    } while (iVar10 < 4);
  }
  else {
    (**(code **)(*param_1 + 0xc))(param_1,&local_5c);
  }
  if (*(code **)*param_1 == (code *)&LAB_000f4144_1) {
    uVar2 = (uint)*(byte *)(param_1 + 2);
  }
  else {
    uVar2 = (**(code **)*param_1)(param_1);
  }
  if (uVar2 != 0) {
    FUN_000f7f84(param_2,*(undefined4 *)(param_2 + 8));
    p_Var4 = (_Rb_tree_node_base *)(param_2 + 4);
    *(undefined4 *)(param_2 + 8) = 0;
    *(undefined4 *)(param_2 + 0x14) = 0;
    *(_Rb_tree_node_base **)(param_2 + 0xc) = p_Var4;
    *(_Rb_tree_node_base **)(param_2 + 0x10) = p_Var4;
    if (local_5c != 0) {
      local_74 = 0;
      do {
        local_58 = 0;
        local_50 = (undefined1 *)0x0;
        local_4c = (float)DAT_00474ec0;
        local_48 = (float)DAT_00474ec8;
        local_3c = (undefined1 *)0x0;
        local_38 = (undefined1 *)0x0;
        local_34 = 0;
        local_40 = 0;
        local_44 = 0;
        local_54 = 0.0;
        if (*(code **)(*param_1 + 0xc) == FUN_000f4da4 + 1) {
          iVar10 = 0;
          do {
            sVar1 = read(param_1[1],(void *)((int)&local_58 + iVar10),4 - iVar10);
            if (sVar1 < 1) {
              *(undefined1 *)(param_1 + 2) = 0;
              pcVar7 = *(code **)(*param_1 + 0xc);
              goto joined_r0x000faa0e;
            }
            iVar10 = iVar10 + sVar1;
          } while (iVar10 < 4);
        }
        else {
          (**(code **)(*param_1 + 0xc))(param_1,&local_58);
        }
        pcVar7 = *(code **)(*param_1 + 0xc);
joined_r0x000faa0e:
        if (pcVar7 == FUN_000f4da4 + 1) {
          iVar10 = 0;
          do {
            sVar1 = read(param_1[1],(void *)((int)&local_54 + iVar10),4 - iVar10);
            if (sVar1 < 1) {
              *(undefined1 *)(param_1 + 2) = 0;
              break;
            }
            iVar10 = iVar10 + sVar1;
          } while (iVar10 < 4);
        }
        else {
          (*pcVar7)(param_1,&local_54);
        }
        iVar10 = 0;
        do {
          iVar12 = iVar10 + 0xc + (int)&local_58;
          if (*(code **)(*param_1 + 0xc) == FUN_000f4da4 + 1) {
            iVar11 = 0;
            do {
              sVar1 = read(param_1[1],(void *)(iVar12 + iVar11),4 - iVar11);
              if (sVar1 < 1) {
                *(undefined1 *)(param_1 + 2) = 0;
                break;
              }
              iVar11 = iVar11 + sVar1;
            } while (iVar11 < 4);
          }
          else {
            (**(code **)(*param_1 + 0xc))(param_1,iVar12);
          }
          iVar10 = iVar10 + 4;
        } while (iVar10 != 8);
        if (*(code **)(*param_1 + 0xc) == FUN_000f4da4 + 1) {
          iVar10 = 0;
          do {
            sVar1 = read(param_1[1],(void *)((int)&local_44 + iVar10),4 - iVar10);
            if (sVar1 < 1) {
              *(undefined1 *)(param_1 + 2) = 0;
              pcVar7 = *(code **)(*param_1 + 0xc);
              goto joined_r0x000fa9f6;
            }
            iVar10 = iVar10 + sVar1;
          } while (iVar10 < 4);
        }
        else {
          (**(code **)(*param_1 + 0xc))(param_1,&local_44);
        }
        pcVar7 = *(code **)(*param_1 + 0xc);
joined_r0x000fa9f6:
        if (pcVar7 == FUN_000f4da4 + 1) {
          iVar10 = 0;
          do {
            sVar1 = read(param_1[1],(void *)((int)&local_40 + iVar10),4 - iVar10);
            if (sVar1 < 1) {
              *(undefined1 *)(param_1 + 2) = 0;
              break;
            }
            iVar10 = iVar10 + sVar1;
          } while (iVar10 < 4);
        }
        else {
          (*pcVar7)(param_1,&local_40);
        }
        FUN_000fa5b4(param_1,&local_3c);
        local_50 = (undefined1 *)(1.0 / local_54);
        if (*(code **)*param_1 == (code *)&LAB_000f4144_1) {
          uVar2 = (uint)*(byte *)(param_1 + 2);
        }
        else {
          uVar2 = (**(code **)*param_1)(param_1);
        }
        if (uVar2 == 0) {
          if (local_3c == (undefined1 *)0x0) {
            return;
          }
          operator_delete(local_3c);
          return;
        }
        p_Var8 = *(_Rb_tree_node_base **)(param_2 + 8);
        if (p_Var8 == (_Rb_tree_node_base *)0x0) {
          p_Var8 = p_Var4;
LAB_000fa922:
          if (p_Var8 == *(_Rb_tree_node_base **)(param_2 + 0xc)) {
LAB_000fa93e:
            if (p_Var4 != p_Var8) {
              if (local_58 < *(uint *)(p_Var8 + 0x10)) {
                uVar2 = 1;
              }
              else {
                uVar2 = 0;
              }
            }
            p_Var5 = operator_new(0x38);
            *(uint *)(p_Var5 + 0x10) = local_58;
            *(float *)(p_Var5 + 0x14) = local_54;
            *(float *)(p_Var5 + 0x1c) = local_4c;
            *(undefined4 *)(p_Var5 + 0x28) = local_40;
            uVar3 = (int)local_38 - (int)local_3c;
            *(undefined1 **)(p_Var5 + 0x18) = local_50;
            puVar13 = local_50;
            if (uVar3 == 0) {
              puVar13 = (undefined1 *)0x0;
            }
            *(undefined4 *)(p_Var5 + 0x2c) = 0;
            *(undefined4 *)(p_Var5 + 0x30) = 0;
            *(undefined4 *)(p_Var5 + 0x34) = 0;
            *(float *)(p_Var5 + 0x20) = local_48;
            *(undefined4 *)(p_Var5 + 0x24) = local_44;
            if (uVar3 != 0) {
              puVar13 = operator_new(uVar3);
            }
            *(undefined1 **)(p_Var5 + 0x2c) = puVar13;
            *(undefined1 **)(p_Var5 + 0x34) = puVar13 + uVar3;
            *(undefined1 **)(p_Var5 + 0x30) = puVar13;
            if (local_38 != local_3c) {
              puVar6 = puVar13;
              puVar9 = local_3c;
              do {
                if (puVar6 != (undefined1 *)0x0) {
                  *puVar6 = *puVar9;
                }
                puVar9 = puVar9 + 1;
                puVar6 = puVar6 + 1;
              } while (local_38 != puVar9);
              puVar13 = puVar13 + ((int)local_38 - (int)local_3c);
            }
            *(undefined1 **)(p_Var5 + 0x30) = puVar13;
            std::_Rb_tree_insert_and_rebalance(SUB41(uVar2,0),p_Var5,p_Var8,p_Var4);
            *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + 1;
          }
          else {
            iVar10 = std::_Rb_tree_decrement(p_Var8);
            if (*(uint *)(iVar10 + 0x10) < local_58) goto LAB_000fa938;
          }
        }
        else {
          while( true ) {
            if (local_58 < *(uint *)(p_Var8 + 0x10)) {
              p_Var5 = *(_Rb_tree_node_base **)(p_Var8 + 8);
              uVar3 = uVar2;
            }
            else {
              p_Var5 = *(_Rb_tree_node_base **)(p_Var8 + 0xc);
              uVar3 = 0;
            }
            if (p_Var5 == (_Rb_tree_node_base *)0x0) break;
            p_Var8 = p_Var5;
          }
          if (uVar3 != 0) goto LAB_000fa922;
          if (*(uint *)(p_Var8 + 0x10) < local_58) {
LAB_000fa938:
            if (p_Var8 != (_Rb_tree_node_base *)0x0) goto LAB_000fa93e;
          }
        }
        if (local_3c != (undefined1 *)0x0) {
          operator_delete(local_3c);
        }
        local_74 = local_74 + 1;
      } while (local_74 < local_5c);
    }
  }
  return;
}

