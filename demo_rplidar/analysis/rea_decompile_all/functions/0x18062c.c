// rea decompile_all
// name: FUN_0018062c
// address: 0x18062c
// body: available
// range: 0x18062c-0x1808ef inclusive
// range: 0x1808fc-0x180b25 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018062c(undefined4 param_1,int param_2,int param_3)

{
  _Rb_tree_node_base *p_Var1;
  byte bVar2;
  _Rb_tree_node_base *p_Var3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  _Rb_tree_node_base *p_Var10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  bool bVar16;
  bool bVar17;
  uint local_6c;
  int local_64;
  int local_5c;
  int local_48;
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  _Rb_tree_node_base *local_38;
  _Rb_tree_node_base *local_34;
  _Rb_tree_node_base *local_30;
  int local_2c;
  
  iVar6 = *(int *)(param_2 + 8);
  local_38 = (_Rb_tree_node_base *)0x0;
  local_2c = 0;
  local_3c = 0;
  iVar9 = iVar6;
  local_34 = (_Rb_tree_node_base *)&local_3c;
  local_30 = (_Rb_tree_node_base *)&local_3c;
  if (2 < iVar6) {
    iVar12 = *(int *)(param_2 + 0xc);
    iVar11 = 1;
    local_6c = 2;
    do {
      if (2 < iVar12) {
        iVar9 = 1;
        iVar6 = 2;
        do {
          while( true ) {
            iVar5 = *(int *)(param_2 + 0x10);
            iVar7 = **(int **)(param_2 + 0x2c);
            iVar4 = iVar11 * iVar7 + iVar5;
            if (*(char *)(iVar4 + iVar9) == '\x7f') break;
LAB_00180672:
            iVar9 = iVar9 + 1;
            bVar16 = iVar12 + -1 <= iVar6;
            iVar6 = iVar6 + 1;
            if (bVar16) goto LAB_001807a8;
          }
          iVar13 = iVar5 + iVar6 + -2;
          iVar15 = iVar7 * (local_6c + -2);
          bVar2 = *(char *)(iVar13 + iVar15) == '\x7f';
          if (*(char *)(iVar5 + iVar9 + iVar15) == '\x7f') {
            bVar2 = bVar2 + 1;
          }
          if (*(char *)(iVar5 + iVar6 + iVar15) == '\x7f') {
            bVar2 = bVar2 + 1;
          }
          if (*(char *)(iVar4 + iVar6 + -2) == '\x7f') {
            bVar2 = bVar2 + 1;
          }
          if (*(char *)(iVar4 + iVar6) == '\x7f') {
            bVar2 = bVar2 + 1;
          }
          iVar7 = local_6c * iVar7;
          if (*(char *)(iVar13 + iVar7) == '\x7f') {
            bVar2 = bVar2 + 1;
          }
          if (*(char *)(iVar5 + iVar9 + iVar7) == '\x7f') {
            bVar2 = bVar2 + 1;
          }
          if (*(char *)(iVar5 + iVar6 + iVar7) == '\x7f') {
            bVar2 = bVar2 + 1;
          }
          if (bVar2 < 3) goto LAB_00180672;
          p_Var10 = local_38;
          if (local_38 == (_Rb_tree_node_base *)0x0) {
            p_Var10 = (_Rb_tree_node_base *)&local_3c;
LAB_001808d0:
            if (local_34 != p_Var10) {
              p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var10);
              iVar4 = *(int *)(p_Var3 + 0x14);
              goto LAB_00180738;
            }
          }
          else {
            do {
              while( true ) {
                p_Var3 = p_Var10;
                iVar4 = *(int *)(p_Var3 + 0x14);
                if ((iVar4 != iVar11 && iVar11 <= iVar4) ||
                   ((iVar4 == iVar11 && (iVar9 < *(int *)(p_Var3 + 0x10))))) break;
                bVar16 = false;
                p_Var10 = *(_Rb_tree_node_base **)(p_Var3 + 0xc);
                if (*(_Rb_tree_node_base **)(p_Var3 + 0xc) == (_Rb_tree_node_base *)0x0)
                goto LAB_00180730;
              }
              bVar16 = true;
              p_Var10 = *(_Rb_tree_node_base **)(p_Var3 + 8);
            } while (*(_Rb_tree_node_base **)(p_Var3 + 8) != (_Rb_tree_node_base *)0x0);
LAB_00180730:
            p_Var10 = p_Var3;
            if (bVar16) goto LAB_001808d0;
LAB_00180738:
            if (((iVar11 <= iVar4) && ((iVar11 != iVar4 || (iVar9 <= *(int *)(p_Var3 + 0x10))))) ||
               (p_Var10 == (_Rb_tree_node_base *)0x0)) goto LAB_00180672;
          }
          if ((p_Var10 == (_Rb_tree_node_base *)&local_3c) || (iVar11 < *(int *)(p_Var10 + 0x14))) {
            bVar16 = true;
          }
          else if (*(int *)(p_Var10 + 0x14) == iVar11) {
            if (iVar9 < *(int *)(p_Var10 + 0x10)) {
              bVar16 = true;
            }
            else {
              bVar16 = false;
            }
          }
          else {
            bVar16 = false;
          }
          p_Var3 = operator_new(0x18);
          *(int *)(p_Var3 + 0x10) = iVar9;
          *(int *)(p_Var3 + 0x14) = iVar11;
          iVar9 = iVar9 + 1;
          std::_Rb_tree_insert_and_rebalance(bVar16,p_Var3,p_Var10,(_Rb_tree_node_base *)&local_3c);
          iVar12 = *(int *)(param_2 + 0xc);
          local_2c = local_2c + 1;
          bVar16 = iVar6 < iVar12 + -1;
          iVar6 = iVar6 + 1;
        } while (bVar16);
LAB_001807a8:
        iVar6 = *(int *)(param_2 + 8);
        iVar9 = iVar6;
      }
      iVar11 = iVar11 + 1;
      bVar16 = (int)local_6c < iVar9 + -1;
      local_6c = local_6c + 1;
    } while (bVar16);
  }
  local_48 = 100;
  do {
    if (0 < iVar9) {
      uVar14 = *(uint *)(param_2 + 0xc);
      iVar11 = 0;
      local_64 = -1;
      local_5c = 1;
      do {
        if (0 < (int)uVar14) {
          iVar6 = 0;
          local_6c = 0xffffffff;
          uVar8 = 1;
          do {
            iVar9 = *(int *)(param_2 + 0x10);
            iVar12 = **(int **)(param_2 + 0x2c);
            iVar4 = iVar11 * iVar12;
            if (*(char *)(iVar9 + iVar4 + iVar6) == '\x7f') {
              if ((~local_6c >> 0x1f & (uint)(-1 < local_64)) == 0) {
                bVar16 = false;
                if (-1 < local_64) {
                  iVar5 = *(int *)(param_2 + 8);
                  bVar2 = false;
                  if (local_64 < iVar5) goto LAB_0018094a;
                }
LAB_00180a94:
                bVar2 = bVar16;
                iVar7 = -((int)~uVar8 >> 0x1f);
                if ((int)local_6c < 0) {
                  if (iVar7 == 0) goto LAB_00180ab0;
                  iVar5 = *(int *)(param_2 + 8);
LAB_001809b0:
                  bVar16 = (int)uVar8 < (int)uVar14 && iVar11 < iVar5;
                  if ((int)uVar8 < (int)uVar14 && iVar11 < iVar5) {
                    if (*(char *)(iVar4 + iVar9 + uVar8) == '\x7f') {
                      bVar2 = bVar2 + 1;
                    }
                  }
                  else {
                    bVar16 = true;
                  }
                }
                else {
                  iVar5 = *(int *)(param_2 + 8);
LAB_00180990:
                  bVar17 = SBORROW4(uVar14,local_6c);
                  iVar13 = uVar14 - local_6c;
                  bVar16 = uVar14 == local_6c;
                  if ((int)local_6c < (int)uVar14) {
                    bVar17 = SBORROW4(iVar5,iVar11);
                    iVar13 = iVar5 - iVar11;
                    bVar16 = iVar5 == iVar11;
                  }
                  if ((!bVar16 && iVar13 < 0 == bVar17) &&
                     (*(char *)(iVar9 + iVar4 + local_6c) == '\x7f')) {
                    bVar2 = bVar2 + 1;
                  }
                  bVar16 = false;
                  if (iVar7 != 0) goto LAB_001809b0;
                }
                if ((~local_6c >> 0x1f & (uint)(-1 < local_5c)) == 0) goto LAB_00180ab6;
                if (((int)local_6c < (int)uVar14 && local_5c < iVar5) &&
                   (*(char *)(local_5c * iVar12 + iVar9 + local_6c) == '\x7f')) {
                  bVar2 = bVar2 + 1;
                }
LAB_00180a02:
                if (local_5c < iVar5) {
                  if (*(char *)(iVar9 + iVar6 + local_5c * iVar12) == '\x7f') {
                    bVar2 = bVar2 + 1;
                  }
                  if (((bVar16) && ((int)uVar8 < (int)uVar14)) &&
                     (*(char *)(local_5c * iVar12 + iVar9 + uVar8) == '\x7f')) {
                    bVar2 = bVar2 + 1;
                  }
                }
              }
              else {
                iVar5 = *(int *)(param_2 + 8);
                bVar2 = false;
                if ((int)local_6c < (int)uVar14 && local_64 < iVar5) {
                  bVar2 = *(char *)(local_64 * iVar12 + iVar9 + local_6c) == '\x7f';
                }
                bVar16 = (bool)bVar2;
                if (iVar5 <= local_64) goto LAB_00180a94;
LAB_0018094a:
                if (*(char *)(iVar9 + iVar6 + local_64 * iVar12) == '\x7f') {
                  bVar2 = bVar2 + 1;
                }
                if (-1 < (int)uVar8) {
                  if (((int)uVar8 < (int)uVar14) &&
                     (*(char *)(local_64 * iVar12 + iVar9 + uVar8) == '\x7f')) {
                    bVar2 = bVar2 + 1;
                  }
                  if ((int)local_6c < 0) goto LAB_001809b0;
                  iVar7 = 1;
                  goto LAB_00180990;
                }
                if (-1 < (int)local_6c) {
                  iVar7 = 0;
                  goto LAB_00180990;
                }
LAB_00180ab0:
                bVar16 = false;
LAB_00180ab6:
                if (-1 < local_5c != 0) {
                  iVar5 = *(int *)(param_2 + 8);
                  goto LAB_00180a02;
                }
              }
              if (bVar2 < 2) {
                if (local_38 != (_Rb_tree_node_base *)0x0) {
                  p_Var10 = (_Rb_tree_node_base *)&local_3c;
                  p_Var3 = local_38;
                  do {
                    while ((*(int *)(p_Var3 + 0x14) < iVar11 ||
                           ((*(int *)(p_Var3 + 0x14) == iVar11 && (*(int *)(p_Var3 + 0x10) < iVar6))
                           ))) {
                      p_Var3 = *(_Rb_tree_node_base **)(p_Var3 + 0xc);
                      if (p_Var3 == (_Rb_tree_node_base *)0x0) goto LAB_00180a4c;
                    }
                    p_Var1 = p_Var3 + 8;
                    p_Var10 = p_Var3;
                    p_Var3 = *(_Rb_tree_node_base **)p_Var1;
                  } while (*(_Rb_tree_node_base **)p_Var1 != (_Rb_tree_node_base *)0x0);
LAB_00180a4c:
                  if (((p_Var10 != (_Rb_tree_node_base *)&local_3c) &&
                      (*(int *)(p_Var10 + 0x14) <= iVar11)) &&
                     ((*(int *)(p_Var10 + 0x14) != iVar11 || (*(int *)(p_Var10 + 0x10) <= iVar6))))
                  goto LAB_00180820;
                }
                *(undefined1 *)(iVar9 + iVar4 + iVar6) = 0xff;
                uVar14 = *(uint *)(param_2 + 0xc);
              }
            }
LAB_00180820:
            iVar6 = iVar6 + 1;
            local_6c = local_6c + 1;
            bVar16 = (int)uVar8 < (int)uVar14;
            uVar8 = uVar8 + 1;
          } while (bVar16);
          iVar9 = *(int *)(param_2 + 8);
          iVar6 = iVar9;
        }
        iVar11 = iVar11 + 1;
        local_64 = local_64 + 1;
        bVar16 = local_5c < iVar9;
        local_5c = local_5c + 1;
      } while (bVar16);
    }
    local_48 = local_48 + -1;
  } while (local_48 != 0);
  if (0 < iVar9) {
    iVar11 = *(int *)(param_2 + 0xc);
    iVar9 = 0;
    do {
      if (0 < iVar11) {
        iVar6 = 0;
        do {
          while (*(char *)(**(int **)(param_2 + 0x2c) * iVar9 + *(int *)(param_2 + 0x10) + iVar6) ==
                 '\x7f') {
            *(undefined1 *)(**(int **)(param_3 + 0x2c) * iVar9 + *(int *)(param_3 + 0x10) + iVar6) =
                 0x7f;
            iVar6 = iVar6 + 1;
            iVar11 = *(int *)(param_2 + 0xc);
            if (iVar11 <= iVar6) goto LAB_0018089e;
          }
          *(undefined1 *)(**(int **)(param_3 + 0x2c) * iVar9 + *(int *)(param_3 + 0x10) + iVar6) = 0
          ;
          iVar6 = iVar6 + 1;
          iVar11 = *(int *)(param_2 + 0xc);
        } while (iVar6 < iVar11);
LAB_0018089e:
        iVar6 = *(int *)(param_2 + 8);
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar6);
  }
  FUN_00180544(auStack_40,local_38);
  return;
}

