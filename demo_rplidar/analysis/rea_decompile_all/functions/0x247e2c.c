// rea decompile_all
// name: FUN_00247e2c
// address: 0x247e2c
// body: available
// range: 0x247e2c-0x2480af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_00247e2c(uint *param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  _Rb_tree_node_base *extraout_r2;
  uint uVar2;
  undefined4 uVar3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *unaff_r5;
  _Rb_tree_node_base *p_Var6;
  int iVar7;
  void *unaff_r8;
  _Rb_tree_node_base *unaff_r10;
  _Rb_tree_node_base *unaff_r11;
  int local_60;
  _Rb_tree_node_base *local_5c;
  int local_54;
  undefined4 local_50 [2];
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint uStack_30;
  uint uStack_2c;
  
  if (*(_Rb_tree_node_base **)(param_2 + 8) == (_Rb_tree_node_base *)0x0) {
LAB_00247f3c:
    p_Var5 = (_Rb_tree_node_base *)&local_48;
    local_48 = 0;
    local_50[0] = 0;
    local_54 = FUN_000321e4(local_50,p_Var5,"expected_sensor_ids_.count(sensor_id) != 0");
    if (local_54 == 0) goto LAB_00247e90;
    FUN_002524ca(p_Var5,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/range_data_collator.cc"
                 ,0x1f,&local_54);
    FUN_0024ffcc(p_Var5);
    FUN_002524ee(p_Var5);
    p_Var6 = extraout_r2;
LAB_00247f72:
    iVar1 = memcmp(unaff_r8,*(void **)(unaff_r11 + 0x10),(size_t)p_Var6);
    if (iVar1 == 0) {
LAB_00247eec:
      iVar1 = (int)unaff_r5 - (int)p_Var5;
    }
    if (-1 < iVar1) {
      *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(param_2 + 0x38);
      *(undefined4 *)(param_2 + 0x34) = *(undefined4 *)(param_2 + 0x3c);
      p_Var5 = unaff_r10;
      do {
        p_Var4 = *(_Rb_tree_node_base **)(local_5c + 0x14);
        p_Var6 = p_Var4;
        if (unaff_r5 <= p_Var4) {
          p_Var6 = unaff_r5;
        }
        if ((p_Var6 == (_Rb_tree_node_base *)0x0) ||
           (iVar1 = memcmp(*(void **)(local_5c + 0x10),unaff_r8,(size_t)p_Var6), iVar1 == 0)) {
          iVar1 = (int)p_Var4 - (int)unaff_r5;
        }
        if (iVar1 < 0) {
          p_Var6 = *(_Rb_tree_node_base **)(local_5c + 0xc);
        }
        else {
          p_Var6 = *(_Rb_tree_node_base **)(local_5c + 8);
          p_Var5 = local_5c;
        }
        local_5c = p_Var6;
      } while (p_Var6 != (_Rb_tree_node_base *)0x0);
      p_Var6 = (_Rb_tree_node_base *)0x0;
      if (unaff_r10 != p_Var5) {
        p_Var6 = *(_Rb_tree_node_base **)(p_Var5 + 0x14);
        p_Var4 = p_Var6;
        if (unaff_r5 <= p_Var6) {
          p_Var4 = unaff_r5;
        }
        if ((p_Var4 == (_Rb_tree_node_base *)0x0) ||
           (iVar1 = memcmp(unaff_r8,*(void **)(p_Var5 + 0x10),(size_t)p_Var4), iVar1 == 0)) {
          iVar1 = (int)unaff_r5 - (int)p_Var6;
        }
        if (-1 < iVar1) {
          uVar3 = *(undefined4 *)(p_Var5 + 0x2c);
          *(undefined4 *)(param_2 + 0x38) = *(undefined4 *)(p_Var5 + 0x28);
          *(undefined4 *)(param_2 + 0x3c) = uVar3;
          FUN_00247a84(&local_48,param_2);
          FUN_00247820(local_50,local_60,param_3,param_4);
          *param_1 = local_48;
          param_1[1] = local_44;
          param_1[2] = local_40;
          param_1[3] = local_3c;
          param_1[4] = local_38;
          param_1[5] = local_34;
          param_1[6] = uStack_30;
          param_1[7] = uStack_2c;
          return param_1;
        }
      }
      std::__throw_out_of_range("map::at");
      goto LAB_0024804e;
    }
  }
  else {
    unaff_r10 = (_Rb_tree_node_base *)(param_2 + 4);
    p_Var6 = (_Rb_tree_node_base *)param_3[1];
    unaff_r8 = (void *)*param_3;
    p_Var5 = *(_Rb_tree_node_base **)(param_2 + 8);
    unaff_r11 = unaff_r10;
    do {
      unaff_r5 = *(_Rb_tree_node_base **)(p_Var5 + 0x14);
      p_Var4 = p_Var6;
      if (unaff_r5 <= p_Var6) {
        p_Var4 = unaff_r5;
      }
      if ((p_Var4 == (_Rb_tree_node_base *)0x0) ||
         (iVar1 = memcmp(*(void **)(p_Var5 + 0x10),unaff_r8,(size_t)p_Var4), iVar1 == 0)) {
        iVar1 = (int)unaff_r5 - (int)p_Var6;
      }
      if (iVar1 < 0) {
        p_Var4 = *(_Rb_tree_node_base **)(p_Var5 + 0xc);
      }
      else {
        p_Var4 = *(_Rb_tree_node_base **)(p_Var5 + 8);
        unaff_r11 = p_Var5;
      }
      p_Var5 = p_Var4;
    } while (p_Var4 != (_Rb_tree_node_base *)0x0);
    if (unaff_r10 == unaff_r11) goto LAB_00247f3c;
    p_Var4 = *(_Rb_tree_node_base **)(unaff_r11 + 0x14);
    p_Var5 = p_Var6;
    if (p_Var4 <= p_Var6) {
      p_Var5 = p_Var4;
    }
    if ((p_Var5 == (_Rb_tree_node_base *)0x0) ||
       (iVar1 = memcmp(unaff_r8,*(void **)(unaff_r11 + 0x10),(size_t)p_Var5), iVar1 == 0)) {
      iVar1 = (int)p_Var6 - (int)p_Var4;
    }
    if (iVar1 < 0) goto LAB_00247f3c;
LAB_00247e90:
    local_5c = *(_Rb_tree_node_base **)(param_2 + 0x20);
    local_60 = param_2 + 0x18;
    unaff_r10 = (_Rb_tree_node_base *)(param_2 + 0x1c);
    if (local_5c != (_Rb_tree_node_base *)0x0) {
      unaff_r5 = (_Rb_tree_node_base *)param_3[1];
      unaff_r8 = (void *)*param_3;
      p_Var5 = local_5c;
      unaff_r11 = unaff_r10;
      do {
        p_Var4 = *(_Rb_tree_node_base **)(p_Var5 + 0x14);
        p_Var6 = p_Var4;
        if (unaff_r5 <= p_Var4) {
          p_Var6 = unaff_r5;
        }
        if ((p_Var6 == (_Rb_tree_node_base *)0x0) ||
           (iVar1 = memcmp(*(void **)(p_Var5 + 0x10),unaff_r8,(size_t)p_Var6), iVar1 == 0)) {
          iVar1 = (int)p_Var4 - (int)unaff_r5;
        }
        if (iVar1 < 0) {
          p_Var6 = *(_Rb_tree_node_base **)(p_Var5 + 0xc);
        }
        else {
          p_Var6 = *(_Rb_tree_node_base **)(p_Var5 + 8);
          unaff_r11 = p_Var5;
        }
        p_Var5 = p_Var6;
      } while (p_Var6 != (_Rb_tree_node_base *)0x0);
      if (unaff_r11 != unaff_r10) {
        p_Var5 = *(_Rb_tree_node_base **)(unaff_r11 + 0x14);
        p_Var6 = p_Var5;
        if (unaff_r5 <= p_Var5) {
          p_Var6 = unaff_r5;
        }
        if (p_Var6 != (_Rb_tree_node_base *)0x0) goto LAB_00247f72;
        goto LAB_00247eec;
      }
    }
  }
  p_Var6 = (_Rb_tree_node_base *)&local_48;
  FUN_00247820(p_Var6,local_60,param_3,param_4);
  if (*(int *)(param_2 + 0x2c) != *(int *)(param_2 + 0x14)) {
    param_1[2] = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    return param_1;
  }
LAB_0024804e:
  p_Var5 = *(_Rb_tree_node_base **)(param_2 + 0x24);
  local_48 = 0xffffffff;
  local_44 = 0x7fffffff;
  *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(param_2 + 0x38);
  *(undefined4 *)(param_2 + 0x34) = *(undefined4 *)(param_2 + 0x3c);
  if (p_Var5 != unaff_r10) {
    uVar2 = 0xffffffff;
    iVar1 = 0x7fffffff;
    do {
      iVar7 = *(int *)(p_Var5 + 0x2c);
      if ((int)((iVar7 - iVar1) - (uint)(*(uint *)(p_Var5 + 0x28) < uVar2)) < 0 ==
          (SBORROW4(iVar7,iVar1) != SBORROW4(iVar7 - iVar1,(uint)(*(uint *)(p_Var5 + 0x28) < uVar2))
          )) {
        p_Var4 = p_Var6;
      }
      else {
        p_Var4 = p_Var5 + 0x28;
      }
      uVar2 = *(uint *)p_Var4;
      iVar1 = *(int *)(p_Var4 + 4);
      local_48 = uVar2;
      local_44 = iVar1;
      p_Var5 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var5);
    } while (p_Var5 != unaff_r10);
  }
  *(uint *)(param_2 + 0x38) = local_48;
  *(uint *)(param_2 + 0x3c) = local_44;
  FUN_00247a84(param_1,param_2);
  return param_1;
}

