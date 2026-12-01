// rea decompile_all
// name: FUN_000a5070
// address: 0xa5070
// body: available
// range: 0xa5070-0xa552b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_000a5070(float param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  short sVar4;
  char cVar5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *p_Var7;
  _Rb_tree_node_base *p_Var8;
  int iVar9;
  _Rb_tree_node_base *p_Var10;
  int iVar11;
  short sVar12;
  int iVar13;
  float fVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int local_54;
  int local_50;
  int local_48;
  
  cVar3 = *(char *)(param_3 + 0xb8);
  p_Var10 = (_Rb_tree_node_base *)(param_2 + 4);
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  *(_Rb_tree_node_base **)(param_2 + 0xc) = p_Var10;
  *(_Rb_tree_node_base **)(param_2 + 0x10) = p_Var10;
  *(undefined4 *)(param_2 + 0x14) = 0;
  if (cVar3 != '\0') {
    fVar14 = *(float *)(param_3 + 0x68);
    iVar15 = (int)(param_1 / fVar14);
    local_50 = (int)(*(float *)(param_3 + 0xac) / fVar14);
    iVar16 = (int)(*(float *)(param_3 + 0xa8) / fVar14);
    local_54 = iVar15 + local_50;
    local_50 = local_50 + -2;
    iVar17 = (int)((*(float *)(param_3 + 0xac) - *(float *)(param_3 + 0xb4)) / fVar14);
    iVar18 = (int)((*(float *)(param_3 + 0xa8) + *(float *)(param_3 + 0xb0)) / fVar14);
    if (local_50 <= local_54) {
      do {
        if (iVar16 - iVar15 <= iVar15 + iVar18) {
          iVar11 = iVar16 - iVar15;
          do {
            p_Var6 = operator_new(0x14);
            p_Var8 = *(_Rb_tree_node_base **)(param_2 + 8);
            sVar4 = (short)iVar11;
            *(short *)(p_Var6 + 0x12) = (short)local_54;
            *(short *)(p_Var6 + 0x10) = sVar4;
            if (p_Var8 == (_Rb_tree_node_base *)0x0) {
              p_Var8 = p_Var10;
LAB_000a543a:
              if (*(_Rb_tree_node_base **)(param_2 + 0xc) != p_Var8) {
                p_Var7 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var8);
                sVar12 = *(short *)(p_Var7 + 0x10);
                if (sVar4 == sVar12) goto LAB_000a5450;
LAB_000a5176:
                if (sVar12 <= sVar4) {
LAB_000a5462:
                  if (p_Var8 != (_Rb_tree_node_base *)0x0) goto LAB_000a546a;
                }
                goto LAB_000a5182;
              }
LAB_000a546a:
              cVar5 = cVar3;
              if (p_Var10 != p_Var8) {
                if (sVar4 == *(short *)(p_Var8 + 0x10)) {
                  cVar5 = (short)local_54 < *(short *)(p_Var8 + 0x12);
                }
                else if (sVar4 < *(short *)(p_Var8 + 0x10)) {
                  cVar5 = true;
                }
                else {
                  cVar5 = false;
                }
              }
              std::_Rb_tree_insert_and_rebalance((bool)cVar5,p_Var6,p_Var8,p_Var10);
              *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + 1;
            }
            else {
              sVar12 = *(short *)(p_Var8 + 0x10);
              if (sVar4 == sVar12) goto LAB_000a5150;
LAB_000a513a:
              bVar1 = sVar4 < sVar12;
              p_Var7 = p_Var8;
              if (bVar1) goto LAB_000a5142;
              while (p_Var8 = *(_Rb_tree_node_base **)(p_Var7 + 0xc),
                    p_Var8 != (_Rb_tree_node_base *)0x0) {
                while( true ) {
                  sVar12 = *(short *)(p_Var8 + 0x10);
                  if (sVar4 != sVar12) goto LAB_000a513a;
LAB_000a5150:
                  bVar1 = (short)local_54 < *(short *)(p_Var8 + 0x12);
                  p_Var7 = p_Var8;
                  if (!bVar1) break;
LAB_000a5142:
                  p_Var8 = *(_Rb_tree_node_base **)(p_Var7 + 8);
                  if (p_Var8 == (_Rb_tree_node_base *)0x0) goto LAB_000a5166;
                }
              }
LAB_000a5166:
              p_Var8 = p_Var7;
              if (bVar1) goto LAB_000a543a;
              if (sVar4 != sVar12) goto LAB_000a5176;
LAB_000a5450:
              if (*(short *)(p_Var7 + 0x12) < (short)local_54) goto LAB_000a5462;
LAB_000a5182:
              operator_delete(p_Var6);
            }
            iVar11 = iVar11 + 1;
          } while (iVar11 <= iVar15 + iVar18);
        }
        local_54 = local_54 + -1;
      } while (local_50 <= local_54);
    }
    local_48 = iVar17 + 2;
    if (local_48 <= local_50) {
      do {
        for (iVar11 = iVar16 - iVar15; iVar11 <= iVar16 + 2; iVar11 = iVar11 + 1) {
          p_Var6 = operator_new(0x14);
          p_Var8 = *(_Rb_tree_node_base **)(param_2 + 8);
          iVar9 = (int)(short)iVar11;
          *(short *)(p_Var6 + 0x12) = (short)local_50;
          *(short *)(p_Var6 + 0x10) = (short)iVar11;
          if (p_Var8 == (_Rb_tree_node_base *)0x0) {
            p_Var8 = p_Var10;
LAB_000a53de:
            if (p_Var8 != *(_Rb_tree_node_base **)(param_2 + 0xc)) {
              p_Var7 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var8);
              iVar13 = (int)*(short *)(p_Var7 + 0x10);
              iVar2 = iVar13 - iVar9;
              if (iVar13 == iVar9) goto LAB_000a53f8;
LAB_000a522a:
              if (iVar2 < 0 != SBORROW4(iVar13,iVar9)) {
LAB_000a540a:
                if (p_Var8 != (_Rb_tree_node_base *)0x0) goto LAB_000a5412;
              }
              goto LAB_000a5236;
            }
LAB_000a5412:
            cVar5 = cVar3;
            if (p_Var8 != p_Var10) {
              if (iVar9 == *(short *)(p_Var8 + 0x10)) {
                cVar5 = (short)local_50 < *(short *)(p_Var8 + 0x12);
              }
              else if (iVar9 < *(short *)(p_Var8 + 0x10)) {
                cVar5 = true;
              }
              else {
                cVar5 = false;
              }
            }
            std::_Rb_tree_insert_and_rebalance((bool)cVar5,p_Var6,p_Var8,p_Var10);
            *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + 1;
          }
          else {
            iVar13 = (int)*(short *)(p_Var8 + 0x10);
            if (iVar9 == iVar13) goto LAB_000a5204;
LAB_000a51ee:
            bVar1 = iVar9 < iVar13;
            p_Var7 = p_Var8;
            if (bVar1) goto LAB_000a51f6;
            while (p_Var8 = *(_Rb_tree_node_base **)(p_Var7 + 0xc),
                  p_Var8 != (_Rb_tree_node_base *)0x0) {
              while( true ) {
                iVar13 = (int)*(short *)(p_Var8 + 0x10);
                if (iVar9 != iVar13) goto LAB_000a51ee;
LAB_000a5204:
                bVar1 = (short)local_50 < *(short *)(p_Var8 + 0x12);
                p_Var7 = p_Var8;
                if (!bVar1) break;
LAB_000a51f6:
                p_Var8 = *(_Rb_tree_node_base **)(p_Var7 + 8);
                if (p_Var8 == (_Rb_tree_node_base *)0x0) goto LAB_000a521a;
              }
            }
LAB_000a521a:
            p_Var8 = p_Var7;
            if (bVar1) goto LAB_000a53de;
            iVar2 = iVar13 - iVar9;
            if (iVar13 != iVar9) goto LAB_000a522a;
LAB_000a53f8:
            if (*(short *)(p_Var7 + 0x12) < (short)local_50) goto LAB_000a540a;
LAB_000a5236:
            operator_delete(p_Var6);
          }
        }
        if (iVar18 + -2 < iVar15 + iVar18) {
          iVar11 = iVar18 + -2;
          do {
            p_Var6 = operator_new(0x14);
            p_Var8 = *(_Rb_tree_node_base **)(param_2 + 8);
            iVar9 = (int)(short)iVar11;
            *(short *)(p_Var6 + 0x12) = (short)local_50;
            *(short *)(p_Var6 + 0x10) = (short)iVar11;
            if (p_Var8 == (_Rb_tree_node_base *)0x0) {
              p_Var8 = p_Var10;
LAB_000a5384:
              if (*(_Rb_tree_node_base **)(param_2 + 0xc) != p_Var8) {
                p_Var7 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var8);
                iVar13 = (int)*(short *)(p_Var7 + 0x10);
                iVar2 = iVar13 - iVar9;
                if (iVar13 == iVar9) goto LAB_000a539c;
LAB_000a52a8:
                if (iVar2 < 0 != SBORROW4(iVar13,iVar9)) {
LAB_000a53ac:
                  if (p_Var8 != (_Rb_tree_node_base *)0x0) goto LAB_000a53b4;
                }
                goto LAB_000a52b2;
              }
LAB_000a53b4:
              cVar5 = cVar3;
              if (p_Var10 != p_Var8) {
                if (iVar9 == *(short *)(p_Var8 + 0x10)) {
                  cVar5 = (short)local_50 < *(short *)(p_Var8 + 0x12);
                }
                else if (iVar9 < *(short *)(p_Var8 + 0x10)) {
                  cVar5 = true;
                }
                else {
                  cVar5 = false;
                }
              }
              std::_Rb_tree_insert_and_rebalance((bool)cVar5,p_Var6,p_Var8,p_Var10);
              *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + 1;
            }
            else {
              iVar13 = (int)*(short *)(p_Var8 + 0x10);
              if (iVar9 == iVar13) goto LAB_000a5286;
LAB_000a5270:
              bVar1 = iVar9 < iVar13;
              p_Var7 = p_Var8;
              if (bVar1) goto LAB_000a5278;
              while (p_Var8 = *(_Rb_tree_node_base **)(p_Var7 + 0xc),
                    p_Var8 != (_Rb_tree_node_base *)0x0) {
                while( true ) {
                  iVar13 = (int)*(short *)(p_Var8 + 0x10);
                  if (iVar9 != iVar13) goto LAB_000a5270;
LAB_000a5286:
                  bVar1 = (short)local_50 < *(short *)(p_Var8 + 0x12);
                  p_Var7 = p_Var8;
                  if (!bVar1) break;
LAB_000a5278:
                  p_Var8 = *(_Rb_tree_node_base **)(p_Var7 + 8);
                  if (p_Var8 == (_Rb_tree_node_base *)0x0) goto LAB_000a529c;
                }
              }
LAB_000a529c:
              p_Var8 = p_Var7;
              if (bVar1) goto LAB_000a5384;
              iVar2 = iVar13 - iVar9;
              if (iVar13 != iVar9) goto LAB_000a52a8;
LAB_000a539c:
              if (*(short *)(p_Var7 + 0x12) < (short)local_50) goto LAB_000a53ac;
LAB_000a52b2:
              operator_delete(p_Var6);
            }
            iVar11 = iVar11 + 1;
          } while (iVar11 < iVar15 + iVar18);
        }
        local_50 = local_50 + -1;
      } while (iVar17 + 1 != local_50);
    }
    if (iVar17 - iVar15 <= local_48) {
      do {
        if (iVar16 - iVar15 <= iVar18 + iVar15) {
          iVar11 = iVar16 - iVar15;
          do {
            p_Var6 = operator_new(0x14);
            p_Var8 = *(_Rb_tree_node_base **)(param_2 + 8);
            sVar4 = (short)iVar11;
            *(short *)(p_Var6 + 0x12) = (short)local_48;
            *(short *)(p_Var6 + 0x10) = sVar4;
            if (p_Var8 == (_Rb_tree_node_base *)0x0) {
              p_Var8 = p_Var10;
LAB_000a5490:
              if (*(_Rb_tree_node_base **)(param_2 + 0xc) != p_Var8) {
                p_Var7 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var8);
                sVar12 = *(short *)(p_Var7 + 0x10);
                if (sVar4 == sVar12) goto LAB_000a54a6;
LAB_000a5356:
                if (sVar12 <= sVar4) {
LAB_000a54b8:
                  if (p_Var8 != (_Rb_tree_node_base *)0x0) goto LAB_000a54c0;
                }
                goto LAB_000a5362;
              }
LAB_000a54c0:
              cVar5 = cVar3;
              if (p_Var8 != p_Var10) {
                if (sVar4 == *(short *)(p_Var8 + 0x10)) {
                  cVar5 = (short)local_48 < *(short *)(p_Var8 + 0x12);
                }
                else if (sVar4 < *(short *)(p_Var8 + 0x10)) {
                  cVar5 = true;
                }
                else {
                  cVar5 = false;
                }
              }
              std::_Rb_tree_insert_and_rebalance((bool)cVar5,p_Var6,p_Var8,p_Var10);
              *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + 1;
            }
            else {
              sVar12 = *(short *)(p_Var8 + 0x10);
              if (sVar4 == sVar12) goto LAB_000a5330;
LAB_000a531a:
              bVar1 = sVar4 < sVar12;
              p_Var7 = p_Var8;
              if (bVar1) goto LAB_000a5322;
              while (p_Var8 = *(_Rb_tree_node_base **)(p_Var7 + 0xc),
                    p_Var8 != (_Rb_tree_node_base *)0x0) {
                while( true ) {
                  sVar12 = *(short *)(p_Var8 + 0x10);
                  if (sVar4 != sVar12) goto LAB_000a531a;
LAB_000a5330:
                  bVar1 = (short)local_48 < *(short *)(p_Var8 + 0x12);
                  p_Var7 = p_Var8;
                  if (!bVar1) break;
LAB_000a5322:
                  p_Var8 = *(_Rb_tree_node_base **)(p_Var7 + 8);
                  if (p_Var8 == (_Rb_tree_node_base *)0x0) goto LAB_000a5346;
                }
              }
LAB_000a5346:
              p_Var8 = p_Var7;
              if (bVar1) goto LAB_000a5490;
              if (sVar4 != sVar12) goto LAB_000a5356;
LAB_000a54a6:
              if (*(short *)(p_Var7 + 0x12) < (short)local_48) goto LAB_000a54b8;
LAB_000a5362:
              operator_delete(p_Var6);
            }
            iVar11 = iVar11 + 1;
          } while (iVar11 <= iVar18 + iVar15);
        }
        local_48 = local_48 + -1;
      } while (iVar17 - iVar15 <= local_48);
    }
  }
  return param_2;
}

