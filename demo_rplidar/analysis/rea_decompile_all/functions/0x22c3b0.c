// rea decompile_all
// name: FUN_0022c3b0
// address: 0x22c3b0
// body: available
// range: 0x22c3b0-0x22c505 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_0022c3b0(uint *param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint *unaff_r5;
  undefined4 local_20;
  int local_1c;
  
  if (*(int *)(param_2 + 0x54c) != 0) {
    iVar5 = param_2 + 0x548;
    iVar1 = *(int *)(param_2 + 0x54c);
    do {
      if (*(int *)(iVar1 + 0x10) < *param_3) {
        iVar2 = *(int *)(iVar1 + 0xc);
      }
      else {
        iVar2 = *(int *)(iVar1 + 8);
        iVar5 = iVar1;
      }
      iVar1 = iVar2;
    } while (iVar2 != 0);
    unaff_r5 = param_1;
    if ((param_2 + 0x548 != iVar5) && (*(int *)(iVar5 + 0x10) <= *param_3)) {
      if (*(int *)(iVar5 + 0x20) != 0) {
        iVar1 = iVar5 + 0x1c;
        iVar2 = *(int *)(iVar5 + 0x20);
        do {
          if (*(int *)(iVar2 + 0x10) < param_3[1]) {
            iVar4 = *(int *)(iVar2 + 0xc);
          }
          else {
            iVar4 = *(int *)(iVar2 + 8);
            iVar1 = iVar2;
          }
          iVar2 = iVar4;
        } while (iVar4 != 0);
        if ((iVar5 + 0x1c != iVar1) && (*(int *)(iVar1 + 0x10) <= param_3[1])) {
          iVar5 = *(int *)(param_2 + 0x534);
          uVar3 = (*(uint **)(iVar1 + 0x14))[1];
          *param_1 = **(uint **)(iVar1 + 0x14);
          param_1[1] = uVar3;
          if (iVar5 != 0) {
            iVar1 = param_2 + 0x530;
            do {
              if (*(int *)(iVar5 + 0x10) < *param_4) {
                iVar2 = *(int *)(iVar5 + 0xc);
              }
              else {
                iVar2 = *(int *)(iVar5 + 8);
                iVar1 = iVar5;
              }
              iVar5 = iVar2;
            } while (iVar2 != 0);
            if ((param_2 + 0x530 != iVar1) && (*(int *)(iVar1 + 0x10) <= *param_4)) {
              if (*(int *)(iVar1 + 0x20) != 0) {
                iVar2 = *(int *)(iVar1 + 0x20);
                iVar5 = iVar1 + 0x1c;
                do {
                  if (*(int *)(iVar2 + 0x10) < param_4[1]) {
                    iVar4 = *(int *)(iVar2 + 0xc);
                  }
                  else {
                    iVar4 = *(int *)(iVar2 + 8);
                    iVar5 = iVar2;
                  }
                  iVar2 = iVar4;
                } while (iVar4 != 0);
                if ((iVar1 + 0x1c != iVar5) && (*(int *)(iVar5 + 0x10) <= param_4[1])) {
                  if (*(int *)(iVar5 + 0x30) == 0) {
                    return param_1;
                  }
                  iVar5 = FUN_0022c094(param_2 + 0x52c,param_4);
                  if (*(int *)(iVar5 + 0xc) != 0) {
                    iVar1 = iVar5 + 8;
                    iVar2 = *(int *)(iVar5 + 0xc);
                    do {
                      if (*(int *)(iVar2 + 0x10) < param_4[1]) {
                        iVar4 = *(int *)(iVar2 + 0xc);
                      }
                      else {
                        iVar4 = *(int *)(iVar2 + 8);
                        iVar1 = iVar2;
                      }
                      iVar2 = iVar4;
                    } while (iVar4 != 0);
                    if ((iVar5 + 8 != iVar1) && (*(int *)(iVar1 + 0x10) <= param_4[1]))
                    goto LAB_0022c4a6;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  do {
    do {
      iVar1 = std::__throw_out_of_range("map::at");
LAB_0022c4a6:
      iVar5 = std::_Rb_tree_decrement((_Rb_tree_node_base *)(iVar1 + 0x20));
      local_20 = *(undefined4 *)(iVar5 + 0x10);
      local_1c = *(int *)(iVar5 + 0x14);
      iVar5 = FUN_0022c378(param_2 + 0x544,&local_20);
    } while (*(int *)(iVar5 + 0xc) == 0);
    iVar1 = *(int *)(iVar5 + 0xc);
    param_2 = iVar5 + 8;
    do {
      if (*(int *)(iVar1 + 0x10) < local_1c) {
        iVar2 = *(int *)(iVar1 + 0xc);
      }
      else {
        iVar2 = *(int *)(iVar1 + 8);
        param_2 = iVar1;
      }
      iVar1 = iVar2;
    } while (iVar2 != 0);
  } while ((iVar5 + 8 == param_2) || (local_1c < *(int *)(param_2 + 0x10)));
  puVar7 = *(uint **)(param_2 + 0x14);
  uVar3 = unaff_r5[1];
  uVar6 = puVar7[1];
  if ((int)((uVar3 - uVar6) - (uint)(*unaff_r5 < *puVar7)) < 0 ==
      (SBORROW4(uVar3,uVar6) != SBORROW4(uVar3 - uVar6,(uint)(*unaff_r5 < *puVar7)))) {
    puVar7 = unaff_r5;
  }
  uVar3 = puVar7[1];
  *unaff_r5 = *puVar7;
  unaff_r5[1] = uVar3;
  return unaff_r5;
}

