// rea decompile_all
// name: FUN_00234a90
// address: 0x234a90
// body: available
// range: 0x234a90-0x234f9d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00234a90(undefined4 param_1,int *param_2,int *param_3,undefined4 ****param_4,int param_5)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  undefined4 *puVar3;
  _Rb_tree_node_base *p_Var4;
  ostream *poVar5;
  _Rb_tree_node_base *p_Var6;
  int iVar7;
  _Rb_tree_node_base *p_Var8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  undefined *puVar12;
  char cVar13;
  byte *pbVar14;
  char cVar15;
  bool bVar16;
  int iVar17;
  undefined4 ****ppppuVar18;
  undefined4 ****ppppuVar19;
  undefined4 ****ppppuVar20;
  undefined4 ****ppppuVar21;
  undefined4 ****local_170;
  undefined4 ****ppppuStack_16c;
  float local_168;
  float local_160;
  float fStack_15c;
  float local_158;
  float local_154;
  double local_130;
  double local_128;
  double local_120;
  double local_110;
  double local_108;
  double local_100;
  double local_f8;
  _Rb_tree_node_base *local_c4;
  _Rb_tree_node_base *local_c0;
  undefined **local_bc;
  undefined4 ****local_b4;
  undefined4 ****local_b0;
  int local_ac [2];
  undefined4 ****local_a4;
  undefined4 ****local_a0;
  _Rb_tree_node_base *local_9c;
  undefined4 ***apppuStack_98 [2];
  undefined4 ****local_90;
  int local_8c;
  int *local_88;
  int *local_84;
  undefined1 local_80;
  _Rb_tree_node_base *local_7c;
  _Rb_tree_node_base *local_78;
  undefined4 local_74;
  _Rb_tree_node_base *local_70;
  _Rb_tree_node_base *local_6c;
  _Rb_tree_node_base *local_68;
  undefined4 local_64;
  int local_60;
  undefined4 ****local_5c;
  undefined4 ****local_58;
  int local_54;
  undefined4 ****local_50;
  undefined4 ****local_4c;
  int local_48;
  undefined4 local_44;
  
  p_Var2 = (_Rb_tree_node_base *)&local_170;
  (**(code **)(*param_2 + 0x14))(p_Var2,param_2,param_4);
  local_bc = &__DT_PLTGOT;
  FUN_00036d10(&local_130,p_Var2,*param_3 + 0x10);
  local_168 = (float)local_120;
  local_160 = (float)local_110;
  fStack_15c = (float)local_108;
  local_158 = (float)local_100;
  local_154 = (float)local_f8;
  ppppuVar19 = (undefined4 ****)(float)local_130;
  ppppuVar18 = (undefined4 ****)(float)local_128;
  local_170 = ppppuVar19;
  ppppuStack_16c = ppppuVar18;
  iVar17 = FUN_0022d8ac(&local_160);
  if (((char)param_2[0x19c] == '\0') && (param_2[0x157] != 0)) {
    pbVar14 = local_bc[0x4cf];
    DataMemoryBarrier(0x1b);
    if (-1 < (int)((uint)*pbVar14 << 0x1f)) goto LAB_00234f4c;
    puVar12 = local_bc[0x3b3];
    goto LAB_00234e98;
  }
  *(undefined1 *)(param_2 + 0x19c) = 0;
  ppppuVar20 = ppppuVar19;
  ppppuVar21 = ppppuVar18;
  iVar1 = iVar17;
  do {
    local_88 = param_2 + 0x48;
    local_84 = param_2 + 0x54;
    local_80 = 0;
    FUN_0022b028(&local_84);
    local_80 = 1;
    FUN_0022e140(param_2,param_4);
    FUN_0022b274(&local_64,param_3);
    local_5c = ppppuVar19;
    local_58 = ppppuVar18;
    local_54 = iVar17;
    local_50 = ppppuVar20;
    local_4c = ppppuVar21;
    local_48 = iVar1;
    FUN_00231ebc(param_1,param_2 + 0x151,param_4,&local_64);
    if (local_60 != 0) {
      FUN_0002eee8();
    }
    pbVar14 = (byte *)(param_2 + 0x14b);
    param_3 = param_2 + 0x14c;
    param_2[0x157] = param_2[0x157] + 1;
    local_b4 = param_4;
    if ((int *)param_2[0x14d] != (int *)0x0) {
      piVar11 = param_3;
      piVar10 = (int *)param_2[0x14d];
      do {
        if (piVar10[4] < (int)param_4) {
          piVar9 = (int *)piVar10[3];
        }
        else {
          piVar9 = (int *)piVar10[2];
          piVar11 = piVar10;
        }
        piVar10 = piVar9;
      } while (piVar9 != (int *)0x0);
      if (((param_3 != piVar11) && (piVar11[4] <= (int)param_4)) &&
         (iVar1 = FUN_0022c094(pbVar14,&local_b4), *(int *)(iVar1 + 0x18) != 0)) {
        FUN_0022da44(&local_70,pbVar14,(int)param_4 + 1);
        p_Var2 = local_6c;
        p_Var8 = local_68;
        p_Var4 = local_70;
        while ((p_Var2 == p_Var4 || (*(_Rb_tree_node_base **)(p_Var4 + 0x24) == p_Var8))) {
          p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var4);
          p_Var8 = p_Var4 + 0x1c;
        }
        local_c0 = p_Var4;
        local_74 = std::_Rb_tree_decrement(p_Var8);
        local_78 = p_Var2;
        local_7c = local_c0;
        FUN_0022bbfc(&local_64,&local_7c);
        puVar3 = operator_new(0xc);
        *puVar3 = local_64;
        puVar3[1] = local_60;
        puVar3[2] = local_5c;
        local_c0 = (_Rb_tree_node_base *)*local_5c;
        p_Var2 = *(_Rb_tree_node_base **)(*(int *)(param_5 + 4) + -8);
        operator_delete(puVar3);
        if (local_c0 == p_Var2) goto LAB_00234d92;
      }
    }
    memset(&local_64,0,0x24);
    local_ac[1] = 0;
    local_50 = &local_58;
    local_b0 = param_4;
    local_a4 = param_4;
    local_4c = local_50;
    if (((int)param_4 < 0) &&
       (local_ac[0] = FUN_001fd244(&local_a4,local_ac + 1,"trajectory_id >= 0"), local_ac[0] != 0))
    {
      param_4 = &local_90;
      FUN_002524ca(param_4,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/id.h"
                   ,0x108,local_ac);
      FUN_0024ffcc(param_4);
    }
    else {
      if ((int *)param_2[0x14d] == (int *)0x0) {
LAB_00234daa:
        local_a0 = &local_b0;
        piVar11 = (int *)FUN_00231a00(pbVar14,param_3,&local_a0);
      }
      else {
        piVar11 = param_3;
        piVar10 = (int *)param_2[0x14d];
        do {
          if (piVar10[4] < (int)local_b0) {
            piVar9 = (int *)piVar10[3];
          }
          else {
            piVar9 = (int *)piVar10[2];
            piVar11 = piVar10;
          }
          piVar10 = piVar9;
        } while (piVar9 != (int *)0x0);
        bVar16 = param_3 == piVar11;
        param_3 = piVar11;
        if ((bVar16) || ((int)local_b0 < piVar11[4])) goto LAB_00234daa;
      }
      cVar13 = (char)piVar11[5];
      if (cVar13 != '\0') break;
      param_4 = apppuStack_98;
      FUN_002524a8(param_4,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/id.h"
                   ,0x10a);
      poVar5 = (ostream *)FUN_0024ffcc(param_4);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar5,"Check failed: trajectory.can_append_ ",0x25);
      param_3 = (int *)0x0;
    }
    FUN_002524ee(param_4);
LAB_00234f4c:
    iVar1 = __cxa_guard_acquire(pbVar14);
    puVar12 = local_bc[0x3b3];
    if (iVar1 != 0) {
      FUN_001fc1c4(puVar12);
      __cxa_guard_release(pbVar14);
      __aeabi_atexit(puVar12,local_bc[0x450],&DAT_004687e8);
    }
LAB_00234e98:
    FUN_001fc274(p_Var2,puVar12);
    ppppuVar20 = (undefined4 ****)(float)*(double *)p_Var2;
    ppppuVar21 = (undefined4 ****)(float)*(double *)(p_Var2 + 8);
    *(undefined4 *****)(p_Var2 + 0x80) = ppppuVar20;
    *(undefined4 *****)(p_Var2 + 0x84) = ppppuVar21;
    *(float *)(p_Var2 + 0x88) = (float)*(double *)(p_Var2 + 0x10);
    *(float *)(p_Var2 + 0x90) = (float)*(double *)(p_Var2 + 0x20);
    *(float *)(p_Var2 + 0x94) = (float)*(double *)(p_Var2 + 0x28);
    *(float *)(p_Var2 + 0x98) = (float)*(double *)(p_Var2 + 0x30);
    *(float *)(p_Var2 + 0x9c) = (float)*(double *)(p_Var2 + 0x38);
    iVar1 = FUN_0022d8ac(p_Var2 + 0x90);
  } while( true );
  if (piVar11[0xb] == 0) {
    iVar17 = 0;
  }
  else {
    iVar17 = std::_Rb_tree_decrement((_Rb_tree_node_base *)(piVar11 + 7));
    iVar17 = *(int *)(iVar17 + 0x10) + 1;
  }
  p_Var2 = operator_new(0x38);
  *(int *)(p_Var2 + 0x10) = iVar17;
  *(int *)(p_Var2 + 0x18) = local_60;
  *(undefined4 *)(p_Var2 + 0x14) = local_64;
  if (local_60 != 0) {
    if (local_bc[0x3bb] == (undefined *)0x0) {
      *(int *)(local_60 + 4) = *(int *)(local_60 + 4) + 1;
    }
    else {
      piVar10 = (int *)(local_60 + 4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar10);
        bVar16 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar16);
      *piVar10 = *piVar10 + 1;
      DataMemoryBarrier(0x1b);
    }
  }
  *(undefined4 *)(p_Var2 + 0x20) = 0;
  *(undefined4 *)(p_Var2 + 0x24) = 0;
  *(undefined4 *)(p_Var2 + 0x30) = 0;
  *(_Rb_tree_node_base **)(p_Var2 + 0x28) = p_Var2 + 0x20;
  *(_Rb_tree_node_base **)(p_Var2 + 0x2c) = p_Var2 + 0x20;
  if (local_54 != 0) {
    local_9c = p_Var2 + 0x1c;
    iVar1 = FUN_002349e4();
    *(int *)(p_Var2 + 0x24) = iVar1;
    for (iVar7 = iVar1; *(int *)(iVar7 + 8) != 0; iVar7 = *(int *)(iVar7 + 8)) {
    }
    *(int *)(p_Var2 + 0x28) = iVar7;
    for (; *(int *)(iVar1 + 0xc) != 0; iVar1 = *(int *)(iVar1 + 0xc)) {
    }
    *(int *)(p_Var2 + 0x2c) = iVar1;
    *(int *)(p_Var2 + 0x30) = local_48;
  }
  p_Var8 = (_Rb_tree_node_base *)piVar11[8];
  p_Var4 = (_Rb_tree_node_base *)(piVar11 + 7);
  *(undefined4 *)(p_Var2 + 0x34) = local_44;
  if (p_Var8 == (_Rb_tree_node_base *)0x0) {
    p_Var8 = p_Var4;
LAB_00234e32:
    if (p_Var8 == (_Rb_tree_node_base *)piVar11[9]) {
LAB_00234e58:
      if (p_Var4 != p_Var8) {
        if (*(int *)(p_Var2 + 0x10) < *(int *)(p_Var8 + 0x10)) {
          cVar13 = true;
        }
        else {
          cVar13 = false;
        }
      }
      std::_Rb_tree_insert_and_rebalance((bool)cVar13,p_Var2,p_Var8,p_Var4);
      piVar11[0xb] = piVar11[0xb] + 1;
      goto LAB_00234d36;
    }
    local_c4 = p_Var4;
    local_c0 = p_Var8;
    iVar1 = std::_Rb_tree_decrement(p_Var8);
    p_Var8 = local_c0;
    p_Var4 = local_c4;
    if (*(int *)(iVar1 + 0x10) < *(int *)(p_Var2 + 0x10)) goto LAB_00234e52;
  }
  else {
    while( true ) {
      if (*(int *)(p_Var2 + 0x10) < *(int *)(p_Var8 + 0x10)) {
        p_Var6 = *(_Rb_tree_node_base **)(p_Var8 + 8);
        cVar15 = cVar13;
      }
      else {
        p_Var6 = *(_Rb_tree_node_base **)(p_Var8 + 0xc);
        cVar15 = '\0';
      }
      if (p_Var6 == (_Rb_tree_node_base *)0x0) break;
      p_Var8 = p_Var6;
    }
    if (cVar15 != '\0') goto LAB_00234e32;
    if (*(int *)(p_Var8 + 0x10) < *(int *)(p_Var2 + 0x10)) {
LAB_00234e52:
      if (p_Var8 != (_Rb_tree_node_base *)0x0) goto LAB_00234e58;
    }
  }
  FUN_0022c1b4(p_Var2 + 0x14);
  operator_delete(p_Var2);
LAB_00234d36:
  local_90 = local_b0;
  local_8c = iVar17;
  FUN_0022c1b4(&local_64);
  puVar3 = (undefined4 *)FUN_0022b7c0(pbVar14,&local_90);
  iVar17 = puVar3[1];
  iVar1 = *(int *)(*(int *)(param_5 + 4) + -4);
  *puVar3 = *(undefined4 *)(*(int *)(param_5 + 4) + -8);
  if (iVar1 != iVar17) {
    if (iVar1 != 0) {
      if (local_bc[0x3bb] == (undefined *)0x0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
      else {
        piVar11 = (int *)(iVar1 + 4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar11);
          bVar16 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar16);
        *piVar11 = *piVar11 + 1;
        DataMemoryBarrier(0x1b);
        iVar17 = puVar3[1];
      }
    }
    if (iVar17 != 0) {
      FUN_0002eee8();
    }
    puVar3[1] = iVar1;
  }
LAB_00234d92:
  FUN_000294d0(&local_88);
  return param_1;
}

