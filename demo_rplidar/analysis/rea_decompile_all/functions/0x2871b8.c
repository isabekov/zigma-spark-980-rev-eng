// rea decompile_all
// name: FUN_002871b8
// address: 0x2871b8
// body: available
// range: 0x2871b8-0x2876a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002871b8(int *param_1,uint param_2,uint param_3,uint param_4,uint param_5,byte param_6,
                 int param_7)

{
  ushort *puVar1;
  uint *puVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  undefined1 *local_dc [2];
  undefined1 auStack_d4 [16];
  undefined1 *local_c4 [2];
  undefined1 auStack_bc [16];
  undefined1 *local_ac [2];
  undefined1 auStack_a4 [16];
  uint local_94;
  uint local_90;
  
  iVar6 = *param_1;
  if (*(code **)(iVar6 + 0x14) == (code *)&LAB_0027fa90_1) {
    puVar1 = (ushort *)(param_1[1] & 0x3fff0000);
  }
  else {
    puVar1 = (ushort *)(**(code **)(iVar6 + 0x14))();
    iVar6 = *param_1;
  }
  uVar5 = param_5 >> 0x1f;
  if (puVar1 == (ushort *)0x10000) {
    uVar3 = uVar5;
  }
  else {
    uVar3 = 0;
  }
  local_94 = param_2;
  local_90 = param_3;
  if (uVar3 == 0) {
    if (puVar1 == &USHORT_00090000) {
      uVar3 = uVar5;
    }
    else {
      uVar3 = 0;
    }
    if (uVar3 != 0) {
      if (param_7 == 0) {
        bVar4 = (param_6 ^ 1) & 1;
      }
      else {
        bVar4 = 0;
      }
      if (bVar4 != 0) {
        if (*(code **)(iVar6 + 0x30) == (code *)&LAB_0027fabc_1) {
          uVar5 = (param_1[1] & 0x7fffffffU) >> 0x1e;
        }
        else {
          uVar5 = (**(code **)(iVar6 + 0x30))(param_1);
        }
        if ((uVar5 != 0) &&
           (*(uint *)(param_1[2] + 8) != param_3 || *(uint *)(param_1[2] + 4) != param_2)) {
          FUN_00282598(local_dc,"!fixedSize() || ((gpu::GpuMat*)obj)->size() == Size(cols, rows)");
          FUN_00282598(local_c4,"create");
          FUN_00282598(local_ac,
                       "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                      );
          FUN_002bfcc8(&local_94,0xffffff29,local_dc,local_c4,local_ac,0x577);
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
          uVar5 = (uint)param_1[1] >> 0x1f;
        }
        else {
          uVar5 = (**(code **)(*param_1 + 0x34))(param_1);
        }
        if (uVar5 != 0) {
          puVar2 = (uint *)param_1[2];
          if (param_4 == (*puVar2 & 0xfff)) goto LAB_00287652;
          FUN_00282598(local_dc,"!fixedType() || ((gpu::GpuMat*)obj)->type() == mtype");
          FUN_00282598(local_c4,"create");
          FUN_00282598(local_ac,
                       "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                      );
          FUN_002bfcc8(&local_94,0xffffff29,local_dc,local_c4,local_ac,0x578);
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
        puVar2 = (uint *)param_1[2];
LAB_00287652:
        FUN_002adaa0(puVar2,param_2,param_3,param_4);
        return;
      }
      goto LAB_002873ae;
    }
  }
  else {
    if (param_7 == 0) {
      bVar4 = (param_6 ^ 1) & 1;
    }
    else {
      bVar4 = 0;
    }
    if (bVar4 != 0) {
      if (*(code **)(iVar6 + 0x30) == (code *)&LAB_0027fabc_1) {
        uVar5 = (param_1[1] & 0x7fffffffU) >> 0x1e;
      }
      else {
        uVar5 = (**(code **)(iVar6 + 0x30))(param_1);
      }
      if ((uVar5 != 0) &&
         ((*(uint **)(param_1[2] + 0x28))[1] != param_3 || **(uint **)(param_1[2] + 0x28) != param_2
         )) {
        FUN_00282598(local_dc,"!fixedSize() || ((Mat*)obj)->size.operator()() == Size(cols, rows)");
        FUN_00282598(local_c4,"create");
        FUN_00282598(local_ac,
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                    );
        FUN_002bfcc8(&local_94,0xffffff29,local_dc,local_c4,local_ac,0x570);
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
        uVar5 = (uint)param_1[1] >> 0x1f;
      }
      else {
        uVar5 = (**(code **)(*param_1 + 0x34))(param_1);
      }
      if (uVar5 != 0) {
        puVar2 = (uint *)param_1[2];
        if ((*puVar2 & 0xfff) == param_4) goto LAB_00287504;
        FUN_00282598(local_dc,"!fixedType() || ((Mat*)obj)->type() == mtype");
        FUN_00282598(local_c4,"create");
        FUN_00282598(local_ac,
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                    );
        FUN_002bfcc8(&local_94,0xffffff29,local_dc,local_c4,local_ac,0x571);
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
      puVar2 = (uint *)param_1[2];
LAB_00287504:
      if (((((int)puVar2[1] < 3) && (param_2 == puVar2[2])) && (param_3 == puVar2[3])) &&
         (((param_4 & 0xfff) == (*puVar2 & 0xfff) && (puVar2[4] != 0)))) {
        return;
      }
      FUN_00284354(puVar2,2,&local_94);
      return;
    }
  }
  if (puVar1 != (ushort *)0x70000) {
    uVar5 = 0;
  }
  if (uVar5 == 0) {
LAB_002873ae:
    (**(code **)(iVar6 + 0x48))(param_1,2,&local_94,param_4,param_5,param_6,param_7);
    return;
  }
  if (param_7 == 0) {
    bVar4 = (param_6 ^ 1) & 1;
  }
  else {
    bVar4 = 0;
  }
  if (bVar4 == 0) goto LAB_002873ae;
  if (*(code **)(iVar6 + 0x30) == (code *)&LAB_0027fabc_1) {
    uVar5 = (param_1[1] & 0x7fffffffU) >> 0x1e;
  }
  else {
    uVar5 = (**(code **)(iVar6 + 0x30))(param_1);
  }
  if ((uVar5 != 0) &&
     (*(uint *)(param_1[2] + 0xc) != param_3 || *(uint *)(param_1[2] + 8) != param_2)) {
    FUN_00282598(local_dc,"!fixedSize() || ((ogl::Buffer*)obj)->size() == Size(cols, rows)");
    FUN_00282598(local_c4,"create");
    FUN_00282598(local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                );
    FUN_002bfcc8(&local_94,0xffffff29,local_dc,local_c4,local_ac,0x57e);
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
    uVar5 = (uint)param_1[1] >> 0x1f;
  }
  else {
    uVar5 = (**(code **)(*param_1 + 0x34))(param_1);
  }
  if (uVar5 != 0) {
    iVar6 = param_1[2];
    if (param_4 == *(uint *)(iVar6 + 0x10)) goto LAB_0028736e;
    FUN_00282598(local_dc,"!fixedType() || ((ogl::Buffer*)obj)->type() == mtype");
    FUN_00282598(local_c4,"create");
    FUN_00282598(local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                );
    FUN_002bfcc8(&local_94,0xffffff29,local_dc,local_c4,local_ac,0x57f);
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
  iVar6 = param_1[2];
LAB_0028736e:
  thunk_FUN_002d9bd4(iVar6,param_2,param_3,param_4,0x8892,0);
  return;
}

