// rea decompile_all
// name: FUN_00286bdc
// address: 0x286bdc
// body: available
// range: 0x286bdc-0x286dfb inclusive
// range: 0x286dfe-0x28708d inclusive
// range: 0x287090-0x2870f5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 **
FUN_00286bdc(int *param_1,uint *param_2,uint param_3,undefined1 **param_4,byte param_5,int param_6)

{
  ushort *puVar1;
  undefined1 **ppuVar2;
  uint *puVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  undefined1 **in_stack_ffffff10;
  undefined1 *local_dc [2];
  undefined1 auStack_d4 [16];
  undefined1 *local_c4 [2];
  undefined1 auStack_bc [16];
  undefined1 *local_ac [2];
  undefined1 auStack_a4 [16];
  uint local_94;
  uint local_90;
  
  iVar7 = *param_1;
  if (*(code **)(iVar7 + 0x14) == (code *)&LAB_0027fa90_1) {
    puVar1 = (ushort *)(param_1[1] & 0x3fff0000);
  }
  else {
    puVar1 = (ushort *)(**(code **)(iVar7 + 0x14))();
    iVar7 = *param_1;
  }
  uVar6 = (uint)param_4 >> 0x1f;
  if (puVar1 == (ushort *)0x10000) {
    uVar4 = uVar6;
  }
  else {
    uVar4 = 0;
  }
  if (uVar4 == 0) {
    if (puVar1 == &USHORT_00090000) {
      uVar4 = uVar6;
    }
    else {
      uVar4 = 0;
    }
    if (uVar4 != 0) {
      if (param_6 == 0) {
        bVar5 = (param_5 ^ 1) & 1;
      }
      else {
        bVar5 = 0;
      }
      if (bVar5 != 0) {
        if (*(code **)(iVar7 + 0x30) == (code *)&LAB_0027fabc_1) {
          uVar6 = (param_1[1] & 0x7fffffffU) >> 0x1e;
        }
        else {
          uVar6 = (**(code **)(iVar7 + 0x30))(param_1);
        }
        if ((uVar6 != 0) &&
           ((*param_2 != *(uint *)(param_1[2] + 8) || (param_2[1] != *(uint *)(param_1[2] + 4))))) {
          FUN_00282598(local_dc,"!fixedSize() || ((gpu::GpuMat*)obj)->size() == _sz");
          FUN_00282598(local_c4,"create");
          in_stack_ffffff10 = local_ac;
          FUN_00282598(in_stack_ffffff10,
                       "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                      );
          FUN_002bfcc8(&local_94,0xffffff29,local_dc,local_c4,in_stack_ffffff10,0x55b);
          FUN_002c01e0(&local_94);
          FUN_002bfaa0(&local_94);
          if (local_ac[0] != auStack_a4) {
            operator_delete(local_ac[0]);
          }
          if (local_c4[0] != auStack_bc) {
            operator_delete(local_c4[0]);
          }
          if (local_dc[0] != auStack_d4) {
            operator_delete(local_dc[0]);
          }
        }
        if (*(code **)(*param_1 + 0x34) == (code *)&LAB_0027fac4_1) {
          uVar6 = (uint)param_1[1] >> 0x1f;
        }
        else {
          uVar6 = (**(code **)(*param_1 + 0x34))(param_1);
        }
        if (uVar6 != 0) {
          puVar3 = (uint *)param_1[2];
          if (param_3 == (*puVar3 & 0xfff)) goto LAB_00287080;
          FUN_00282598(local_dc,"!fixedType() || ((gpu::GpuMat*)obj)->type() == mtype");
          FUN_00282598(local_c4,"create");
          in_stack_ffffff10 = local_ac;
          FUN_00282598(in_stack_ffffff10,
                       "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                      );
          FUN_002bfcc8(&local_94,0xffffff29,local_dc,local_c4,in_stack_ffffff10,0x55c);
          FUN_002c01e0(&local_94);
          FUN_002bfaa0(&local_94);
          if (local_ac[0] != auStack_a4) {
            operator_delete(local_ac[0]);
          }
          if (local_c4[0] != auStack_bc) {
            operator_delete(local_c4[0]);
          }
          if (local_dc[0] != auStack_d4) {
            operator_delete(local_dc[0]);
          }
        }
        puVar3 = (uint *)param_1[2];
LAB_00287080:
        FUN_002adaa0(puVar3,param_2[1],*param_2,param_3);
        return in_stack_ffffff10;
      }
      goto LAB_00286dd8;
    }
  }
  else {
    if (param_6 == 0) {
      bVar5 = (param_5 ^ 1) & 1;
    }
    else {
      bVar5 = 0;
    }
    if (bVar5 != 0) {
      if (*(code **)(iVar7 + 0x30) == (code *)&LAB_0027fabc_1) {
        uVar6 = (param_1[1] & 0x7fffffffU) >> 0x1e;
      }
      else {
        uVar6 = (**(code **)(iVar7 + 0x30))(param_1);
      }
      if ((uVar6 != 0) &&
         (((*(uint **)(param_1[2] + 0x28))[1] != *param_2 ||
          (**(uint **)(param_1[2] + 0x28) != param_2[1])))) {
        FUN_00282598(local_dc,"!fixedSize() || ((Mat*)obj)->size.operator()() == _sz");
        FUN_00282598(local_c4,"create");
        in_stack_ffffff10 = local_ac;
        FUN_00282598(in_stack_ffffff10,
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                    );
        FUN_002bfcc8(&local_94,0xffffff29,local_dc,local_c4,in_stack_ffffff10,0x554);
        FUN_002c01e0(&local_94);
        FUN_002bfaa0(&local_94);
        if (local_ac[0] != auStack_a4) {
          operator_delete(local_ac[0]);
        }
        if (local_c4[0] != auStack_bc) {
          operator_delete(local_c4[0]);
        }
        if (local_dc[0] != auStack_d4) {
          operator_delete(local_dc[0]);
        }
      }
      if (*(code **)(*param_1 + 0x34) == (code *)&LAB_0027fac4_1) {
        uVar6 = (uint)param_1[1] >> 0x1f;
      }
      else {
        uVar6 = (**(code **)(*param_1 + 0x34))(param_1);
      }
      if (uVar6 != 0) {
        puVar3 = (uint *)param_1[2];
        if ((*puVar3 & 0xfff) == param_3) goto LAB_00286f30;
        FUN_00282598(local_dc,"!fixedType() || ((Mat*)obj)->type() == mtype");
        FUN_00282598(local_c4,"create");
        in_stack_ffffff10 = local_ac;
        FUN_00282598(in_stack_ffffff10,
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                    );
        FUN_002bfcc8(&local_94,0xffffff29,local_dc,local_c4,in_stack_ffffff10,0x555);
        FUN_002c01e0(&local_94);
        FUN_002bfaa0(&local_94);
        if (local_ac[0] != auStack_a4) {
          operator_delete(local_ac[0]);
        }
        if (local_c4[0] != auStack_bc) {
          operator_delete(local_c4[0]);
        }
        if (local_dc[0] != auStack_d4) {
          operator_delete(local_dc[0]);
        }
      }
      puVar3 = (uint *)param_1[2];
LAB_00286f30:
      local_90 = *param_2;
      local_94 = param_2[1];
      if (((((int)puVar3[1] < 3) && (local_94 == puVar3[2])) && (local_90 == puVar3[3])) &&
         (((param_3 & 0xfff) == (*puVar3 & 0xfff) && (puVar3[4] != 0)))) {
        return in_stack_ffffff10;
      }
      ppuVar2 = (undefined1 **)FUN_00284354(puVar3,2,&local_94);
      return ppuVar2;
    }
  }
  if (puVar1 != (ushort *)0x70000) {
    uVar6 = 0;
  }
  if (uVar6 == 0) {
LAB_00286dd8:
    local_94 = param_2[1];
    local_90 = *param_2;
    (**(code **)(iVar7 + 0x48))(param_1,2,&local_94,param_3,param_4,param_5,param_6);
    return param_4;
  }
  if (param_6 == 0) {
    bVar5 = (param_5 ^ 1) & 1;
  }
  else {
    bVar5 = 0;
  }
  if (bVar5 == 0) goto LAB_00286dd8;
  if (*(code **)(iVar7 + 0x30) == (code *)&LAB_0027fabc_1) {
    uVar6 = (param_1[1] & 0x7fffffffU) >> 0x1e;
  }
  else {
    uVar6 = (**(code **)(iVar7 + 0x30))(param_1);
  }
  if ((uVar6 != 0) &&
     ((*param_2 != *(uint *)(param_1[2] + 0xc) || (param_2[1] != *(uint *)(param_1[2] + 8))))) {
    FUN_00282598(local_dc,"!fixedSize() || ((ogl::Buffer*)obj)->size() == _sz");
    FUN_00282598(local_c4,"create");
    FUN_00282598(local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                );
    FUN_002bfcc8(&local_94,0xffffff29,local_dc,local_c4,local_ac,0x562);
    FUN_002c01e0(&local_94);
    FUN_002bfaa0(&local_94);
    if (local_ac[0] != auStack_a4) {
      operator_delete(local_ac[0]);
    }
    if (local_c4[0] != auStack_bc) {
      operator_delete(local_c4[0]);
    }
    if (local_dc[0] != auStack_d4) {
      operator_delete(local_dc[0]);
    }
  }
  if (*(code **)(*param_1 + 0x34) == (code *)&LAB_0027fac4_1) {
    uVar6 = (uint)param_1[1] >> 0x1f;
  }
  else {
    uVar6 = (**(code **)(*param_1 + 0x34))(param_1);
  }
  if (uVar6 != 0) {
    iVar7 = param_1[2];
    if (param_3 == *(uint *)(iVar7 + 0x10)) goto LAB_00286d96;
    FUN_00282598(local_dc,"!fixedType() || ((ogl::Buffer*)obj)->type() == mtype");
    FUN_00282598(local_c4,"create");
    FUN_00282598(local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                );
    FUN_002bfcc8(&local_94,0xffffff29,local_dc,local_c4,local_ac,0x563);
    FUN_002c01e0(&local_94);
    FUN_002bfaa0(&local_94);
    if (local_ac[0] != auStack_a4) {
      operator_delete(local_ac[0]);
    }
    if (local_c4[0] != auStack_bc) {
      operator_delete(local_c4[0]);
    }
    if (local_dc[0] != auStack_d4) {
      operator_delete(local_dc[0]);
    }
  }
  iVar7 = param_1[2];
LAB_00286d96:
  ppuVar2 = (undefined1 **)thunk_FUN_002d9bd4(iVar7,param_2[1],*param_2,param_3,0x8892,0);
  return ppuVar2;
}

