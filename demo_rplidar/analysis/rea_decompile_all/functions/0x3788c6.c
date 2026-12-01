// rea decompile_all
// name: FUN_003788c6
// address: 0x3788c6
// body: available
// range: 0x3788c6-0x378b2d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003788c6(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  void *pvVar2;
  int iVar3;
  uint *puVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint in_fpscr;
  undefined8 uVar11;
  
  pvVar2 = operator_new(0xac);
  FUN_00383cf4();
  *(void **)(param_1 + 8) = pvVar2;
  FUN_0037bfe4(pvVar2,param_2,param_3);
  iVar3 = FUN_002c04cc();
  if (iVar3 < 0) {
    FUN_002c04d0(0xffffffff,s_CvBoost__read_params_00474708,"Inner function failed.",
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/boost.cpp"
                 ,0x789);
    return;
  }
  iVar3 = *(int *)(param_1 + 8);
  uVar7 = 1;
  uVar9 = *(undefined4 *)(iVar3 + 0x78);
  *(undefined1 *)(iVar3 + 0x3c) = 1;
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(iVar3 + 0x74);
  uVar5 = *(undefined4 *)(iVar3 + 0x70);
  uVar10 = *(undefined4 *)(iVar3 + 0x84);
  *(undefined4 *)(param_1 + 0x18) = uVar9;
  uVar1 = *(undefined1 *)(iVar3 + 0x80);
  uVar9 = *(undefined4 *)(iVar3 + 0x88);
  *(undefined4 *)(param_1 + 0x24) = uVar10;
  *(undefined4 *)(param_1 + 0x28) = uVar9;
  *(undefined4 *)(param_1 + 0x10) = uVar5;
  *(undefined1 *)(param_1 + 0x20) = uVar1;
  puVar4 = (uint *)FUN_002f8f4c(param_2,param_3,"boosting_type");
  if (puVar4 == (uint *)0x0) {
    return;
  }
  uVar6 = *puVar4 & 7;
  if (uVar6 == 3) {
    pcVar8 = (char *)puVar4[3];
    iVar3 = strcmp(pcVar8,"DiscreteAdaboost");
    if (iVar3 == 0) {
      uVar7 = 0;
    }
    else {
      iVar3 = strcmp(pcVar8,"RealAdaboost");
      if (iVar3 != 0) {
        iVar3 = strcmp(pcVar8,"LogitBoost");
        if (iVar3 == 0) {
          uVar7 = 2;
        }
        else {
          iVar3 = strcmp(pcVar8,"GentleAdaboost");
          if (iVar3 == 0) {
            uVar7 = 3;
          }
          else {
            uVar7 = 0xffffffff;
          }
        }
      }
    }
    *(uint *)(param_1 + 0x2c) = uVar7;
  }
  else {
    if (uVar6 == 1) {
      uVar7 = puVar4[2];
    }
    else if (uVar6 == 2) {
      uVar7 = VectorFloatToSigned(*(undefined8 *)(puVar4 + 2),(byte)(in_fpscr >> 0x16) & 3);
    }
    else {
      uVar7 = 0x7fffffff;
    }
    *(uint *)(param_1 + 0x2c) = uVar7;
  }
  if (uVar7 < 4) {
    puVar4 = (uint *)FUN_002f8f4c(param_2,param_3,"splitting_criteria");
    if (puVar4 == (uint *)0x0) {
      uVar7 = 0xffffffff;
    }
    else {
      uVar7 = *puVar4 & 7;
      if (uVar7 == 3) {
        pcVar8 = (char *)puVar4[3];
        iVar3 = strcmp(pcVar8,"Default");
        uVar7 = 0;
        if (iVar3 != 0) {
          iVar3 = strcmp(pcVar8,"Gini");
          if (iVar3 == 0) {
            uVar7 = 1;
          }
          else {
            iVar3 = strcmp(pcVar8,"Misclassification");
            if (iVar3 == 0) {
              uVar7 = 3;
            }
            else {
              iVar3 = strcmp(pcVar8,"SquaredErr");
              if (iVar3 == 0) {
                uVar7 = 4;
              }
              else {
                uVar7 = 0xffffffff;
              }
            }
          }
        }
      }
      else if (uVar7 == 1) {
        uVar7 = puVar4[2];
      }
      else if (uVar7 == 2) {
        uVar7 = VectorFloatToSigned(*(undefined8 *)(puVar4 + 2),(byte)(in_fpscr >> 0x16) & 3);
      }
      else {
        uVar7 = 0x7fffffff;
      }
    }
    *(uint *)(param_1 + 0x34) = uVar7;
    if (((int)uVar7 < 0) || (4 < *(int *)(param_1 + 0x2c))) {
      FUN_002c04d0(0xfffffffb,s_CvBoost__read_params_00474708,"Unknown boosting type",
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/boost.cpp"
                   ,0x7b2);
    }
    else {
      puVar4 = (uint *)FUN_002f8f4c(param_2,param_3,"ntrees");
      uVar7 = 0;
      if (puVar4 != (uint *)0x0) {
        if ((*puVar4 & 7) == 1) {
          uVar7 = puVar4[2];
        }
        else if ((*puVar4 & 7) == 2) {
          uVar7 = VectorFloatToSigned(*(undefined8 *)(puVar4 + 2),(byte)(in_fpscr >> 0x16) & 3);
        }
        else {
          uVar7 = 0x7fffffff;
        }
      }
      *(uint *)(param_1 + 0x30) = uVar7;
      puVar4 = (uint *)FUN_002f8f4c(param_2,param_3,"weight_trimming_rate");
      if (puVar4 == (uint *)0x0) {
        uVar11 = 0;
      }
      else if ((*puVar4 & 7) == 1) {
        uVar11 = VectorSignedToFloat(puVar4[2],(byte)(in_fpscr >> 0x16) & 3);
      }
      else if ((*puVar4 & 7) == 2) {
        uVar11 = *(undefined8 *)(puVar4 + 2);
      }
      else {
        uVar11 = 0x7e37e43c8800759c;
      }
      *(undefined8 *)(param_1 + 0x38) = uVar11;
    }
  }
  else {
    FUN_002c04d0(0xfffffffb,s_CvBoost__read_params_00474708,"Unknown boosting type",
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/boost.cpp"
                 ,0x7a3);
  }
  return;
}

