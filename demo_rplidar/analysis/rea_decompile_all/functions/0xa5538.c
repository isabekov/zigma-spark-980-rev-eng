// rea decompile_all
// name: FUN_000a5538
// address: 0xa5538
// body: available
// range: 0xa5538-0xa58f9 inclusive
// range: 0xa5906-0xa590f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000a567c) */
/* WARNING: Removing unreachable block (ram,0x000a5684) */
/* WARNING: Removing unreachable block (ram,0x000a5686) */
/* WARNING: Removing unreachable block (ram,0x000a5688) */
/* WARNING: Removing unreachable block (ram,0x000a568a) */
/* WARNING: Removing unreachable block (ram,0x000a568c) */
/* WARNING: Removing unreachable block (ram,0x000a5692) */
/* WARNING: Removing unreachable block (ram,0x000a569c) */
/* WARNING: Removing unreachable block (ram,0x000a56a4) */
/* WARNING: Removing unreachable block (ram,0x000a56a6) */
/* WARNING: Removing unreachable block (ram,0x000a56a8) */
/* WARNING: Removing unreachable block (ram,0x000a56ac) */
/* WARNING: Removing unreachable block (ram,0x000a56b4) */
/* WARNING: Removing unreachable block (ram,0x000a5836) */
/* WARNING: Removing unreachable block (ram,0x000a583a) */
/* WARNING: Removing unreachable block (ram,0x000a56bc) */
/* WARNING: Removing unreachable block (ram,0x000a584a) */
/* WARNING: Removing unreachable block (ram,0x000a5852) */
/* WARNING: Removing unreachable block (ram,0x000a5854) */
/* WARNING: Removing unreachable block (ram,0x000a5856) */
/* WARNING: Removing unreachable block (ram,0x000a56c2) */
/* WARNING: Removing unreachable block (ram,0x000a56c4) */
/* WARNING: Removing unreachable block (ram,0x000a56c6) */
/* WARNING: Removing unreachable block (ram,0x000a56c8) */
/* WARNING: Removing unreachable block (ram,0x000a585c) */
/* WARNING: Removing unreachable block (ram,0x000a58f4) */
/* WARNING: Removing unreachable block (ram,0x000a58f6) */

int FUN_000a5538(float param_1,int param_2,double *param_3,double *param_4)

{
  uint uVar1;
  _Rb_tree_node_base *p_Var2;
  int iVar3;
  int iVar4;
  _Rb_tree_node_base *p_Var5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  _Rb_tree_node_base *p_Var10;
  bool bVar11;
  uint in_fpscr;
  uint uVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  float fVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  int local_58;
  short local_54;
  
  dVar21 = *param_3;
  dVar22 = (double)param_1;
  dVar13 = floor(dVar21 / dVar22);
  dVar20 = param_3[1];
  iVar6 = (int)(short)(longlong)dVar13;
  dVar14 = floor(dVar20 / dVar22);
  dVar21 = *param_4 - dVar21;
  iVar7 = (int)(short)(longlong)dVar14;
  dVar15 = floor(*param_4 / dVar22);
  dVar20 = param_4[1] - dVar20;
  dVar16 = floor(param_4[1] / dVar22);
  if (NAN(dVar21)) {
    uVar1 = in_fpscr & 0xfffffff | (uint)(dVar20 < 0.0) << 0x1f;
    uVar12 = uVar1 | (uint)NAN(dVar20) << 0x1c;
    if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar12 >> 0x1c) & 1)) {
      local_58 = 1;
    }
    else {
      local_58 = -1;
    }
    dVar17 = hypot(dVar21,dVar20);
    fVar18 = (float)VectorSignedToFloat(iVar6,(byte)(uVar12 >> 0x16) & 3);
    local_54 = -1;
    dVar19 = *param_3 - (double)(fVar18 * param_1);
  }
  else {
    uVar1 = in_fpscr & 0xfffffff | (uint)(dVar20 < 0.0) << 0x1f;
    uVar12 = uVar1 | (uint)NAN(dVar20) << 0x1c;
    if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar12 >> 0x1c) & 1)) {
      local_58 = 1;
    }
    else {
      local_58 = -1;
    }
    dVar17 = hypot(dVar21,dVar20);
    fVar18 = (float)VectorSignedToFloat(iVar6 + 1,(byte)(uVar12 >> 0x16) & 3);
    local_54 = 1;
    dVar19 = (double)(fVar18 * param_1) - *param_3;
  }
  dVar20 = dVar20 / dVar17;
  dVar21 = dVar21 / dVar17;
  if (local_58 == -1) {
    fVar18 = (float)VectorSignedToFloat(iVar7,(byte)(uVar12 >> 0x16) & 3);
    dVar17 = param_3[1] - (double)(fVar18 * param_1);
  }
  else {
    fVar18 = (float)VectorSignedToFloat(iVar7 + 1,(byte)(uVar12 >> 0x16) & 3);
    dVar17 = (double)(fVar18 * param_1) - param_3[1];
  }
  if (dVar21 == 0.0) {
    if (dVar20 == 0.0) {
      dVar19 = 1.79769313486232e+308;
      goto LAB_000a5814;
    }
    dVar17 = dVar17 / dVar20;
    dVar19 = 1.79769313486232e+308;
    if (dVar21 != 0.0) goto LAB_000a5644;
    dVar21 = dVar19;
  }
  else {
    dVar19 = dVar19 / dVar21;
    if (dVar20 == 0.0) {
LAB_000a5814:
      if (dVar21 == 0.0) {
        dVar17 = 1.79769313486232e+308;
        dVar21 = dVar17;
        dVar20 = dVar17;
        goto LAB_000a5658;
      }
      dVar17 = 1.79769313486232e+308;
    }
    else {
      dVar17 = dVar17 / dVar20;
    }
LAB_000a5644:
    dVar21 = dVar22 / dVar21;
    if (dVar20 == 0.0) {
      dVar20 = 1.79769313486232e+308;
      goto LAB_000a5658;
    }
  }
  dVar20 = dVar22 / dVar20;
LAB_000a5658:
  p_Var10 = (_Rb_tree_node_base *)(param_2 + 4);
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(_Rb_tree_node_base **)(param_2 + 0xc) = p_Var10;
  *(_Rb_tree_node_base **)(param_2 + 0x10) = p_Var10;
  p_Var5 = operator_new(0x14);
  *(short *)(p_Var5 + 0x10) = (short)(longlong)dVar13;
  *(short *)(p_Var5 + 0x12) = (short)(longlong)dVar14;
  std::_Rb_tree_insert_and_rebalance(true,p_Var5,p_Var10,p_Var10);
  *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + 1;
  iVar9 = (short)(longlong)dVar15 - iVar6;
  iVar4 = (short)(longlong)dVar16 - iVar7;
  if (iVar9 < 0) {
    iVar9 = -iVar9;
  }
  if (iVar4 < 0) {
    iVar4 = -iVar4;
  }
  if (iVar9 + iVar4 != 0) {
    iVar8 = 0;
    do {
      iVar8 = iVar8 + 1;
      p_Var5 = *(_Rb_tree_node_base **)(param_2 + 8);
      if (ABS(dVar19) < ABS(dVar17)) {
        dVar19 = dVar19 + dVar21;
        iVar6 = (int)(short)((short)iVar6 + local_54);
      }
      else {
        dVar17 = dVar17 + dVar20;
        iVar7 = (int)(short)((short)iVar7 + (short)local_58);
      }
      if (p_Var5 == (_Rb_tree_node_base *)0x0) {
        p_Var5 = p_Var10;
LAB_000a5780:
        if (*(_Rb_tree_node_base **)(param_2 + 0xc) == p_Var5) {
LAB_000a57a8:
          if (p_Var10 == p_Var5) {
            bVar11 = true;
          }
          else if (iVar6 == *(short *)(p_Var5 + 0x10)) {
            bVar11 = iVar7 < *(short *)(p_Var5 + 0x12);
          }
          else if (iVar6 < *(short *)(p_Var5 + 0x10)) {
            bVar11 = true;
          }
          else {
            bVar11 = false;
          }
          p_Var2 = operator_new(0x14);
          *(short *)(p_Var2 + 0x10) = (short)iVar6;
          *(short *)(p_Var2 + 0x12) = (short)iVar7;
          std::_Rb_tree_insert_and_rebalance(bVar11,p_Var2,p_Var5,p_Var10);
          *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + 1;
        }
        else {
          p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var5);
          iVar3 = (int)*(short *)(p_Var2 + 0x10);
          if (iVar6 == iVar3) goto LAB_000a5794;
LAB_000a575c:
          if (iVar3 <= iVar6) {
LAB_000a57a4:
            if (p_Var5 != (_Rb_tree_node_base *)0x0) goto LAB_000a57a8;
          }
        }
      }
      else {
        iVar3 = (int)*(short *)(p_Var5 + 0x10);
        if (iVar6 == iVar3) goto LAB_000a573e;
LAB_000a5728:
        bVar11 = iVar6 < iVar3;
        p_Var2 = p_Var5;
        if (bVar11) goto LAB_000a5730;
        while (p_Var5 = *(_Rb_tree_node_base **)(p_Var2 + 0xc), p_Var5 != (_Rb_tree_node_base *)0x0)
        {
          while( true ) {
            iVar3 = (int)*(short *)(p_Var5 + 0x10);
            if (iVar6 != iVar3) goto LAB_000a5728;
LAB_000a573e:
            bVar11 = iVar7 < *(short *)(p_Var5 + 0x12);
            p_Var2 = p_Var5;
            if (!bVar11) break;
LAB_000a5730:
            p_Var5 = *(_Rb_tree_node_base **)(p_Var2 + 8);
            if (p_Var5 == (_Rb_tree_node_base *)0x0) goto LAB_000a5754;
          }
        }
LAB_000a5754:
        p_Var5 = p_Var2;
        if (bVar11) goto LAB_000a5780;
        if (iVar6 != iVar3) goto LAB_000a575c;
LAB_000a5794:
        if (*(short *)(p_Var2 + 0x12) < iVar7) goto LAB_000a57a4;
      }
    } while (iVar8 != iVar9 + iVar4);
  }
  return param_2;
}

