// rea decompile_all
// name: FUN_0037ba38
// address: 0x37ba38
// body: available
// range: 0x37ba38-0x37bde9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_0037ba38(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint in_fpscr;
  undefined8 uVar7;
  undefined1 auStack_40 [4];
  int local_3c;
  uint local_34;
  uint local_2c;
  
  puVar1 = (uint *)(**(code **)(*(int *)param_1[4] + 0x44))((int *)param_1[4],param_4,0,0,0);
  iVar2 = FUN_002c04cc();
  if (iVar2 < 0) {
    FUN_002c04d0(0xffffffff,s_CvDTree__read_node_0047493c,"Inner function failed.",
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                 ,0xfac);
    return puVar1;
  }
  puVar3 = (uint *)FUN_002f8f4c(param_2,param_3,"depth");
  if (puVar3 == (uint *)0x0) {
    uVar6 = 0xffffffff;
  }
  else if ((*puVar3 & 7) == 1) {
    uVar6 = puVar3[2];
  }
  else if ((*puVar3 & 7) == 2) {
    uVar6 = VectorFloatToSigned(*(undefined8 *)(puVar3 + 2),(byte)(in_fpscr >> 0x16) & 3);
  }
  else {
    uVar6 = 0x7fffffff;
  }
  if (puVar1[9] == uVar6) {
    puVar3 = (uint *)FUN_002f8f4c(param_2,param_3,"sample_count");
    uVar6 = 0;
    if (puVar3 != (uint *)0x0) {
      if ((*puVar3 & 7) == 1) {
        uVar6 = puVar3[2];
      }
      else if ((*puVar3 & 7) == 2) {
        uVar6 = VectorFloatToSigned(*(undefined8 *)(puVar3 + 2),(byte)(in_fpscr >> 0x16) & 3);
      }
      else {
        uVar6 = 0x7fffffff;
      }
    }
    puVar1[8] = uVar6;
    puVar3 = (uint *)FUN_002f8f4c(param_2,param_3,"value");
    if (puVar3 == (uint *)0x0) {
      uVar7 = 0;
    }
    else if ((*puVar3 & 7) == 1) {
      uVar7 = VectorSignedToFloat(puVar3[2],(byte)(in_fpscr >> 0x16) & 3);
    }
    else if ((*puVar3 & 7) == 2) {
      uVar7 = *(undefined8 *)(puVar3 + 2);
    }
    else {
      uVar7 = 0x7e37e43c8800759c;
    }
    iVar2 = param_1[4];
    *(undefined8 *)(puVar1 + 2) = uVar7;
    if (*(char *)(iVar2 + 0x22) != '\0') {
      puVar3 = (uint *)FUN_002f8f4c(param_2,param_3,"norm_class_idx");
      uVar6 = 0;
      if (puVar3 != (uint *)0x0) {
        if ((*puVar3 & 7) == 1) {
          uVar6 = puVar3[2];
        }
        else if ((*puVar3 & 7) == 2) {
          uVar6 = VectorFloatToSigned(*(undefined8 *)(puVar3 + 2),(byte)(in_fpscr >> 0x16) & 3);
        }
        else {
          uVar6 = 0x7fffffff;
        }
      }
      *puVar1 = uVar6;
    }
    puVar3 = (uint *)FUN_002f8f4c(param_2,param_3,&DAT_0041381c);
    uVar6 = 0;
    if (puVar3 != (uint *)0x0) {
      if ((*puVar3 & 7) == 1) {
        uVar6 = puVar3[2];
      }
      else if ((*puVar3 & 7) == 2) {
        uVar6 = VectorFloatToSigned(*(undefined8 *)(puVar3 + 2),(byte)(in_fpscr >> 0x16) & 3);
      }
      else {
        uVar6 = 0x7fffffff;
      }
    }
    puVar1[1] = uVar6;
    puVar3 = (uint *)FUN_002f8f4c(param_2,param_3,"complexity");
    uVar6 = 0;
    if (puVar3 != (uint *)0x0) {
      if ((*puVar3 & 7) == 1) {
        uVar6 = puVar3[2];
      }
      else if ((*puVar3 & 7) == 2) {
        uVar6 = VectorFloatToSigned(*(undefined8 *)(puVar3 + 2),(byte)(in_fpscr >> 0x16) & 3);
      }
      else {
        uVar6 = 0x7fffffff;
      }
    }
    puVar1[0x10] = uVar6;
    puVar3 = (uint *)FUN_002f8f4c(param_2,param_3,"alpha");
    if (puVar3 == (uint *)0x0) {
      uVar7 = 0;
    }
    else if ((*puVar3 & 7) == 1) {
      uVar7 = VectorSignedToFloat(puVar3[2],(byte)(in_fpscr >> 0x16) & 3);
    }
    else if ((*puVar3 & 7) == 2) {
      uVar7 = *(undefined8 *)(puVar3 + 2);
    }
    else {
      uVar7 = 0x7e37e43c8800759c;
    }
    *(undefined8 *)(puVar1 + 0x12) = uVar7;
    puVar3 = (uint *)FUN_002f8f4c(param_2,param_3,"node_risk");
    if (puVar3 == (uint *)0x0) {
      uVar7 = 0;
    }
    else if ((*puVar3 & 7) == 1) {
      uVar7 = VectorSignedToFloat(puVar3[2],(byte)(in_fpscr >> 0x16) & 3);
    }
    else if ((*puVar3 & 7) == 2) {
      uVar7 = *(undefined8 *)(puVar3 + 2);
    }
    else {
      uVar7 = 0x7e37e43c8800759c;
    }
    *(undefined8 *)(puVar1 + 0x14) = uVar7;
    puVar3 = (uint *)FUN_002f8f4c(param_2,param_3,"tree_risk");
    if (puVar3 == (uint *)0x0) {
      uVar7 = 0;
    }
    else if ((*puVar3 & 7) == 1) {
      uVar7 = VectorSignedToFloat(puVar3[2],(byte)(in_fpscr >> 0x16) & 3);
    }
    else if ((*puVar3 & 7) == 2) {
      uVar7 = *(undefined8 *)(puVar3 + 2);
    }
    else {
      uVar7 = 0x7e37e43c8800759c;
    }
    *(undefined8 *)(puVar1 + 0x16) = uVar7;
    puVar3 = (uint *)FUN_002f8f4c(param_2,param_3,"tree_error");
    if (puVar3 == (uint *)0x0) {
      uVar7 = 0;
    }
    else if ((*puVar3 & 7) == 1) {
      uVar7 = VectorSignedToFloat(puVar3[2],(byte)(in_fpscr >> 0x16) & 3);
    }
    else if ((*puVar3 & 7) == 2) {
      uVar7 = *(undefined8 *)(puVar3 + 2);
    }
    else {
      uVar7 = 0x7e37e43c8800759c;
    }
    *(undefined8 *)(puVar1 + 0x18) = uVar7;
    puVar3 = (uint *)FUN_002f8f4c(param_2,param_3,"splits");
    if (puVar3 != (uint *)0x0) {
      if ((*puVar3 & 7) != 5) {
        FUN_002c04d0(0xffffff2c,s_CvDTree__read_node_0047493c,"splits tag must stored as a sequence"
                     ,
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                     ,0xfc4);
        return puVar1;
      }
      FUN_002db5a8(puVar3[2],auStack_40,0);
      if (0 < *(int *)(local_3c + 0x18)) {
        iVar2 = 0;
        uVar6 = 0;
        do {
          uVar4 = (**(code **)(*param_1 + 0xa0))(param_1,param_2,local_34);
          iVar5 = FUN_002c04cc();
          if (iVar5 < 0) {
            FUN_002c04d0(0xffffffff,s_CvDTree__read_node_0047493c,"Inner function failed.",
                         "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                         ,0xfca);
            return puVar1;
          }
          if (uVar6 == 0) {
            puVar1[7] = uVar4;
          }
          else {
            *(uint *)(uVar6 + 0x10) = uVar4;
          }
          iVar2 = iVar2 + 1;
          local_34 = local_34 + *(int *)(local_3c + 0x1c);
          if (local_2c <= local_34) {
            FUN_002db6e0(auStack_40,1);
          }
          uVar6 = uVar4;
        } while (iVar2 < *(int *)(local_3c + 0x18));
      }
    }
  }
  else {
    FUN_002c04d0(0xffffff2c,s_CvDTree__read_node_0047493c,"incorrect node depth",
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                 ,0xfaf);
  }
  return puVar1;
}

