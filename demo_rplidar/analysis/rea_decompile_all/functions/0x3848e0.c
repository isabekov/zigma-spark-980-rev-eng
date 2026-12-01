// rea decompile_all
// name: FUN_003848e0
// address: 0x3848e0
// body: available
// range: 0x3848e0-0x38523f inclusive
// range: 0x38527c-0x3855c3 inclusive
// range: 0x3855f4-0x385b8d inclusive
// range: 0x385bb0-0x3860f9 inclusive
// range: 0x3861e0-0x386f43 inclusive
// range: 0x386f6a-0x386fc3 inclusive
// range: 0x387018-0x387053 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x00385e7a */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_003848e0(int *param_1,uint *param_2,int param_3,uint *param_4,int param_5,int param_6,
                 int param_7,float *param_8,undefined4 param_9,char param_10,char param_11,
                 char param_12)

{
  undefined4 *puVar1;
  char cVar2;
  ushort uVar3;
  undefined2 uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  int *piVar9;
  float *pfVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 *puVar14;
  int extraout_r1_01;
  int extraout_r1_02;
  undefined4 uVar15;
  ushort *puVar16;
  ushort uVar17;
  uint uVar18;
  float *pfVar19;
  int iVar20;
  uint uVar21;
  float fVar22;
  float *pfVar23;
  float *pfVar24;
  int iVar25;
  float *pfVar26;
  float *pfVar27;
  code *pcVar28;
  uint *puVar29;
  uint uVar30;
  ushort *puVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  float *pfVar35;
  float *pfVar36;
  ushort *puVar37;
  ushort *puVar38;
  float fVar39;
  undefined2 *puVar40;
  uint uVar41;
  float fVar42;
  float *pfVar43;
  float *pfVar44;
  float *pfVar45;
  bool bVar46;
  bool bVar47;
  uint in_fpscr;
  byte bVar48;
  double in_d0;
  double dVar49;
  double dVar50;
  float fVar51;
  float *local_2b8;
  undefined4 *local_2b4;
  int local_2b0;
  float *local_2ac;
  int local_2a8;
  int local_2a4;
  float *local_2a0;
  float *local_29c;
  int local_298;
  int local_294;
  int local_28c;
  float *local_288;
  uint local_278;
  float *local_274;
  int local_270;
  float *local_26c;
  int local_260;
  float *local_25c;
  float *local_250;
  int local_220;
  int local_20c;
  int local_208;
  int local_204;
  int local_200;
  int local_1fc;
  undefined1 *local_1f8 [2];
  undefined1 auStack_1f0 [16];
  undefined1 *local_1e0 [2];
  undefined1 auStack_1d8 [16];
  undefined1 *local_1c8 [2];
  undefined1 auStack_1c0 [16];
  float *local_1b0 [97];
  
  local_20c = 0;
  local_208 = 0;
  local_204 = 0;
  local_200 = 0;
  if ((param_12 == '\0') || (param_1[0x25] == 0)) {
    (**(code **)(*param_1 + 0x20))(param_1);
    param_1[2] = 0;
    iVar33 = FUN_002d9a74();
    param_1[0x2a] = iVar33;
    (**(code **)(*param_1 + 0x40))(param_1,param_9);
    iVar33 = FUN_002c04cc();
    if (iVar33 < 0) {
      local_2b8 = (float *)0x0;
      local_2b4 = (undefined4 *)0x0;
      FUN_002c04d0(0xffffffff,s_CvDTreeTrainData__set_data_00474888,"Inner function failed.",
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                  );
      goto LAB_003849a4;
    }
    FUN_00379304(param_2,param_3,param_8,param_1 + 2);
    iVar33 = FUN_002c04cc();
    if (iVar33 < 0) {
      local_2b8 = (float *)0x0;
      local_2b4 = (undefined4 *)0x0;
      FUN_002c04d0(0xffffffff,s_CvDTreeTrainData__set_data_00474888,"Inner function failed.",
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                  );
      goto LAB_003849a4;
    }
    uVar12 = *param_2;
    param_1[10] = (int)param_2;
    param_1[0xb] = (int)param_4;
    iVar33 = ((uVar12 & 0xfff) >> 3) + 1 << (0xba50U >> ((uVar12 & 7) << 1) & 3);
    if (param_3 == 1) {
      local_2a4 = __aeabi_idiv(param_2[1],iVar33);
      local_2a8 = 1;
      if (param_8 == (float *)0x0) {
        local_29c = param_8;
        local_2a0 = param_8;
      }
      else {
        local_2a0 = (float *)param_8[1];
        local_29c = (float *)0x1;
      }
    }
    else {
      local_2a8 = __aeabi_idiv(param_2[1],iVar33);
      if (param_8 == (float *)0x0) {
        local_29c = param_8;
        local_2a0 = param_8;
        local_2a4 = 1;
      }
      else {
        local_29c = (float *)param_8[1];
        local_2a0 = (float *)0x1;
        local_2a4 = 1;
      }
    }
    param_1[9] = param_3;
    param_1[3] = param_1[2];
    param_1[1] = local_200;
    if (param_6 == 0) {
      local_298 = param_6;
      iVar33 = local_200;
    }
    else {
      local_20c = FUN_00378d80(param_6,local_200,0);
      iVar33 = FUN_002c04cc();
      if (iVar33 < 0) {
        local_2b8 = (float *)0x0;
        FUN_002c04d0(0xffffffff,s_CvDTreeTrainData__set_data_00474888,"Inner function failed.",
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                    );
        local_2b4 = (undefined4 *)0x0;
        goto LAB_003849a4;
      }
      local_298 = *(int *)(local_20c + 0x10);
      iVar33 = *(int *)(local_20c + 0x14) + *(int *)(local_20c + 0x18) + -1;
      param_1[1] = iVar33;
    }
    if (param_5 == 0) {
      local_294 = param_5;
    }
    else {
      iVar33 = FUN_00378d80(param_5,param_1[2],0);
      param_1[0x18] = iVar33;
      iVar33 = FUN_002c04cc();
      if (iVar33 < 0) {
        local_2b8 = (float *)0x0;
        FUN_002c04d0(0xffffffff,s_CvDTreeTrainData__set_data_00474888,"Inner function failed.",
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                    );
        local_2b4 = (undefined4 *)0x0;
        goto LAB_003849a4;
      }
      iVar20 = param_1[0x18];
      iVar33 = param_1[1];
      local_294 = *(int *)(iVar20 + 0x10);
      param_1[3] = *(int *)(iVar20 + 0x14) + *(int *)(iVar20 + 0x18) + -1;
    }
    param_1[0x10] = (uint)(iVar33 < 0x10000);
    if (((((param_4 == (uint *)0x0) || (*param_4 >> 0x10 != 0x4242)) ||
         (uVar12 = param_4[6], (int)uVar12 < 1)) ||
        ((uVar18 = param_4[5], (int)uVar18 < 1 || (param_4[4] == 0)))) ||
       ((1 < (*param_4 & 0xfff) - 4 ||
        ((uVar12 != 1 && uVar18 != 1 || (uVar12 + uVar18 + -1 != local_200)))))) {
      local_2b8 = (float *)0x0;
      FUN_002c04d0(0xfffffffb,s_CvDTreeTrainData__set_data_00474888,
                   "The array of _responses must be an integer or floating-point vector containing as many elements as the total number of samples in the training data matrix"
                   ,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                  );
      local_2b4 = (undefined4 *)0x0;
      goto LAB_003849a4;
    }
    local_1fc = 1;
    if (param_7 != 0) {
      local_208 = FUN_00379064(param_7,param_1[0x18],param_1[3],&local_1fc);
      iVar33 = FUN_002c04cc();
      if (iVar33 < 0) {
        local_2b8 = (float *)0x0;
        FUN_002c04d0(0xffffffff,s_CvDTreeTrainData__set_data_00474888,"Inner function failed.",
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                    );
        local_2b4 = (undefined4 *)0x0;
        goto LAB_003849a4;
      }
    }
    iVar33 = FUN_002d5058(1,param_1[3] + 2,4);
    param_1[0x19] = iVar33;
    iVar33 = FUN_002c04cc();
    if (iVar33 < 0) {
      local_2b8 = (float *)0x0;
      FUN_002c04d0(0xffffffff,s_CvDTreeTrainData__set_data_00474888,"Inner function failed.",
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                  );
      local_2b4 = (undefined4 *)0x0;
      goto LAB_003849a4;
    }
    iVar20 = 0;
    iVar33 = param_1[3];
    param_1[6] = 0;
    param_1[5] = -1;
    *(bool *)((int)param_1 + 0x22) = local_1fc == 1;
    if (iVar33 < 1) {
      iVar34 = param_1[0x19];
    }
    else {
      iVar34 = param_1[0x19];
      iVar13 = 0;
      if (local_208 == 0) {
        do {
          iVar20 = param_1[5];
          iVar33 = *(int *)(iVar34 + 0x10);
          param_1[5] = iVar20 + -1;
          *(int *)(iVar33 + iVar13 * 4) = iVar20;
          iVar13 = iVar13 + 1;
          iVar33 = param_1[3];
        } while (iVar13 < iVar33);
      }
      else {
        do {
          iVar33 = *(int *)(iVar34 + 0x10);
          if (*(char *)(*(int *)(local_208 + 0x10) + iVar20) == '\x01') {
            iVar13 = param_1[6];
            param_1[6] = iVar13 + 1;
          }
          else {
            iVar13 = param_1[5];
            param_1[5] = iVar13 + -1;
          }
          *(int *)(iVar33 + iVar20 * 4) = iVar13;
          iVar20 = iVar20 + 1;
          iVar33 = param_1[3];
        } while (iVar20 < iVar33);
      }
    }
    iVar20 = param_1[0x1f];
    param_1[5] = ~param_1[5];
    *(int *)(*(int *)(iVar34 + 0x10) + iVar33 * 4) = param_1[6];
    *(int *)(*(int *)(iVar34 + 0x10) + (param_1[3] + 1) * 4) = param_1[6] + 1;
    if ((iVar20 < 1) && (((param_1[5] != 1 || (param_1[6] != 0)) && (param_11 == '\0')))) {
      *(undefined1 *)(param_1 + 8) = 0;
      iVar34 = param_1[3];
      iVar33 = 0;
      if (local_1fc == 1) {
        iVar34 = iVar34 + 1;
      }
    }
    else {
      iVar33 = 1;
      iVar34 = param_1[3];
      *(undefined1 *)(param_1 + 8) = 1;
      if (local_1fc == 1) {
        iVar34 = iVar34 + 1;
        iVar33 = 1;
      }
    }
    iVar32 = param_1[1];
    iVar13 = iVar34 + iVar33 + 1;
    param_1[7] = iVar34 + iVar33;
    lVar5 = (longlong)iVar13;
    lVar6 = (longlong)iVar32;
    if (param_10 == '\0') {
      uVar12 = 1;
    }
    else {
      uVar12 = 2;
    }
    *(char *)(param_1 + 0xf) = param_10;
    param_1[0xd] = uVar12;
    param_1[0xe] = -1;
    lVar7 = (lVar5 * lVar6 & 0xffffffffU) * (ulonglong)uVar12;
    if (iVar32 < iVar13) {
      iVar32 = uVar12 * iVar32;
    }
    else {
      iVar13 = uVar12 * iVar13;
    }
    if ((longlong)iVar32 * (longlong)iVar13 !=
        CONCAT44((int)((ulonglong)lVar7 >> 0x20) +
                 uVar12 * (int)((ulonglong)(lVar5 * lVar6) >> 0x20),(int)lVar7)) {
      FUN_0001bf8c(local_1f8,
                   "The memory buffer cannot be allocated since its size exceeds integer fields limit"
                  );
      FUN_0001bf8c(local_1e0,"set_data");
      FUN_0001bf8c(local_1c8,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                  );
      FUN_002bfcc8(local_1b0,0xfffffffb,local_1f8,local_1e0);
      FUN_002c01e0(local_1b0);
      FUN_002bfaa0(local_1b0);
      if (local_1c8[0] != auStack_1c0) {
        operator_delete(local_1c8[0]);
      }
      if (local_1e0[0] != auStack_1d8) {
        operator_delete(local_1e0[0]);
      }
      if (local_1f8[0] != auStack_1f0) {
        operator_delete(local_1f8[0]);
      }
    }
    if (param_1[0x10] == 0) {
      iVar33 = FUN_002d5058(iVar13,iVar32,4);
      param_1[0x15] = iVar33;
      iVar33 = FUN_002c04cc();
      local_2b8 = (float *)0x0;
      if (iVar33 < 0) {
        FUN_002c04d0(0xffffffff,s_CvDTreeTrainData__set_data_00474888,"Inner function failed.",
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                    );
        local_2b4 = (undefined4 *)0x0;
        goto LAB_003849a4;
      }
      local_2b4 = (undefined4 *)thunk_FUN_0027f95c(param_1[1] << 2);
      iVar33 = FUN_002c04cc();
      if (iVar33 < 0) {
        FUN_002c04d0(0xffffffff,s_CvDTreeTrainData__set_data_00474888,"Inner function failed.",
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                    );
        goto LAB_003849a4;
      }
    }
    else {
      iVar33 = FUN_002d5058(iVar13,iVar32,2);
      param_1[0x15] = iVar33;
      iVar33 = FUN_002c04cc();
      if (iVar33 < 0) {
        local_2b8 = (float *)0x0;
        FUN_002c04d0(0xffffffff,s_CvDTreeTrainData__set_data_00474888,"Inner function failed.",
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                    );
        local_2b4 = (undefined4 *)0x0;
        goto LAB_003849a4;
      }
      local_2b8 = (float *)thunk_FUN_0027f95c(param_1[1] << 3);
      iVar33 = FUN_002c04cc();
      if (iVar33 < 0) {
        local_2b4 = (undefined4 *)0x0;
        FUN_002c04d0(0xffffffff,s_CvDTreeTrainData__set_data_00474888,"Inner function failed.",
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                    );
        goto LAB_003849a4;
      }
      local_2b4 = (undefined4 *)0x0;
    }
    iVar33 = param_1[6];
    if (*(char *)((int)param_1 + 0x22) != '\0') {
      iVar33 = iVar33 + 1;
    }
    if (iVar33 == 0) {
      iVar33 = 1;
    }
    iVar34 = FUN_002d5058(1,iVar33,4);
    param_1[0x11] = iVar34;
    iVar34 = FUN_002c04cc();
    if (iVar34 < 0) {
      FUN_002c04d0(0xffffffff,s_CvDTreeTrainData__set_data_00474888,"Inner function failed.",
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                  );
      goto LAB_003849a4;
    }
    iVar33 = FUN_002d5058(1,iVar33,4);
    param_1[0x12] = iVar33;
    iVar33 = FUN_002c04cc();
    if (iVar33 < 0) {
      FUN_002c04d0(0xffffffff,s_CvDTreeTrainData__set_data_00474888,"Inner function failed.",
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                  );
      goto LAB_003849a4;
    }
    if (*(char *)((int)param_1 + 0x22) == '\0') {
      iVar33 = param_1[0x1c] * param_1[6];
    }
    else {
      iVar33 = param_1[6] * param_1[0x1c] + param_1[0x1c];
    }
    if (iVar33 == 0) {
      iVar33 = 1;
    }
    iVar33 = FUN_002d5058(1,iVar33,4);
    param_1[0x13] = iVar33;
    iVar33 = FUN_002c04cc();
    if (iVar33 < 0) {
      FUN_002c04d0(0xffffffff,s_CvDTreeTrainData__set_data_00474888,"Inner function failed.",
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                  );
      goto LAB_003849a4;
    }
    if (param_1[1] < 0x22) {
LAB_003858e2:
      iVar33 = 0x10000;
    }
    else {
      iVar33 = (param_1[1] + -0x21 >> 5) * 4 + 0x1c;
      if (iVar33 < 0x3c0) {
        iVar33 = 0x3c0;
      }
      if (iVar33 < 0xfc00) goto LAB_003858e2;
      iVar33 = iVar33 + 0x400;
    }
    iVar33 = FUN_002d9e18(iVar33);
    param_1[0x23] = iVar33;
    iVar33 = FUN_002c04cc();
    if (iVar33 < 0) {
      FUN_002c04d0(0xffffffff,s_CvDTreeTrainData__set_data_00474888,"Inner function failed.",
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                  );
      goto LAB_003849a4;
    }
    iVar33 = FUN_002dd2f0(0,0x40,0x78,param_1[0x23]);
    param_1[0x26] = iVar33;
    iVar33 = FUN_002c04cc();
    if (iVar33 < 0) {
      FUN_002c04d0(0xffffffff,s_CvDTreeTrainData__set_data_00474888,"Inner function failed.",
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                  );
      goto LAB_003849a4;
    }
    uVar12 = param_1[3] * 4;
    if ((int)uVar12 < 8) {
      uVar12 = 8;
    }
    if (iVar20 == 0) {
      uVar18 = 0;
      uVar11 = uVar12;
    }
    else {
      iVar33 = param_1[0x1e];
      if (iVar33 < 10) {
        iVar33 = 10;
      }
      if (param_1[1] < iVar20 * iVar33) {
        FUN_002c04d0(0xffffff2d,s_CvDTreeTrainData__set_data_00474888,
                     "The many folds in cross-validation for such a small dataset",
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                    );
        goto LAB_003849a4;
      }
      uVar18 = iVar20 * 0x14 + 7U & 0xfffffff8;
      uVar11 = uVar18;
      if ((int)uVar18 < (int)uVar12) {
        uVar11 = uVar12;
      }
    }
    if ((int)uVar11 < 0xfc00) {
      iVar33 = 0x10000;
    }
    else {
      iVar33 = uVar11 + 0x400;
    }
    iVar33 = FUN_002d9e18(iVar33);
    param_1[0x24] = iVar33;
    iVar33 = FUN_002c04cc();
    if (iVar33 < 0) {
      FUN_002c04d0(0xffffffff,s_CvDTreeTrainData__set_data_00474888,"Inner function failed.",
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                  );
      goto LAB_003849a4;
    }
    iVar33 = FUN_002dd2f0(0,0x40,uVar12,param_1[0x24]);
    param_1[0x29] = iVar33;
    iVar33 = FUN_002c04cc();
    if (iVar33 < 0) {
      FUN_002c04d0(0xffffffff,s_CvDTreeTrainData__set_data_00474888,"Inner function failed.",
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                  );
      goto LAB_003849a4;
    }
    if (uVar18 != 0) {
      iVar33 = FUN_002dd2f0(0,0x40,uVar18,param_1[0x24]);
      param_1[0x28] = iVar33;
      iVar33 = FUN_002c04cc();
      if (iVar33 < 0) {
        FUN_002c04d0(0xffffffff,s_CvDTreeTrainData__set_data_00474888,"Inner function failed.",
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                    );
        goto LAB_003849a4;
      }
    }
    iVar33 = (**(code **)(*param_1 + 0x44))(param_1,0,param_1[1]);
    param_1[0x25] = iVar33;
    pfVar45 = (float *)0x384f33;
    iVar33 = FUN_002c04cc();
    if (iVar33 < 0) {
      FUN_002c04d0(0xffffffff,s_CvDTreeTrainData__set_data_00474888,"Inner function failed.",
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                  );
      goto LAB_003849a4;
    }
    param_1[4] = 1;
    if (param_1[5] == 0) {
      local_2ac = (float *)0x0;
    }
    else {
      pfVar45 = (float *)0x386233;
      local_2ac = (float *)thunk_FUN_0027f95c(param_1[1] << 2);
    }
    if ((param_1[0x10] == 0) || ((param_1[6] == 0 && (*(char *)((int)param_1 + 0x22) == '\0')))) {
      local_250 = (float *)0x0;
    }
    else {
      pfVar45 = (float *)0x384f6f;
      local_250 = (float *)thunk_FUN_0027f95c(param_1[1] << 2);
    }
    iVar33 = param_1[3];
    local_260 = 0;
    local_26c = (float *)0x0;
    local_274 = (float *)0x0;
    for (local_28c = 0; local_28c <= iVar33; local_28c = local_28c + 1) {
      if (local_28c < iVar33) {
        if (local_294 == 0) {
          iVar33 = local_28c;
        }
        else {
          iVar33 = *(int *)(local_294 + local_28c * 4);
        }
        local_25c = (float *)FUN_0037ebc8(param_1,local_28c);
        local_288 = (float *)local_2a4;
        pfVar43 = (float *)((int)local_2a0 >> 0x1f);
        if ((*param_2 & 0xfff) == 4) {
          pfVar45 = (float *)0x0;
          pfVar26 = (float *)(param_2[4] + iVar33 * local_2a8 * 4);
        }
        else {
          pfVar26 = (float *)0x0;
          pfVar45 = (float *)(param_2[4] + iVar33 * local_2a8 * 4);
        }
        if (param_8 == (float *)0x0) {
          iVar34 = 0;
        }
        else {
          iVar34 = iVar33 * (int)local_29c + (int)param_8[4];
        }
        iVar33 = param_1[3];
        pfVar19 = local_2a0;
        if (((int)local_25c < 0) || (iVar33 <= local_28c)) goto LAB_003858ac;
LAB_00385024:
        if (param_1[0x10] == 0) {
          uVar12 = param_1[1];
          local_26c = (float *)(*(int *)(param_1[0x15] + 0x10) + local_28c * uVar12 * 4);
          if (0 < (int)uVar12) goto LAB_00385048;
          local_288 = (float *)0x0;
          local_278 = 0;
LAB_003859cc:
          pfVar45 = (float *)0x3859d7;
          FUN_0037a334(local_2b4,uVar12);
          iVar33 = 1;
          puVar14 = local_2b4;
          while (iVar33 < (int)local_288) {
            puVar1 = puVar14 + 1;
            piVar9 = (int *)*puVar14;
            iVar33 = iVar33 + 1;
            puVar14 = puVar14 + 1;
            if (*(int *)*puVar1 != *piVar9) {
              local_278 = local_278 + 1;
            }
          }
        }
        else {
          uVar12 = param_1[1];
          local_274 = (float *)(*(int *)(param_1[0x15] + 0x10) + local_28c * uVar12 * 2);
          if ((int)uVar12 < 1) {
            local_288 = (float *)0x0;
            local_278 = 0;
          }
          else {
LAB_00385048:
            iVar33 = 0;
            iVar13 = (int)local_288 * 4;
            pfVar36 = local_2b8 + 9;
            local_288 = (float *)0x0;
            pfVar43 = local_26c;
            pfVar23 = local_250;
            pfVar44 = local_274;
            do {
              while( true ) {
                if (local_298 == 0) {
                  iVar32 = iVar33;
                }
                else {
                  iVar32 = *(int *)(local_298 + iVar33 * 4);
                }
                if ((iVar34 == 0) || (*(char *)(iVar34 + (int)pfVar19 * iVar32) == '\0')) {
                  if (pfVar26 == (float *)0x0) {
                    fVar42 = *(float *)(iVar32 * iVar13 + (int)pfVar45);
                    fVar22 = (float)VectorFloatToSigned((double)fVar42,(byte)(in_fpscr >> 0x16) & 3)
                    ;
                    fVar39 = (float)VectorSignedToFloat(fVar22,(byte)(in_fpscr >> 0x16) & 3);
                    fVar39 = ABS(fVar42 - fVar39);
                    uVar12 = in_fpscr & 0xfffffff | (uint)(fVar39 < 1.1920929e-07) << 0x1f |
                             (uint)(fVar39 == 1.1920929e-07) << 0x1e;
                    in_fpscr = uVar12 | (uint)NAN(fVar39) << 0x1c;
                    bVar48 = (byte)(uVar12 >> 0x18);
                    if (!(bool)(bVar48 >> 6 & 1) && bVar48 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
                      sprintf((char *)local_1b0,
                              "%d-th value of %d-th (categorical) variable is not an integer",iVar33
                              ,local_28c);
                      FUN_002c04d0(0xfffffffb,s_CvDTreeTrainData__set_data_00474888,local_1b0,
                                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                                  );
                      goto LAB_0038583a;
                    }
                  }
                  else {
                    fVar22 = *(float *)((int)pfVar26 + iVar32 * iVar13);
                  }
                  if (fVar22 == NAN) {
                    sprintf((char *)local_1b0,
                            "%d-th value of %d-th (categorical) variable is too large",iVar33,
                            local_28c);
                    FUN_002c04d0(0xfffffffb,s_CvDTreeTrainData__set_data_00474888,local_1b0,
                                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                                );
                    goto LAB_0038583a;
                  }
                  local_288 = (float *)((int)local_288 + 1);
                }
                else {
                  fVar22 = NAN;
                }
                if (param_1[0x10] != 0) break;
                pfVar23 = pfVar23 + 1;
                *pfVar43 = fVar22;
                pfVar44 = (float *)((int)pfVar44 + 2);
                uVar12 = param_1[1];
                pfVar36 = pfVar36 + 2;
                local_2b4[iVar33] = pfVar43;
                iVar33 = iVar33 + 1;
                pfVar43 = pfVar43 + 1;
                if ((int)uVar12 <= iVar33) goto LAB_003850ba;
              }
              *pfVar23 = fVar22;
              iVar33 = iVar33 + 1;
              uVar12 = param_1[1];
              pfVar43 = pfVar43 + 1;
              pfVar36[-9] = (float)pfVar44;
              pfVar44 = (float *)((int)pfVar44 + 2);
              pfVar36[-8] = (float)pfVar23;
              pfVar23 = pfVar23 + 1;
              HintPreloadData(pfVar36);
              pfVar36 = pfVar36 + 2;
            } while (iVar33 < (int)uVar12);
LAB_003850ba:
            local_278 = (uint)(0 < (int)local_288);
            pfVar43 = local_2ac;
            pfVar45 = pfVar26;
            if (param_1[0x10] == 0) goto LAB_003859cc;
          }
          if (1 < uVar12) {
            local_1b0[0] = local_2b8;
            local_270 = 0;
            do {
              pfVar19 = local_1b0[local_270 * 2];
              pfVar45 = local_1b0[local_270 * 2 + 1];
              local_270 = local_270 + -1;
              pfVar26 = pfVar19 + 2;
              while (pfVar23 = (float *)(((int)pfVar45 - (int)pfVar19 >> 3) + 1), 7 < (int)pfVar23)
              {
                pfVar44 = pfVar23;
                if ((int)pfVar23 < 0x29) {
                  pfVar44 = pfVar45;
                }
                pfVar36 = pfVar19 + ((int)pfVar23 >> 1) * 2;
                if ((int)pfVar23 < 0x29) {
                  pfVar23 = pfVar19;
                }
                else {
                  iVar34 = (int)pfVar44 >> 3;
                  iVar13 = *(int *)pfVar19[1];
                  pfVar23 = pfVar19 + iVar34 * 2;
                  pfVar44 = pfVar23 + iVar34 * 2;
                  iVar32 = *(int *)pfVar23[1];
                  iVar33 = *(int *)pfVar44[1];
                  if (iVar13 < iVar32) {
                    if (iVar33 <= iVar32) {
                      if (iVar13 < iVar33) {
                        pfVar23 = pfVar44;
                      }
                      else {
                        pfVar23 = pfVar19;
                      }
                    }
                  }
                  else if (iVar32 <= iVar33) {
                    if (iVar13 < iVar33) {
                      pfVar23 = pfVar19;
                    }
                    else {
                      pfVar23 = pfVar44;
                    }
                  }
                  pfVar27 = pfVar36 + iVar34 * -2;
                  pfVar44 = pfVar36 + iVar34 * 2;
                  iVar32 = *(int *)pfVar36[1];
                  iVar13 = *(int *)pfVar27[1];
                  iVar33 = *(int *)pfVar44[1];
                  if (iVar13 < iVar32) {
                    if (iVar33 <= iVar32) {
                      if (iVar13 < iVar33) {
                        pfVar36 = pfVar44;
                      }
                      else {
                        pfVar36 = pfVar27;
                      }
                    }
                  }
                  else if (iVar32 <= iVar33) {
                    if (iVar13 < iVar33) {
                      pfVar36 = pfVar27;
                    }
                    else {
                      pfVar36 = pfVar44;
                    }
                  }
                  pfVar27 = pfVar45 + iVar34 * -4;
                  pfVar44 = pfVar45 + iVar34 * -2;
                  iVar13 = *(int *)pfVar44[1];
                  iVar33 = *(int *)pfVar27[1];
                  iVar34 = *(int *)pfVar45[1];
                  if (iVar33 < iVar13) {
                    if (iVar34 <= iVar13) {
                      if (iVar33 < iVar34) {
                        pfVar44 = pfVar45;
                      }
                      else {
                        pfVar44 = pfVar27;
                      }
                    }
                  }
                  else if (iVar13 <= iVar34) {
                    if (iVar33 < iVar34) {
                      pfVar44 = pfVar27;
                    }
                    else {
                      pfVar44 = pfVar45;
                    }
                  }
                }
                pfVar10 = (float *)pfVar23[1];
                pfVar27 = (float *)pfVar36[1];
                fVar39 = *pfVar10;
                fVar22 = *pfVar27;
                fVar42 = *(float *)pfVar44[1];
                if ((int)fVar39 < (int)fVar22) {
                  if ((int)fVar42 <= (int)fVar22) {
                    if ((int)fVar39 < (int)fVar42) goto LAB_003851ce;
LAB_0038557e:
                    pfVar36 = pfVar23;
                    pfVar27 = pfVar10;
                  }
                }
                else if ((int)fVar22 <= (int)fVar42) {
                  if ((int)fVar39 < (int)fVar42) goto LAB_0038557e;
LAB_003851ce:
                  pfVar36 = pfVar44;
                  pfVar27 = (float *)pfVar44[1];
                }
                if (pfVar19 != pfVar36) {
                  pfVar44 = (float *)*pfVar36;
                  pfVar10 = (float *)*pfVar19;
                  fVar22 = pfVar19[1];
                }
                pfVar23 = pfVar19 + 4;
                bVar46 = false;
                if (pfVar19 != pfVar36) {
                  *pfVar36 = (float)pfVar10;
                  pfVar36[1] = fVar22;
                  *pfVar19 = (float)pfVar44;
                  pfVar19[1] = (float)pfVar27;
                }
                pfVar36 = pfVar45;
                pfVar44 = pfVar45;
                pfVar27 = pfVar26;
                for (; pfVar10 = pfVar23 + -2, pfVar10 <= pfVar36; pfVar23 = pfVar23 + 2) {
                  piVar9 = (int *)pfVar23[-1];
                  HintPreloadData(pfVar23 + 7);
                  iVar33 = *(int *)pfVar19[1];
                  if (iVar33 < *piVar9) {
                    iVar34 = *(int *)pfVar36[1];
                    pfVar24 = pfVar36;
                    if (iVar33 <= iVar34) {
                      do {
                        pfVar36 = pfVar24 + -2;
                        if (iVar34 <= iVar33) {
                          bVar47 = pfVar24 < pfVar44;
                          if (bVar47) {
                            pfVar43 = (float *)*pfVar44;
                            fVar39 = pfVar44[1];
                            fVar22 = pfVar24[1];
                            *pfVar44 = *pfVar24;
                            pfVar44[1] = fVar22;
                            pfVar24[1] = fVar39;
                          }
                          pfVar44 = pfVar44 + -2;
                          bVar46 = true;
                          if (bVar47) {
                            *pfVar24 = (float)pfVar43;
                          }
                        }
                        if (pfVar36 < pfVar10) goto LAB_003853f8;
                        iVar34 = *(int *)pfVar24[-1];
                        iVar33 = *(int *)pfVar19[1];
                        pfVar24 = pfVar36;
                      } while (iVar33 <= iVar34);
                      piVar9 = (int *)pfVar23[-1];
                    }
                    fVar22 = pfVar36[1];
                    bVar46 = true;
                    pfVar43 = (float *)pfVar23[-2];
                    pfVar24 = pfVar36 + -2;
                    *pfVar10 = *pfVar36;
                    pfVar23[-1] = fVar22;
                    *pfVar36 = (float)pfVar43;
                    pfVar36[1] = (float)piVar9;
                  }
                  else {
                    pfVar24 = pfVar36;
                    if (iVar33 <= *piVar9) {
                      if (pfVar27 < pfVar10) {
                        fVar42 = *pfVar27;
                        fVar39 = pfVar27[1];
                        fVar22 = pfVar23[-1];
                        *pfVar27 = *pfVar10;
                        pfVar27[1] = fVar22;
                        pfVar23[-2] = fVar42;
                        pfVar23[-1] = fVar39;
                      }
                      pfVar27 = pfVar27 + 2;
                      bVar46 = true;
                    }
                  }
                  pfVar36 = pfVar24;
                }
LAB_003853f8:
                if (!bVar46) break;
                iVar34 = (int)pfVar27 - (int)pfVar19 >> 3;
                iVar33 = (int)pfVar10 - (int)pfVar27 >> 3;
                if (iVar33 <= iVar34) {
                  iVar34 = iVar33;
                }
                if (0 < iVar34) {
                  pfVar27 = pfVar10 + iVar34 * -2;
                  pfVar24 = pfVar19 + 1;
                  do {
                    fVar42 = pfVar24[-1];
                    fVar22 = pfVar27[1];
                    pfVar35 = pfVar27 + 2;
                    fVar39 = *pfVar24;
                    pfVar24[-1] = *pfVar27;
                    *pfVar24 = fVar22;
                    pfVar27[1] = fVar39;
                    *pfVar27 = fVar42;
                    pfVar27 = pfVar35;
                    pfVar43 = pfVar36;
                    pfVar24 = pfVar24 + 2;
                  } while (pfVar10 != pfVar35);
                }
                iVar13 = (int)pfVar45 - (int)pfVar44 >> 3;
                iVar34 = (int)pfVar44 - (int)pfVar36 >> 3;
                if (iVar34 <= iVar13) {
                  iVar13 = iVar34;
                }
                if (0 < iVar13) {
                  pfVar44 = pfVar45 + iVar13 * -2;
                  pfVar23 = pfVar23 + -1;
                  do {
                    pfVar36 = pfVar44 + 2;
                    fVar42 = pfVar23[-1];
                    fVar39 = *pfVar23;
                    fVar22 = pfVar44[3];
                    pfVar23[-1] = *pfVar36;
                    *pfVar23 = fVar22;
                    pfVar44[3] = fVar39;
                    pfVar44[2] = fVar42;
                    pfVar44 = pfVar36;
                    pfVar23 = pfVar23 + 2;
                  } while (pfVar36 != pfVar45);
                }
                if (iVar33 < 2) {
                  if (iVar34 < 2) goto LAB_003856d0;
                  pfVar19 = pfVar45 + iVar34 * -2 + 2;
                  pfVar26 = pfVar19 + 2;
                }
                else if (iVar34 < 2) {
                  pfVar45 = pfVar19 + (iVar33 + 0x1fffffff) * 2;
                }
                else if (iVar34 < iVar33) {
                  local_270 = local_270 + 1;
                  local_1b0[local_270 * 2] = pfVar19;
                  pfVar23 = pfVar19 + (iVar33 + 0x1fffffff) * 2;
                  pfVar19 = pfVar45 + iVar34 * -2 + 2;
                  pfVar26 = pfVar19 + 2;
                  local_1b0[local_270 * 2 + 1] = pfVar23;
                }
                else {
                  local_270 = local_270 + 1;
                  local_1b0[local_270 * 2] = pfVar45 + iVar34 * -2 + 2;
                  local_1b0[local_270 * 2 + 1] = pfVar45;
                  pfVar45 = pfVar19 + (iVar33 + 0x1fffffff) * 2;
                }
              }
              for (; pfVar26 <= pfVar45; pfVar26 = pfVar26 + 2) {
                if (pfVar19 < pfVar26) {
                  piVar9 = (int *)pfVar26[1];
                  HintPreloadData(pfVar26 + 0x11);
                  pfVar44 = pfVar26;
                  pfVar23 = pfVar26;
                  if (*piVar9 < *(int *)pfVar26[-1]) {
                    do {
                      pfVar36 = pfVar44 + -2;
                      fVar39 = *pfVar23;
                      fVar22 = pfVar44[-1];
                      *pfVar23 = *pfVar36;
                      pfVar23[1] = fVar22;
                      pfVar44[-1] = (float)piVar9;
                      pfVar44[-2] = fVar39;
                      if (pfVar36 <= pfVar19) break;
                      piVar9 = (int *)pfVar44[-1];
                      pfVar27 = pfVar44 + -3;
                      pfVar44 = pfVar36;
                      pfVar23 = pfVar23 + -2;
                    } while (*piVar9 < *(int *)*pfVar27);
                  }
                }
              }
LAB_003856d0:
              local_1b0[1] = local_2b8 + (uVar12 + 0x1fffffff) * 2;
            } while (local_270 != -1);
          }
          iVar33 = 1;
          pfVar43 = local_2b8;
          while (iVar33 < (int)local_288) {
            pfVar26 = pfVar43 + 3;
            iVar33 = iVar33 + 1;
            pfVar19 = pfVar43 + 1;
            pfVar43 = pfVar43 + 2;
            if (*(int *)*pfVar26 != *(int *)*pfVar19) {
              local_278 = local_278 + 1;
            }
          }
        }
        if (local_28c != 0) {
          uVar12 = param_1[4];
          if (param_1[4] < (int)local_278) {
            uVar12 = local_278;
          }
          param_1[4] = uVar12;
        }
        iVar34 = param_1[0x12];
        iVar33 = param_1[0x13];
        iVar13 = local_260 + local_278;
        *(uint *)(*(int *)(param_1[0x11] + 0x10) + (int)local_25c * 4) = local_278;
        *(int *)(*(int *)(iVar34 + 0x10) + (int)local_25c * 4) = local_260;
        if (*(int *)(iVar33 + 0x18) < iVar13) {
          iVar34 = (*(int *)(iVar33 + 0x18) * 3) / 2;
          if (iVar34 < iVar13) {
            iVar34 = iVar13;
          }
          local_204 = iVar33;
          iVar33 = FUN_002d5058(1,iVar34,4);
          param_1[0x13] = iVar33;
          iVar33 = FUN_002c04cc();
          if (iVar33 < 0) {
            FUN_002c04d0(0xffffffff,s_CvDTreeTrainData__set_data_00474888,"Inner function failed.",
                         "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                        );
            goto LAB_0038583a;
          }
          for (iVar33 = 0; iVar33 != local_260; iVar33 = iVar33 + 1) {
            *(undefined4 *)(*(int *)(param_1[0x13] + 0x10) + iVar33 * 4) =
                 *(undefined4 *)(*(int *)(local_204 + 0x10) + iVar33 * 4);
          }
          pfVar45 = (float *)0x38600b;
          FUN_002d389c(&local_204);
          iVar33 = param_1[0x13];
        }
        iVar33 = *(int *)(iVar33 + 0x10) + local_260 * 4;
        local_260 = iVar13;
        if (param_1[0x10] == 0) {
          uVar12 = 0xffffffff;
          uVar18 = ~*(uint *)*local_2b4;
          for (puVar14 = local_2b4; puVar14 != local_2b4 + (int)local_288; puVar14 = puVar14 + 1) {
            puVar29 = (uint *)*puVar14;
            uVar11 = *puVar29;
            if (uVar18 != uVar11) {
              uVar12 = uVar12 + 1;
              *(uint *)(iVar33 + uVar12 * 4) = uVar11;
            }
            *puVar29 = uVar12;
            uVar18 = uVar11;
          }
          for (pfVar43 = local_288; (int)pfVar43 < param_1[1]; pfVar43 = (float *)((int)pfVar43 + 1)
              ) {
            *(undefined4 *)local_2b4[(int)pfVar43] = 0xffffffff;
          }
          local_278 = (uint)local_288;
        }
        else {
          iVar34 = -1;
          uVar12 = ~*(uint *)local_2b8[1];
          for (local_278 = 0; (float *)local_278 != local_288; local_278 = local_278 + 1) {
            puVar40 = (undefined2 *)local_2b8[local_278 * 2];
            uVar18 = *(uint *)local_2b8[local_278 * 2 + 1];
            if (uVar12 != uVar18) {
              iVar34 = iVar34 + 1;
              *(uint *)(iVar33 + iVar34 * 4) = uVar18;
            }
            *puVar40 = (short)iVar34;
            uVar12 = uVar18;
          }
          iVar34 = param_1[1];
          for (iVar33 = local_278; iVar33 < iVar34; iVar33 = iVar33 + 1) {
            *(undefined2 *)local_2b8[iVar33 * 2] = 0xffff;
          }
        }
LAB_0038579c:
        iVar33 = param_1[3];
LAB_003858c0:
        if ((local_28c < iVar33) && (*(int *)(param_1[0x25] + 0x28) != 0)) {
          *(uint *)(*(int *)(param_1[0x25] + 0x28) + local_28c * 4) = local_278;
          iVar33 = param_1[3];
        }
      }
      else {
        uVar12 = *param_4;
        if ((int)(uVar12 << 0x11) < 0) {
          local_288 = (float *)0x1;
        }
        else {
          pfVar45 = (float *)0x38587d;
          local_288 = (float *)__aeabi_idiv(param_4[1],
                                            ((uVar12 & 0xfff) >> 3) + 1 <<
                                            (0xba50U >> (uVar12 & 7) * 2 & 3));
        }
        bVar46 = (uVar12 & 0xfff) == 4;
        if (bVar46) {
          pfVar45 = (float *)0x0;
          pfVar26 = (float *)param_4[4];
        }
        else {
          pfVar26 = (float *)0x0;
        }
        pfVar19 = (float *)0x0;
        if (!bVar46) {
          pfVar45 = (float *)param_4[4];
        }
        pfVar43 = (float *)0x0;
        local_25c = (float *)param_1[6];
        iVar34 = 0;
LAB_003858ac:
        if (local_28c != iVar33) {
          if ((int)local_25c < 0) {
LAB_00385a40:
            if (param_1[0x10] == 0) {
              uVar12 = param_1[1];
              local_26c = (float *)(*(int *)(param_1[0x15] + 0x10) + uVar12 * local_28c * 4);
            }
            else {
              uVar12 = param_1[1];
              local_274 = (float *)(*(int *)(param_1[0x15] + 0x10) + uVar12 * local_28c * 2);
            }
            local_278 = 0;
            pfVar43 = local_2ac;
            for (fVar22 = 0.0; (int)fVar22 < (int)uVar12; fVar22 = (float)((int)fVar22 + 1)) {
              if (local_298 == 0) {
                fVar39 = fVar22;
              }
              else {
                fVar39 = *(float *)(local_298 + (int)fVar22 * 4);
              }
              if ((iVar34 == 0) || (*(char *)(iVar34 + (int)pfVar19 * (int)fVar39) == '\0')) {
                if (pfVar26 == (float *)0x0) {
                  fVar39 = *(float *)((int)local_288 * 4 * (int)fVar39 + (int)pfVar45);
                }
                else {
                  fVar39 = (float)VectorSignedToFloat(*(float *)((int)pfVar26 +
                                                                (int)local_288 * 4 * (int)fVar39),
                                                      (byte)(in_fpscr >> 0x16) & 3);
                }
                uVar18 = in_fpscr & 0xfffffff | (uint)(ABS(fVar39) < 1.7014117e+38) << 0x1f;
                in_fpscr = uVar18 | (uint)NAN(ABS(fVar39)) << 0x1c;
                if ((byte)(uVar18 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
                  sprintf((char *)local_1b0,
                          "%d-th value of %d-th (ordered) variable (=%g) is too large",(int)fVar22,
                          local_28c,(double)fVar39);
                  FUN_002c04d0(0xfffffffb,s_CvDTreeTrainData__set_data_00474888,local_1b0,
                               "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                              );
                  goto LAB_0038583a;
                }
                local_278 = local_278 + 1;
              }
              else {
                fVar39 = 1.7014117e+38;
              }
              if (param_1[0x10] == 0) {
                local_26c[(int)fVar22] = fVar22;
                uVar12 = param_1[1];
              }
              else {
                *(short *)((int)local_274 + (int)fVar22 * 2) = SUB42(fVar22,0);
              }
              *pfVar43 = fVar39;
              pfVar43 = pfVar43 + 1;
            }
            if (param_1[0x10] == 0) {
              if (1 < uVar12) {
                local_1b0[0] = local_26c;
                iVar33 = 0;
                do {
                  pfVar45 = local_1b0[iVar33 * 2];
                  iVar34 = iVar33 + -1;
                  pfVar43 = local_1b0[iVar33 * 2 + 1];
                  local_288 = pfVar45 + 1;
                  while (iVar33 = ((int)pfVar43 - (int)pfVar45 >> 2) + 1, 7 < iVar33) {
                    if (iVar33 < 0x29) {
                      pfVar19 = pfVar43;
                    }
                    pfVar26 = pfVar45 + (iVar33 >> 1);
                    if (iVar33 < 0x29) {
                      pfVar23 = pfVar45;
                    }
                    else {
                      iVar33 = iVar33 >> 3;
                      pfVar23 = pfVar45 + iVar33;
                      fVar42 = local_2ac[(int)*pfVar45];
                      fVar39 = local_2ac[(int)pfVar45[iVar33]];
                      in_fpscr = in_fpscr & 0xfffffff;
                      fVar22 = local_2ac[(int)pfVar23[iVar33]];
                      uVar11 = in_fpscr | (uint)(fVar39 < fVar22) << 0x1f |
                               (uint)(fVar39 == fVar22) << 0x1e | (uint)(fVar22 <= fVar39) << 0x1d;
                      uVar18 = uVar11 | (uint)(NAN(fVar39) || NAN(fVar22)) << 0x1c;
                      bVar48 = (byte)(uVar11 >> 0x18);
                      if ((int)(in_fpscr | (uint)(fVar42 < fVar39) << 0x1f |
                                (uint)(fVar42 == fVar39) << 0x1e | (uint)(fVar39 <= fVar42) << 0x1d)
                          < 0) {
                        if (-1 < (int)uVar11) {
                          uVar18 = in_fpscr | (uint)(fVar42 < fVar22) << 0x1f |
                                   (uint)(fVar42 == fVar22) << 0x1e |
                                   (uint)(fVar22 <= fVar42) << 0x1d;
                          if ((int)uVar18 < 0) {
                            pfVar23 = pfVar23 + iVar33;
                          }
                          else {
                            pfVar23 = pfVar45;
                          }
                        }
                      }
                      else if ((bool)(bVar48 >> 6 & 1) ||
                               bVar48 >> 7 != ((byte)(uVar18 >> 0x1c) & 1)) {
                        uVar18 = in_fpscr | (uint)(fVar42 < fVar22) << 0x1f |
                                 (uint)(fVar42 == fVar22) << 0x1e | (uint)(fVar22 <= fVar42) << 0x1d
                        ;
                        if ((int)uVar18 < 0) {
                          pfVar23 = pfVar45;
                        }
                        else {
                          pfVar23 = pfVar23 + iVar33;
                        }
                      }
                      fVar39 = local_2ac[(int)*pfVar26];
                      fVar42 = local_2ac[(int)pfVar26[-iVar33]];
                      fVar22 = local_2ac[(int)pfVar26[iVar33]];
                      uVar18 = uVar18 & 0xfffffff;
                      uVar30 = uVar18 | (uint)(fVar39 < fVar22) << 0x1f |
                               (uint)(fVar39 == fVar22) << 0x1e | (uint)(fVar22 <= fVar39) << 0x1d;
                      uVar11 = uVar30 | (uint)(NAN(fVar39) || NAN(fVar22)) << 0x1c;
                      bVar48 = (byte)(uVar30 >> 0x18);
                      if ((int)(uVar18 | (uint)(fVar42 < fVar39) << 0x1f |
                                (uint)(fVar42 == fVar39) << 0x1e | (uint)(fVar39 <= fVar42) << 0x1d)
                          < 0) {
                        if (-1 < (int)uVar30) {
                          uVar11 = uVar18 | (uint)(fVar42 < fVar22) << 0x1f |
                                   (uint)(fVar42 == fVar22) << 0x1e |
                                   (uint)(fVar22 <= fVar42) << 0x1d;
                          if ((int)uVar11 < 0) {
                            pfVar26 = pfVar26 + iVar33;
                          }
                          else {
                            pfVar26 = pfVar26 + -iVar33;
                          }
                        }
                      }
                      else if ((bool)(bVar48 >> 6 & 1) ||
                               bVar48 >> 7 != ((byte)(uVar11 >> 0x1c) & 1)) {
                        uVar11 = uVar18 | (uint)(fVar42 < fVar22) << 0x1f |
                                 (uint)(fVar42 == fVar22) << 0x1e | (uint)(fVar22 <= fVar42) << 0x1d
                        ;
                        if ((int)uVar11 < 0) {
                          pfVar26 = pfVar26 + -iVar33;
                        }
                        else {
                          pfVar26 = pfVar26 + iVar33;
                        }
                      }
                      pfVar44 = pfVar43 + iVar33 * -2;
                      fVar39 = local_2ac[(int)pfVar43[-iVar33]];
                      fVar42 = local_2ac[(int)*pfVar44];
                      uVar11 = uVar11 & 0xfffffff;
                      fVar22 = local_2ac[(int)*pfVar43];
                      uVar18 = uVar11 | (uint)(fVar39 < fVar22) << 0x1f |
                               (uint)(fVar39 == fVar22) << 0x1e | (uint)(fVar22 <= fVar39) << 0x1d;
                      in_fpscr = uVar18 | (uint)(NAN(fVar39) || NAN(fVar22)) << 0x1c;
                      bVar48 = (byte)(uVar18 >> 0x18);
                      pfVar19 = pfVar43 + -iVar33;
                      if ((int)(uVar11 | (uint)(fVar42 < fVar39) << 0x1f |
                                (uint)(fVar42 == fVar39) << 0x1e | (uint)(fVar39 <= fVar42) << 0x1d)
                          < 0) {
                        if (-1 < (int)uVar18) {
                          in_fpscr = uVar11 | (uint)(fVar42 < fVar22) << 0x1f |
                                     (uint)(fVar42 == fVar22) << 0x1e |
                                     (uint)(fVar22 <= fVar42) << 0x1d;
                          if ((int)in_fpscr < 0) {
                            pfVar19 = pfVar43;
                          }
                          else {
                            pfVar19 = pfVar44;
                          }
                        }
                      }
                      else if ((bool)(bVar48 >> 6 & 1) ||
                               bVar48 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
                        in_fpscr = uVar11 | (uint)(fVar42 < fVar22) << 0x1f |
                                   (uint)(fVar42 == fVar22) << 0x1e |
                                   (uint)(fVar22 <= fVar42) << 0x1d;
                        if ((int)in_fpscr < 0) {
                          pfVar19 = pfVar44;
                        }
                        else {
                          pfVar19 = pfVar43;
                        }
                      }
                    }
                    fVar22 = *pfVar26;
                    fVar42 = local_2ac[(int)fVar22];
                    fVar51 = local_2ac[(int)*pfVar23];
                    uVar18 = in_fpscr & 0xfffffff;
                    fVar39 = local_2ac[(int)*pfVar19];
                    uVar11 = uVar18 | (uint)(fVar42 < fVar39) << 0x1f |
                             (uint)(fVar42 == fVar39) << 0x1e | (uint)(fVar39 <= fVar42) << 0x1d;
                    in_fpscr = uVar11 | (uint)(NAN(fVar42) || NAN(fVar39)) << 0x1c;
                    bVar48 = (byte)(uVar11 >> 0x18);
                    if ((int)(uVar18 | (uint)(fVar51 < fVar42) << 0x1f |
                              (uint)(fVar51 == fVar42) << 0x1e | (uint)(fVar42 <= fVar51) << 0x1d) <
                        0) {
                      if (-1 < (int)uVar11) {
                        in_fpscr = uVar18 | (uint)(fVar51 < fVar39) << 0x1f |
                                   (uint)(fVar51 == fVar39) << 0x1e |
                                   (uint)(fVar39 <= fVar51) << 0x1d;
                        if ((int)in_fpscr < 0) goto LAB_00386af8;
LAB_00386dfc:
                        fVar22 = *pfVar23;
                        pfVar26 = pfVar23;
                      }
                    }
                    else if ((bool)(bVar48 >> 6 & 1) ||
                             bVar48 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
                      in_fpscr = uVar18 | (uint)(fVar51 < fVar39) << 0x1f |
                                 (uint)(fVar51 == fVar39) << 0x1e | (uint)(fVar39 <= fVar51) << 0x1d
                      ;
                      if ((int)in_fpscr < 0) goto LAB_00386dfc;
LAB_00386af8:
                      fVar22 = *pfVar19;
                      pfVar26 = pfVar19;
                    }
                    bVar46 = false;
                    if (pfVar45 != pfVar26) {
                      *pfVar26 = *pfVar45;
                      *pfVar45 = fVar22;
                    }
                    pfVar26 = local_288;
                    pfVar23 = pfVar43;
                    pfVar44 = pfVar43;
                    pfVar36 = local_288;
                    while (pfVar26 <= pfVar44) {
                      pfVar19 = local_2ac + (int)*pfVar26;
                      fVar22 = local_2ac[(int)*pfVar45];
                      fVar39 = *pfVar19;
                      uVar18 = in_fpscr & 0xfffffff;
                      uVar11 = uVar18 | (uint)(fVar22 < fVar39) << 0x1f |
                               (uint)(fVar22 == fVar39) << 0x1e | (uint)(fVar39 <= fVar22) << 0x1d;
                      in_fpscr = uVar11 | (uint)(NAN(fVar22) || NAN(fVar39)) << 0x1c;
                      if ((int)uVar11 < 0) {
                        fVar39 = *pfVar44;
                        fVar42 = local_2ac[(int)fVar39];
                        in_fpscr = uVar18 | (uint)(fVar42 < fVar22) << 0x1f |
                                   (uint)(fVar42 == fVar22) << 0x1e |
                                   (uint)(fVar22 <= fVar42) << 0x1d;
                        pfVar27 = pfVar23;
                        pfVar10 = pfVar44;
                        while (pfVar23 = pfVar27, -1 < (int)in_fpscr) {
                          uVar18 = in_fpscr & 0xfffffff;
                          in_fpscr = uVar18 | (uint)(fVar22 < fVar42) << 0x1f |
                                     (uint)(fVar22 == fVar42) << 0x1e |
                                     (uint)(fVar42 <= fVar22) << 0x1d;
                          if (-1 < (int)in_fpscr) {
                            bVar46 = true;
                            pfVar23 = pfVar27 + -1;
                            if (pfVar10 < pfVar27) {
                              fVar22 = *pfVar27;
                              *pfVar27 = fVar39;
                              *pfVar10 = fVar22;
                              pfVar23 = pfVar27 + -1;
                            }
                          }
                          pfVar44 = pfVar10 + -1;
                          if (pfVar44 < pfVar26) goto LAB_00386b1a;
                          fVar39 = *pfVar44;
                          pfVar19 = local_2ac + (int)fVar39;
                          fVar42 = *pfVar19;
                          fVar22 = local_2ac[(int)*pfVar45];
                          pfVar27 = pfVar23;
                          pfVar10 = pfVar44;
                          in_fpscr = uVar18 | (uint)(fVar42 < fVar22) << 0x1f |
                                     (uint)(fVar42 == fVar22) << 0x1e |
                                     (uint)(fVar22 <= fVar42) << 0x1d;
                        }
                        fVar22 = *pfVar26;
                        bVar46 = true;
                        *pfVar26 = fVar39;
                        pfVar44 = pfVar10 + -1;
                        *pfVar10 = fVar22;
                        pfVar26 = pfVar26 + 1;
                      }
                      else {
                        pfVar27 = pfVar36;
                        if ((bool)((byte)(uVar11 >> 0x1e) & 1) ||
                            ((byte)(in_fpscr >> 0x1c) & 1) != 0) {
                          bVar46 = true;
                          pfVar27 = pfVar36 + 1;
                          if (pfVar36 < pfVar26) {
                            fVar22 = *pfVar36;
                            *pfVar36 = *pfVar26;
                            *pfVar26 = fVar22;
                            pfVar27 = pfVar36 + 1;
                          }
                        }
                        pfVar26 = pfVar26 + 1;
                        pfVar36 = pfVar27;
                      }
                    }
LAB_00386b1a:
                    if (!bVar46) break;
                    pfVar27 = (float *)((int)pfVar36 - (int)pfVar45 >> 2);
                    pfVar19 = (float *)((int)pfVar26 - (int)pfVar36 >> 2);
                    if ((int)pfVar19 <= (int)pfVar27) {
                      pfVar27 = pfVar19;
                    }
                    if (0 < (int)pfVar27) {
                      if ((int)pfVar27 < 9) {
                        iVar33 = 0;
                      }
                      else {
                        iVar33 = 0;
                        pfVar36 = pfVar45 + 0x11;
                        pfVar10 = pfVar26 + (0x11 - (int)pfVar27);
                        do {
                          iVar33 = iVar33 + 8;
                          fVar22 = pfVar36[-0x11];
                          HintPreloadData(pfVar10);
                          pfVar36[-0x11] = pfVar10[-0x11];
                          HintPreloadData(pfVar36);
                          pfVar24 = pfVar36 + 8;
                          pfVar10[-0x11] = fVar22;
                          fVar22 = pfVar36[-0x10];
                          pfVar36[-0x10] = pfVar10[-0x10];
                          pfVar10[-0x10] = fVar22;
                          fVar22 = pfVar36[-0xf];
                          pfVar36[-0xf] = pfVar10[-0xf];
                          pfVar10[-0xf] = fVar22;
                          fVar22 = pfVar36[-0xe];
                          pfVar36[-0xe] = pfVar10[-0xe];
                          pfVar10[-0xe] = fVar22;
                          fVar22 = pfVar36[-0xd];
                          pfVar36[-0xd] = pfVar10[-0xd];
                          pfVar10[-0xd] = fVar22;
                          fVar22 = pfVar36[-0xc];
                          pfVar36[-0xc] = pfVar10[-0xc];
                          pfVar10[-0xc] = fVar22;
                          fVar22 = pfVar36[-0xb];
                          pfVar36[-0xb] = pfVar10[-0xb];
                          pfVar10[-0xb] = fVar22;
                          fVar22 = pfVar36[-10];
                          pfVar36[-10] = pfVar10[-10];
                          pfVar10[-10] = fVar22;
                          pfVar36 = pfVar24;
                          pfVar10 = pfVar10 + 8;
                        } while (pfVar24 != pfVar45 + ((int)pfVar27 - 9U & 0xfffffff8) + 0x19);
                      }
                      pfVar36 = pfVar26 + (iVar33 - (int)pfVar27);
                      pfVar10 = pfVar45 + iVar33;
                      do {
                        fVar22 = *pfVar10;
                        iVar33 = iVar33 + 1;
                        *pfVar10 = *pfVar36;
                        *pfVar36 = fVar22;
                        pfVar36 = pfVar36 + 1;
                        pfVar10 = pfVar10 + 1;
                      } while (iVar33 < (int)pfVar27);
                    }
                    iVar33 = (int)pfVar43 - (int)pfVar23 >> 2;
                    iVar13 = (int)pfVar23 - (int)pfVar44 >> 2;
                    if (iVar13 <= iVar33) {
                      iVar33 = iVar13;
                    }
                    if (0 < iVar33) {
                      if (iVar33 < 9) {
                        iVar32 = 0;
                      }
                      else {
                        iVar32 = 0;
                        pfVar23 = pfVar43 + (0x11 - iVar33);
                        pfVar44 = pfVar26 + 0x10;
                        do {
                          fVar22 = pfVar44[-0x10];
                          iVar32 = iVar32 + 8;
                          HintPreloadData(pfVar23);
                          HintPreloadData(pfVar44);
                          pfVar44[-0x10] = pfVar23[-0x10];
                          pfVar23[-0x10] = fVar22;
                          fVar22 = pfVar44[-0xf];
                          pfVar44[-0xf] = pfVar23[-0xf];
                          pfVar23[-0xf] = fVar22;
                          fVar22 = pfVar44[-0xe];
                          pfVar44[-0xe] = pfVar23[-0xe];
                          pfVar23[-0xe] = fVar22;
                          fVar22 = pfVar44[-0xd];
                          pfVar44[-0xd] = pfVar23[-0xd];
                          pfVar23[-0xd] = fVar22;
                          fVar22 = pfVar44[-0xc];
                          pfVar44[-0xc] = pfVar23[-0xc];
                          pfVar23[-0xc] = fVar22;
                          fVar22 = pfVar44[-0xb];
                          pfVar44[-0xb] = pfVar23[-0xb];
                          pfVar23[-0xb] = fVar22;
                          fVar22 = pfVar44[-10];
                          pfVar44[-10] = pfVar23[-10];
                          pfVar23[-10] = fVar22;
                          fVar22 = pfVar44[-9];
                          pfVar44[-9] = pfVar23[-9];
                          pfVar23[-9] = fVar22;
                          pfVar23 = pfVar23 + 8;
                          pfVar44 = pfVar44 + 8;
                        } while (iVar32 != (iVar33 - 9U & 0xfffffff8) + 8);
                      }
                      pfVar23 = pfVar43 + (iVar32 - iVar33);
                      pfVar26 = pfVar26 + iVar32;
                      do {
                        fVar22 = *pfVar26;
                        iVar32 = iVar32 + 1;
                        *pfVar26 = pfVar23[1];
                        pfVar23 = pfVar23 + 1;
                        *pfVar23 = fVar22;
                        pfVar26 = pfVar26 + 1;
                      } while (iVar32 < iVar33);
                    }
                    if ((int)pfVar19 < 2) {
                      if (iVar13 < 2) goto LAB_00386eee;
                      pfVar45 = pfVar43 + (1 - iVar13);
                      local_288 = pfVar43 + (2 - iVar13);
                    }
                    else if (iVar13 < 2) {
                      pfVar43 = pfVar45 + (int)pfVar19 + 0x3fffffff;
                    }
                    else if (iVar13 < (int)pfVar19) {
                      iVar34 = iVar34 + 1;
                      local_1b0[iVar34 * 2] = pfVar45;
                      pfVar26 = pfVar45 + (int)pfVar19 + 0x3fffffff;
                      pfVar45 = pfVar43 + (1 - iVar13);
                      local_1b0[iVar34 * 2 + 1] = pfVar26;
                      local_288 = pfVar43 + (2 - iVar13);
                    }
                    else {
                      iVar34 = iVar34 + 1;
                      pfVar19 = (float *)((int)pfVar19 + 0x3fffffff);
                      local_1b0[iVar34 * 2] = pfVar43 + (1 - iVar13);
                      local_1b0[iVar34 * 2 + 1] = pfVar43;
                      pfVar43 = pfVar45 + (int)pfVar19;
                    }
                  }
                  if (local_288 <= pfVar43) {
                    pfVar19 = pfVar45;
                    do {
                      if (pfVar45 < local_288) {
                        fVar39 = *local_288;
                        fVar22 = *pfVar19;
                        fVar42 = local_2ac[(int)fVar39];
                        fVar51 = local_2ac[(int)fVar22];
                        pfVar23 = local_288;
                        pfVar26 = pfVar19;
                        for (in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar42 < fVar51) << 0x1f |
                                        (uint)(fVar42 == fVar51) << 0x1e |
                                        (uint)(fVar51 <= fVar42) << 0x1d; (int)in_fpscr < 0;
                            in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar42 < fVar51) << 0x1f |
                                       (uint)(fVar42 == fVar51) << 0x1e |
                                       (uint)(fVar51 <= fVar42) << 0x1d) {
                          *pfVar23 = fVar22;
                          *pfVar26 = fVar39;
                          if (pfVar23 + -1 <= pfVar45) break;
                          pfVar26 = pfVar26 + -1;
                          fVar22 = *pfVar26;
                          fVar42 = local_2ac[(int)fVar39];
                          fVar51 = local_2ac[(int)fVar22];
                          pfVar23 = pfVar23 + -1;
                        }
                      }
                      local_288 = local_288 + 1;
                      pfVar19 = pfVar19 + 1;
                    } while (local_288 <= pfVar43);
                  }
LAB_00386eee:
                  iVar33 = iVar34;
                } while (iVar34 != -1);
                pfVar45 = (float *)0xffffffff;
                local_1b0[1] = local_26c + uVar12 + 0x3fffffff;
              }
            }
            else if (1 < uVar12) {
              local_1b0[0] = local_274;
              local_288 = (float *)0x0;
              do {
                pfVar26 = local_1b0[(int)local_288 * 2];
                pfVar43 = local_1b0[(int)local_288 * 2 + 1];
                local_288 = (float *)((int)local_288 + -1);
                local_25c = (float *)((int)pfVar26 + 2);
                pfVar45 = pfVar43;
                while (uVar18 = ((int)pfVar43 - (int)pfVar26 >> 1) + 1, 7 < (int)uVar18) {
                  pfVar44 = (float *)((uVar18 & 0xfffffffe) + (int)pfVar26);
                  pfVar19 = pfVar26;
                  pfVar23 = pfVar43;
                  if (0x28 < (int)uVar18) {
                    iVar33 = (int)uVar18 >> 3;
                    iVar34 = iVar33 * 2;
                    pfVar19 = (float *)((int)pfVar26 + iVar34);
                    fVar42 = local_2ac[*(ushort *)pfVar26];
                    fVar39 = local_2ac[*(ushort *)((int)pfVar26 + iVar33 * 2)];
                    in_fpscr = in_fpscr & 0xfffffff;
                    fVar22 = local_2ac[*(ushort *)((int)pfVar19 + iVar33 * 2)];
                    uVar11 = in_fpscr | (uint)(fVar39 < fVar22) << 0x1f |
                             (uint)(fVar39 == fVar22) << 0x1e | (uint)(fVar22 <= fVar39) << 0x1d;
                    uVar18 = uVar11 | (uint)(NAN(fVar39) || NAN(fVar22)) << 0x1c;
                    bVar48 = (byte)(uVar11 >> 0x18);
                    if ((int)(in_fpscr | (uint)(fVar42 < fVar39) << 0x1f |
                              (uint)(fVar42 == fVar39) << 0x1e | (uint)(fVar39 <= fVar42) << 0x1d) <
                        0) {
                      if (-1 < (int)uVar11) {
                        uVar18 = in_fpscr | (uint)(fVar42 < fVar22) << 0x1f |
                                 (uint)(fVar42 == fVar22) << 0x1e | (uint)(fVar22 <= fVar42) << 0x1d
                        ;
                        if ((int)uVar18 < 0) {
                          pfVar19 = (float *)((int)pfVar19 + iVar34);
                        }
                        else {
                          pfVar19 = pfVar26;
                        }
                      }
                    }
                    else if ((bool)(bVar48 >> 6 & 1) || bVar48 >> 7 != ((byte)(uVar18 >> 0x1c) & 1))
                    {
                      uVar18 = in_fpscr | (uint)(fVar42 < fVar22) << 0x1f |
                               (uint)(fVar42 == fVar22) << 0x1e | (uint)(fVar22 <= fVar42) << 0x1d;
                      if ((int)uVar18 < 0) {
                        pfVar19 = pfVar26;
                      }
                      else {
                        pfVar19 = (float *)((int)pfVar19 + iVar34);
                      }
                    }
                    iVar13 = iVar33 * -2;
                    fVar39 = local_2ac[*(ushort *)pfVar44];
                    fVar42 = local_2ac[*(ushort *)((int)pfVar44 + iVar13)];
                    fVar22 = local_2ac[*(ushort *)((int)pfVar44 + iVar33 * 2)];
                    uVar18 = uVar18 & 0xfffffff;
                    uVar30 = uVar18 | (uint)(fVar39 < fVar22) << 0x1f |
                             (uint)(fVar39 == fVar22) << 0x1e | (uint)(fVar22 <= fVar39) << 0x1d;
                    uVar11 = uVar30 | (uint)(NAN(fVar39) || NAN(fVar22)) << 0x1c;
                    bVar48 = (byte)(uVar30 >> 0x18);
                    if ((int)(uVar18 | (uint)(fVar42 < fVar39) << 0x1f |
                              (uint)(fVar42 == fVar39) << 0x1e | (uint)(fVar39 <= fVar42) << 0x1d) <
                        0) {
                      if (-1 < (int)uVar30) {
                        uVar11 = uVar18 | (uint)(fVar42 < fVar22) << 0x1f |
                                 (uint)(fVar42 == fVar22) << 0x1e | (uint)(fVar22 <= fVar42) << 0x1d
                        ;
                        if ((int)uVar11 < 0) {
                          pfVar44 = (float *)(iVar34 + (int)pfVar44);
                        }
                        else {
                          pfVar44 = (float *)((int)pfVar44 + iVar13);
                        }
                      }
                    }
                    else if ((bool)(bVar48 >> 6 & 1) || bVar48 >> 7 != ((byte)(uVar11 >> 0x1c) & 1))
                    {
                      uVar11 = uVar18 | (uint)(fVar42 < fVar22) << 0x1f |
                               (uint)(fVar42 == fVar22) << 0x1e | (uint)(fVar22 <= fVar42) << 0x1d;
                      if ((int)uVar11 < 0) {
                        pfVar44 = (float *)((int)pfVar44 + iVar13);
                      }
                      else {
                        pfVar44 = (float *)(iVar34 + (int)pfVar44);
                      }
                    }
                    pfVar36 = pfVar43 + -iVar33;
                    fVar39 = local_2ac[*(ushort *)((int)pfVar43 + iVar13)];
                    fVar42 = local_2ac[*(ushort *)pfVar36];
                    uVar11 = uVar11 & 0xfffffff;
                    fVar22 = local_2ac[*(ushort *)pfVar43];
                    uVar18 = uVar11 | (uint)(fVar39 < fVar22) << 0x1f |
                             (uint)(fVar39 == fVar22) << 0x1e | (uint)(fVar22 <= fVar39) << 0x1d;
                    in_fpscr = uVar18 | (uint)(NAN(fVar39) || NAN(fVar22)) << 0x1c;
                    bVar48 = (byte)(uVar18 >> 0x18);
                    pfVar23 = (float *)(iVar13 + (int)pfVar43);
                    if ((int)(uVar11 | (uint)(fVar42 < fVar39) << 0x1f |
                              (uint)(fVar42 == fVar39) << 0x1e | (uint)(fVar39 <= fVar42) << 0x1d) <
                        0) {
                      if (-1 < (int)uVar18) {
                        in_fpscr = uVar11 | (uint)(fVar42 < fVar22) << 0x1f |
                                   (uint)(fVar42 == fVar22) << 0x1e |
                                   (uint)(fVar22 <= fVar42) << 0x1d;
                        if ((int)in_fpscr < 0) {
                          pfVar23 = pfVar43;
                        }
                        else {
                          pfVar23 = pfVar36;
                        }
                      }
                    }
                    else if ((bool)(bVar48 >> 6 & 1) ||
                             bVar48 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
                      in_fpscr = uVar11 | (uint)(fVar42 < fVar22) << 0x1f |
                                 (uint)(fVar42 == fVar22) << 0x1e | (uint)(fVar22 <= fVar42) << 0x1d
                      ;
                      if ((int)in_fpscr < 0) {
                        pfVar23 = pfVar36;
                      }
                      else {
                        pfVar23 = pfVar43;
                      }
                    }
                  }
                  uVar17 = *(ushort *)pfVar44;
                  fVar39 = local_2ac[uVar17];
                  fVar42 = local_2ac[*(ushort *)pfVar19];
                  uVar18 = in_fpscr & 0xfffffff;
                  fVar22 = local_2ac[*(ushort *)pfVar23];
                  uVar11 = uVar18 | (uint)(fVar39 < fVar22) << 0x1f |
                           (uint)(fVar39 == fVar22) << 0x1e | (uint)(fVar22 <= fVar39) << 0x1d;
                  in_fpscr = uVar11 | (uint)(NAN(fVar39) || NAN(fVar22)) << 0x1c;
                  bVar48 = (byte)(uVar11 >> 0x18);
                  if ((int)(uVar18 | (uint)(fVar42 < fVar39) << 0x1f |
                            (uint)(fVar42 == fVar39) << 0x1e | (uint)(fVar39 <= fVar42) << 0x1d) < 0
                     ) {
                    if (-1 < (int)uVar11) {
                      in_fpscr = uVar18 | (uint)(fVar42 < fVar22) << 0x1f |
                                 (uint)(fVar42 == fVar22) << 0x1e | (uint)(fVar22 <= fVar42) << 0x1d
                      ;
                      if ((int)in_fpscr < 0) goto LAB_00386416;
LAB_003866f4:
                      pfVar44 = pfVar19;
                      uVar17 = *(ushort *)pfVar19;
                    }
                  }
                  else if ((bool)(bVar48 >> 6 & 1) || bVar48 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))
                  {
                    in_fpscr = uVar18 | (uint)(fVar42 < fVar22) << 0x1f |
                               (uint)(fVar42 == fVar22) << 0x1e | (uint)(fVar22 <= fVar42) << 0x1d;
                    if ((int)in_fpscr < 0) goto LAB_003866f4;
LAB_00386416:
                    pfVar44 = pfVar23;
                    uVar17 = *(ushort *)pfVar23;
                  }
                  iVar33 = 0;
                  if (pfVar26 != pfVar44) {
                    *(ushort *)pfVar44 = *(ushort *)pfVar26;
                    *(ushort *)pfVar26 = uVar17;
                  }
                  pfVar19 = local_25c;
                  pfVar23 = pfVar43;
                  pfVar44 = pfVar43;
                  pfVar36 = local_25c;
                  while (pfVar19 <= pfVar44) {
                    fVar39 = local_2ac[*(ushort *)pfVar26];
                    fVar22 = local_2ac[*(ushort *)pfVar19];
                    uVar18 = in_fpscr & 0xfffffff;
                    uVar11 = uVar18 | (uint)(fVar39 < fVar22) << 0x1f |
                             (uint)(fVar39 == fVar22) << 0x1e | (uint)(fVar22 <= fVar39) << 0x1d;
                    in_fpscr = uVar11 | (uint)(NAN(fVar39) || NAN(fVar22)) << 0x1c;
                    if ((int)uVar11 < 0) {
                      uVar17 = *(ushort *)pfVar44;
                      uVar11 = (uint)uVar17;
                      fVar22 = local_2ac[uVar11];
                      uVar18 = uVar18 | (uint)(fVar39 < fVar22) << 0x1f |
                               (uint)(fVar39 == fVar22) << 0x1e;
                      in_fpscr = uVar18 | (uint)(NAN(fVar39) || NAN(fVar22)) << 0x1c;
                      bVar48 = (byte)(uVar18 >> 0x18);
                      pfVar27 = pfVar23;
                      if ((bool)(bVar48 >> 6 & 1) || bVar48 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))
                      {
                        do {
                          uVar18 = in_fpscr & 0xfffffff;
                          in_fpscr = uVar18 | (uint)(fVar39 < fVar22) << 0x1f |
                                     (uint)(fVar39 == fVar22) << 0x1e |
                                     (uint)(fVar22 <= fVar39) << 0x1d;
                          pfVar23 = pfVar27;
                          if (-1 < (int)in_fpscr) {
                            pfVar23 = (float *)((int)pfVar27 + -2);
                            if (pfVar44 < pfVar27) {
                              uVar17 = *(ushort *)pfVar27;
                              *(ushort *)pfVar27 = (ushort)uVar11;
                              *(ushort *)pfVar44 = uVar17;
                            }
                            iVar33 = 1;
                          }
                          pfVar44 = (float *)((int)pfVar44 + -2);
                          if (pfVar44 < pfVar19) goto LAB_0038643c;
                          uVar17 = *(ushort *)pfVar44;
                          uVar11 = (uint)uVar17;
                          fVar22 = local_2ac[uVar11];
                          fVar39 = local_2ac[*(ushort *)pfVar26];
                          in_fpscr = uVar18 | (uint)(fVar22 < fVar39) << 0x1f |
                                     (uint)(fVar22 == fVar39) << 0x1e |
                                     (uint)(fVar39 <= fVar22) << 0x1d;
                          pfVar27 = pfVar23;
                        } while (-1 < (int)in_fpscr);
                      }
                      uVar3 = *(ushort *)pfVar19;
                      iVar33 = 1;
                      *(ushort *)pfVar19 = uVar17;
                      *(ushort *)pfVar44 = uVar3;
                      pfVar19 = (float *)((int)pfVar19 + 2);
                      pfVar44 = (float *)((int)pfVar44 + -2);
                    }
                    else {
                      pfVar27 = pfVar36;
                      if ((bool)((byte)(uVar11 >> 0x1e) & 1) || ((byte)(in_fpscr >> 0x1c) & 1) != 0)
                      {
                        iVar33 = 1;
                        pfVar27 = (float *)((int)pfVar36 + 2);
                        if (pfVar36 < pfVar19) {
                          uVar17 = *(ushort *)pfVar36;
                          *(ushort *)pfVar36 = *(ushort *)pfVar19;
                          *(ushort *)pfVar19 = uVar17;
                          pfVar27 = (float *)((int)pfVar36 + 2);
                        }
                      }
                      pfVar19 = (float *)((int)pfVar19 + 2);
                      pfVar36 = pfVar27;
                    }
                  }
LAB_0038643c:
                  if (iVar33 == 0) break;
                  uVar30 = (int)pfVar19 - (int)pfVar36 >> 1;
                  uVar11 = (int)pfVar36 - (int)pfVar26 >> 1;
                  uVar18 = uVar30;
                  if ((int)uVar11 <= (int)uVar30) {
                    uVar18 = uVar11;
                  }
                  if (0 < (int)uVar18) {
                    iVar34 = uVar18 * -2;
                    pfVar27 = (float *)((int)pfVar19 + iVar34);
                    pfVar36 = (float *)(iVar34 + 4 + (int)pfVar19);
                    bVar47 = pfVar26 <= pfVar36;
                    bVar46 = pfVar36 == pfVar26;
                    if (bVar47 && !bVar46) {
                      bVar47 = pfVar27 <= pfVar26 + 1;
                      bVar46 = pfVar26 + 1 == pfVar27;
                    }
                    if (uVar18 < 8 || bVar47 && !bVar46) {
                      iVar13 = 0;
                      if (0x10 < (int)uVar18) {
                        pfVar45 = (float *)((int)pfVar26 + (uVar18 - 0x11 >> 4) * 0x20 + 0x42);
                        iVar13 = 0;
                        iVar34 = iVar34 + 0x22 + (int)pfVar19;
                        pfVar36 = (float *)((int)pfVar26 + 0x22);
                        do {
                          iVar13 = iVar13 + 0x10;
                          uVar17 = *(ushort *)((int)pfVar36 + -0x22);
                          HintPreloadData(iVar34);
                          *(ushort *)((int)pfVar36 + -0x22) = *(ushort *)(iVar34 + -0x22);
                          HintPreloadData(pfVar36);
                          pfVar27 = pfVar36 + 8;
                          *(ushort *)(iVar34 + -0x22) = uVar17;
                          uVar17 = *(ushort *)(pfVar36 + -8);
                          *(ushort *)(pfVar36 + -8) = *(ushort *)(iVar34 + -0x20);
                          *(ushort *)(iVar34 + -0x20) = uVar17;
                          uVar17 = *(ushort *)((int)pfVar36 + -0x1e);
                          *(ushort *)((int)pfVar36 + -0x1e) = *(ushort *)(iVar34 + -0x1e);
                          *(ushort *)(iVar34 + -0x1e) = uVar17;
                          uVar17 = *(ushort *)(pfVar36 + -7);
                          *(ushort *)(pfVar36 + -7) = *(ushort *)(iVar34 + -0x1c);
                          *(ushort *)(iVar34 + -0x1c) = uVar17;
                          uVar17 = *(ushort *)((int)pfVar36 + -0x1a);
                          *(ushort *)((int)pfVar36 + -0x1a) = *(ushort *)(iVar34 + -0x1a);
                          *(ushort *)(iVar34 + -0x1a) = uVar17;
                          uVar17 = *(ushort *)(pfVar36 + -6);
                          *(ushort *)(pfVar36 + -6) = *(ushort *)(iVar34 + -0x18);
                          *(ushort *)(iVar34 + -0x18) = uVar17;
                          uVar17 = *(ushort *)((int)pfVar36 + -0x16);
                          *(ushort *)((int)pfVar36 + -0x16) = *(ushort *)(iVar34 + -0x16);
                          *(ushort *)(iVar34 + -0x16) = uVar17;
                          uVar17 = *(ushort *)(pfVar36 + -5);
                          *(ushort *)(pfVar36 + -5) = *(ushort *)(iVar34 + -0x14);
                          *(ushort *)(iVar34 + -0x14) = uVar17;
                          uVar17 = *(ushort *)((int)pfVar36 + -0x12);
                          *(ushort *)((int)pfVar36 + -0x12) = *(ushort *)(iVar34 + -0x12);
                          *(ushort *)(iVar34 + -0x12) = uVar17;
                          uVar17 = *(ushort *)(pfVar36 + -4);
                          *(ushort *)(pfVar36 + -4) = *(ushort *)(iVar34 + -0x10);
                          *(ushort *)(iVar34 + -0x10) = uVar17;
                          uVar17 = *(ushort *)((int)pfVar36 + -0xe);
                          *(ushort *)((int)pfVar36 + -0xe) = *(ushort *)(iVar34 + -0xe);
                          *(ushort *)(iVar34 + -0xe) = uVar17;
                          uVar17 = *(ushort *)(pfVar36 + -3);
                          *(ushort *)(pfVar36 + -3) = *(ushort *)(iVar34 + -0xc);
                          *(ushort *)(iVar34 + -0xc) = uVar17;
                          uVar17 = *(ushort *)((int)pfVar36 + -10);
                          *(ushort *)((int)pfVar36 + -10) = *(ushort *)(iVar34 + -10);
                          *(ushort *)(iVar34 + -10) = uVar17;
                          uVar17 = *(ushort *)(pfVar36 + -2);
                          *(ushort *)(pfVar36 + -2) = *(ushort *)(iVar34 + -8);
                          *(ushort *)(iVar34 + -8) = uVar17;
                          uVar17 = *(ushort *)((int)pfVar36 + -6);
                          *(ushort *)((int)pfVar36 + -6) = *(ushort *)(iVar34 + -6);
                          *(ushort *)(iVar34 + -6) = uVar17;
                          uVar17 = *(ushort *)(pfVar36 + -1);
                          *(ushort *)(pfVar36 + -1) = *(ushort *)(iVar34 + -4);
                          *(ushort *)(iVar34 + -4) = uVar17;
                          iVar34 = iVar34 + 0x20;
                          pfVar36 = pfVar27;
                        } while (pfVar27 != pfVar45);
                      }
                      puVar16 = (ushort *)((int)pfVar19 + (iVar13 - uVar18) * 2);
                      puVar37 = (ushort *)((int)pfVar26 + iVar13 * 2);
                      do {
                        uVar17 = *puVar37;
                        iVar13 = iVar13 + 1;
                        *puVar37 = *puVar16;
                        *puVar16 = uVar17;
                        puVar16 = puVar16 + 1;
                        puVar37 = puVar37 + 1;
                      } while (iVar13 < (int)uVar18);
                    }
                    else {
                      iVar13 = ((int)pfVar26 << 0x1e) >> 0x1f;
                      if (-iVar13 == 0) {
                        local_220 = 0;
                      }
                      else {
                        uVar17 = *(ushort *)pfVar26;
                        *(ushort *)pfVar26 = *(ushort *)pfVar27;
                        *(ushort *)pfVar27 = uVar17;
                        local_220 = iVar33;
                      }
                      uVar11 = ((uVar18 + iVar13) - 2 >> 1) + 1;
                      iVar32 = uVar11 * 2;
                      puVar37 = (ushort *)(iVar13 * -2 + (int)pfVar26);
                      pfVar45 = (float *)(puVar37 + -2);
                      uVar41 = 0;
                      pfVar36 = (float *)(iVar34 + iVar13 * -2 + (int)pfVar19);
                      puVar16 = (ushort *)((int)pfVar19 + (-iVar13 - uVar18) * 2);
                      do {
                        uVar41 = uVar41 + 1;
                        pfVar45 = pfVar45 + 1;
                        fVar22 = *pfVar45;
                        *(undefined4 *)puVar37 = *(undefined4 *)puVar16;
                        *pfVar36 = fVar22;
                        pfVar36 = pfVar36 + 1;
                        puVar16 = puVar16 + 2;
                        puVar37 = puVar37 + 2;
                      } while (uVar41 < uVar11);
                      local_220 = local_220 + iVar32;
                      if (iVar32 != uVar18 + iVar13) {
                        uVar17 = *(ushort *)((int)pfVar26 + local_220 * 2);
                        *(ushort *)((int)pfVar26 + local_220 * 2) =
                             *(ushort *)((int)pfVar19 + (local_220 - uVar18) * 2);
                        *(ushort *)((int)pfVar19 + (local_220 - uVar18) * 2) = uVar17;
                      }
                    }
                  }
                  uVar18 = (int)pfVar43 - (int)pfVar23 >> 1;
                  uVar11 = (int)pfVar23 - (int)pfVar44 >> 1;
                  if ((int)uVar11 <= (int)uVar18) {
                    uVar18 = uVar11;
                  }
                  if (0 < (int)uVar18) {
                    iVar34 = uVar18 * -2;
                    pfVar44 = (float *)(iVar34 + 2 + (int)pfVar43);
                    pfVar23 = (float *)(iVar34 + 6 + (int)pfVar43);
                    bVar47 = pfVar19 <= pfVar23;
                    bVar46 = pfVar23 == pfVar19;
                    if (bVar47 && !bVar46) {
                      bVar47 = pfVar44 <= pfVar19 + 1;
                      bVar46 = pfVar19 + 1 == pfVar44;
                    }
                    if (uVar18 < 8 || bVar47 && !bVar46) {
                      puVar16 = (ushort *)((int)pfVar19 + -2);
                      pfVar19 = (float *)(iVar34 + (int)pfVar43);
                      do {
                        uVar17 = puVar16[1];
                        puVar16 = puVar16 + 1;
                        *puVar16 = *(ushort *)((int)pfVar19 + 2);
                        pfVar19 = (float *)((int)pfVar19 + 2);
                        *(ushort *)pfVar19 = uVar17;
                      } while (pfVar43 != pfVar19);
                    }
                    else {
                      iVar34 = ((int)pfVar19 << 0x1e) >> 0x1f;
                      if (-iVar34 == 0) {
                        iVar33 = 0;
                      }
                      else {
                        uVar17 = *(ushort *)pfVar19;
                        *(ushort *)pfVar19 = *(ushort *)((int)pfVar43 + (1 - uVar18) * 2);
                        *(ushort *)((int)pfVar43 + (1 - uVar18) * 2) = uVar17;
                      }
                      puVar31 = (ushort *)((int)pfVar19 + iVar34 * -2);
                      puVar16 = puVar31 + -2;
                      uVar41 = ((uVar18 + iVar34) - 2 >> 1) + 1;
                      puVar37 = (ushort *)((int)pfVar43 + (uVar18 * 0x7fffffff + -iVar34 + 1) * 2);
                      iVar13 = uVar41 * 2;
                      uVar21 = 0;
                      puVar38 = puVar37;
                      do {
                        puVar16 = puVar16 + 2;
                        uVar15 = *(undefined4 *)puVar16;
                        uVar21 = uVar21 + 1;
                        *(undefined4 *)puVar31 = *(undefined4 *)puVar38;
                        *(undefined4 *)puVar37 = uVar15;
                        puVar37 = puVar37 + 2;
                        puVar31 = puVar31 + 2;
                        puVar38 = puVar38 + 2;
                      } while (uVar21 < uVar41);
                      iVar33 = iVar33 + iVar13;
                      pfVar45 = pfVar19;
                      if (iVar13 != uVar18 + iVar34) {
                        uVar17 = *(ushort *)((int)pfVar19 + iVar33 * 2);
                        iVar34 = (iVar33 - uVar18) + 1;
                        *(ushort *)((int)pfVar19 + iVar33 * 2) =
                             *(ushort *)((int)pfVar43 + iVar34 * 2);
                        *(ushort *)((int)pfVar43 + iVar34 * 2) = uVar17;
                      }
                    }
                  }
                  if ((int)uVar30 < 2) {
                    if ((int)uVar11 < 2) goto LAB_00386964;
                    pfVar26 = (float *)((int)pfVar43 + uVar11 * -2 + 2);
                    local_25c = (float *)((int)pfVar43 + uVar11 * -2 + 4);
                  }
                  else if ((int)uVar11 < 2) {
                    pfVar43 = (float *)((int)pfVar26 + (uVar30 + 0x7fffffff) * 2);
                  }
                  else if ((int)uVar11 < (int)uVar30) {
                    local_288 = (float *)((int)local_288 + 1);
                    pfVar19 = (float *)((int)pfVar26 + (uVar30 + 0x7fffffff) * 2);
                    local_1b0[(int)local_288 * 2] = pfVar26;
                    pfVar26 = (float *)((int)pfVar43 + uVar11 * -2 + 2);
                    local_1b0[(int)local_288 * 2 + 1] = pfVar19;
                    local_25c = (float *)((int)pfVar43 + uVar11 * -2 + 4);
                  }
                  else {
                    local_288 = (float *)((int)local_288 + 1);
                    local_1b0[(int)local_288 * 2] = (float *)((int)pfVar43 + uVar11 * -2 + 2);
                    local_1b0[(int)local_288 * 2 + 1] = pfVar43;
                    pfVar43 = (float *)((int)pfVar26 + (uVar30 + 0x7fffffff) * 2);
                  }
                }
                pfVar45 = pfVar43;
                if (local_25c <= pfVar43) {
                  pfVar19 = pfVar26;
                  do {
                    if (pfVar26 < local_25c) {
                      uVar17 = *(ushort *)local_25c;
                      uVar18 = (uint)*(ushort *)pfVar19;
                      fVar22 = local_2ac[uVar17];
                      fVar39 = local_2ac[uVar18];
                      pfVar44 = local_25c;
                      pfVar23 = pfVar19;
                      for (in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar22 < fVar39) << 0x1f |
                                      (uint)(fVar22 == fVar39) << 0x1e |
                                      (uint)(fVar39 <= fVar22) << 0x1d; (int)in_fpscr < 0;
                          in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar22 < fVar39) << 0x1f |
                                     (uint)(fVar22 == fVar39) << 0x1e |
                                     (uint)(fVar39 <= fVar22) << 0x1d) {
                        *(ushort *)pfVar44 = (ushort)uVar18;
                        *(ushort *)pfVar23 = uVar17;
                        if ((float *)((int)pfVar44 + -2) <= pfVar26) break;
                        pfVar23 = (float *)((int)pfVar23 + -2);
                        uVar18 = (uint)*(ushort *)pfVar23;
                        fVar22 = local_2ac[uVar17];
                        fVar39 = local_2ac[uVar18];
                        pfVar44 = (float *)((int)pfVar44 + -2);
                      }
                    }
                    local_25c = (float *)((int)local_25c + 2);
                    pfVar19 = (float *)((int)pfVar19 + 2);
                  } while (local_25c <= pfVar43);
                }
LAB_00386964:
                local_1b0[1] = (float *)((int)local_274 + (uVar12 + 0x7fffffff) * 2);
              } while (local_288 != (float *)0xffffffff);
            }
            goto LAB_0038579c;
          }
          local_278 = 0;
          goto LAB_003858c0;
        }
        if (*(char *)((int)param_1 + 0x22) != '\0') goto LAB_00385024;
        if ((int)local_25c < 0) goto LAB_00385a40;
      }
    }
    if (param_1[0x10] == 0) {
      iVar34 = param_1[1];
      iVar33 = param_1[0x15];
      local_26c = (float *)(*(int *)(iVar33 + 0x10) + iVar34 * param_1[7] * 4);
    }
    else {
      iVar34 = param_1[1];
      iVar33 = param_1[0x15];
      local_274 = (float *)(*(int *)(iVar33 + 0x10) + iVar34 * param_1[7] * 2);
    }
    for (fVar22 = 0.0; (int)fVar22 < iVar34; fVar22 = (float)((int)fVar22 + 1)) {
      if (local_274 == (float *)0x0) {
        if (local_298 == 0) {
          fVar39 = fVar22;
        }
        else {
          fVar39 = *(float *)(local_298 + (int)fVar22 * 4);
        }
        local_26c[(int)fVar22] = fVar39;
        iVar34 = param_1[1];
      }
      else {
        if (local_298 == 0) {
          uVar4 = SUB42(fVar22,0);
        }
        else {
          uVar4 = *(undefined2 *)(local_298 + (int)fVar22 * 4);
        }
        *(undefined2 *)((int)local_274 + (int)fVar22 * 2) = uVar4;
      }
    }
    if (iVar20 != 0) {
      if (param_1[0x10] == 0) {
        iVar32 = *(int *)(iVar33 + 0x10) + iVar34 * (param_1[7] + -1) * 4;
        iVar33 = 0;
        iVar13 = 0;
        while (iVar33 < iVar34) {
          iVar25 = iVar13 + 1;
          *(int *)(iVar32 + iVar33 * 4) = iVar13;
          iVar33 = iVar33 + 1;
          if (iVar20 <= iVar25) {
            iVar25 = 0;
          }
          iVar13 = iVar25;
          iVar34 = param_1[1];
        }
        local_2b0 = 0;
        while (local_2b0 < iVar34) {
          puVar29 = (uint *)param_1[0x2a];
          local_2b0 = local_2b0 + 1;
          uVar8 = (ulonglong)*puVar29 * 0xf83f630a + (ulonglong)puVar29[1];
          lVar5 = (uVar8 & 0xffffffff) * 0xf83f630a + (uVar8 >> 0x20);
          *(longlong *)puVar29 = lVar5;
          __aeabi_uidivmod((int)uVar8,iVar34);
          uVar15 = *(undefined4 *)(iVar32 + extraout_r1_01 * 4);
          __aeabi_uidivmod((int)lVar5,iVar34);
          *(undefined4 *)(iVar32 + extraout_r1_01 * 4) =
               *(undefined4 *)(iVar32 + extraout_r1_02 * 4);
          *(undefined4 *)(iVar32 + extraout_r1_02 * 4) = uVar15;
          iVar34 = param_1[1];
        }
      }
      else {
        iVar13 = 0;
        iVar32 = *(int *)(iVar33 + 0x10) + iVar34 * (param_1[7] + -1) * 2;
        iVar33 = 0;
        while (iVar13 < iVar34) {
          iVar25 = iVar33 + 1;
          *(short *)(iVar32 + iVar13 * 2) = (short)iVar33;
          iVar13 = iVar13 + 1;
          iVar33 = iVar25;
          if (iVar20 <= iVar25) {
            iVar33 = 0;
          }
        }
        local_2a8 = 0;
        while (local_2a8 < iVar34) {
          puVar29 = (uint *)param_1[0x2a];
          local_2a8 = local_2a8 + 1;
          uVar8 = (ulonglong)*puVar29 * 0xf83f630a + (ulonglong)puVar29[1];
          lVar5 = (uVar8 & 0xffffffff) * 0xf83f630a + (uVar8 >> 0x20);
          *(longlong *)puVar29 = lVar5;
          __aeabi_uidivmod((int)uVar8,iVar34);
          uVar4 = *(undefined2 *)(iVar32 + extraout_r1 * 2);
          __aeabi_uidivmod((int)lVar5,iVar34);
          *(undefined2 *)(iVar32 + extraout_r1 * 2) = *(undefined2 *)(iVar32 + extraout_r1_00 * 2);
          *(undefined2 *)(iVar32 + extraout_r1_00 * 2) = uVar4;
        }
      }
    }
    if (param_1[0x13] != 0) {
      if (local_260 < 1) {
        local_260 = 1;
      }
      *(int *)(param_1[0x13] + 0x18) = local_260;
    }
    if (param_1[4] < 0x22) {
      iVar33 = 0x1c;
    }
    else {
      iVar33 = ((param_1[4] + -0x21 >> 5) + 7) * 4;
    }
    iVar33 = FUN_002dd2f0(0,0x40,iVar33,param_1[0x23]);
    param_1[0x27] = iVar33;
    iVar33 = FUN_002c04cc();
    if (iVar33 < 0) {
      FUN_002c04d0(0xffffffff,s_CvDTreeTrainData__set_data_00474888,"Inner function failed.",
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                  );
    }
    else if (*(char *)((int)param_1 + 0x22) == '\0') {
      *(undefined1 *)((int)param_1 + 0x21) = 0;
LAB_00385eac:
      iVar33 = FUN_002d5058(1,param_1[1],0);
      param_1[0x16] = iVar33;
      iVar33 = FUN_002c04cc();
      if (iVar33 < 0) {
        FUN_002c04d0(0xffffffff,s_CvDTreeTrainData__set_data_00474888,"Inner function failed.",
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                    );
      }
      else {
        iVar33 = FUN_002d5058(1,param_1[1],4);
        param_1[0x17] = iVar33;
        iVar33 = FUN_002c04cc();
        if (iVar33 < 0) {
          FUN_002c04d0(0xffffffff,s_CvDTreeTrainData__set_data_00474888,"Inner function failed.",
                       "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                      );
        }
      }
    }
    else {
      if (param_1[0x22] == 0) {
        *(undefined1 *)((int)param_1 + 0x21) = 0;
      }
      else {
        *(undefined1 *)((int)param_1 + 0x21) = 1;
      }
      iVar33 = FUN_0037d3c0(param_1);
      iVar20 = FUN_002d5058(1,iVar33,6);
      param_1[0x1a] = iVar20;
      iVar20 = FUN_002c04cc();
      if (iVar20 < 0) {
        FUN_002c04d0(0xffffffff,s_CvDTreeTrainData__set_data_00474888,"Inner function failed.",
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                    );
      }
      else {
        dVar50 = 0.0;
        cVar2 = *(char *)((int)param_1 + 0x21);
        for (iVar20 = 0; iVar20 < iVar33; iVar20 = iVar20 + 1) {
          if (cVar2 == '\0') {
            dVar49 = 1.0;
          }
          else {
            fVar22 = *(float *)(param_1[0x22] + iVar20 * 4);
            dVar49 = (double)fVar22;
            if (fVar22 <= 0.0) {
              FUN_002c04d0(0xffffff2d,s_CvDTreeTrainData__set_data_00474888,
                           "Every class weight should be positive",
                           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                          );
              goto LAB_0038583a;
            }
          }
          dVar50 = dVar50 + dVar49;
          *(double *)(*(int *)(param_1[0x1a] + 0x10) + iVar20 * 8) = dVar49;
        }
        if (cVar2 != '\0') {
          FUN_0027f1c0(SUB84(1.0 / dVar50,0),(int)((ulonglong)(1.0 / dVar50) >> 0x20),0,
                       param_1[0x1a]);
        }
        iVar20 = FUN_002d5078(param_1[0x1a]);
        param_1[0x1b] = iVar20;
        iVar20 = FUN_002c04cc();
        if (iVar20 < 0) {
          FUN_002c04d0(0xffffffff,s_CvDTreeTrainData__set_data_00474888,"Inner function failed.",
                       "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                      );
        }
        else {
          iVar33 = FUN_002d5058(1,iVar33,4);
          param_1[0x14] = iVar33;
          iVar33 = FUN_002c04cc();
          if (-1 < iVar33) goto LAB_00385eac;
          FUN_002c04d0(0xffffffff,s_CvDTreeTrainData__set_data_00474888,"Inner function failed.",
                       "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                      );
        }
      }
    }
LAB_0038583a:
    if (local_2ac != (float *)0x0) {
      thunk_FUN_0027f94c(local_2ac);
    }
    if (local_250 != (float *)0x0) {
      thunk_FUN_0027f94c();
    }
    goto LAB_003849a4;
  }
  piVar9 = operator_new(0xac);
  FUN_0038706c(piVar9,param_2,param_3,param_4);
  if (piVar9[3] == param_1[3]) {
    FUN_0029ada0(piVar9[0x19],param_1[0x19],1,0);
    uVar12 = in_fpscr & 0xfffffff | (uint)(in_d0 < 1.1920928955078125e-07) << 0x1f |
             (uint)(in_d0 == 1.1920928955078125e-07) << 0x1e |
             (uint)(1.1920928955078125e-07 <= in_d0) << 0x1d;
    if (-1 < (int)uVar12) goto LAB_00384962;
    FUN_0029ada0(piVar9[0x11],param_1[0x11],1,0);
    uVar12 = uVar12 & 0xfffffff | (uint)(in_d0 < 1.1920928955078125e-07) << 0x1f |
             (uint)(in_d0 == 1.1920928955078125e-07) << 0x1e |
             (uint)(1.1920928955078125e-07 <= in_d0) << 0x1d;
    bVar48 = (byte)(uVar12 >> 0x18);
    if ((-1 < (int)uVar12) ||
       (FUN_0029ada0(piVar9[0x13],param_1[0x13],1,0),
       -1 < (char)(bVar48 & 0xf | (byte)(((uint)(in_d0 < 1.1920928955078125e-07) << 0x1f) >> 0x18) |
                   (byte)(((uint)(in_d0 == 1.1920928955078125e-07) << 0x1e) >> 0x18) |
                  (byte)(((uint)(1.1920928955078125e-07 <= in_d0) << 0x1d) >> 0x18))))
    goto LAB_00384962;
    FUN_002d389c(param_1 + 0x1a);
    FUN_002d389c(param_1 + 0x1b);
    FUN_002d389c(param_1 + 0x15);
    FUN_002d389c(param_1 + 0x16);
    FUN_002d389c(param_1 + 0x17);
    FUN_002defc4(param_1 + 0x24);
    iVar33 = piVar9[0x15];
    iVar20 = piVar9[0x1b];
    pcVar28 = *(code **)(*param_1 + 0x44);
    param_1[0x1a] = piVar9[0x1a];
    param_1[0x15] = iVar33;
    iVar33 = piVar9[0x16];
    iVar34 = piVar9[0x24];
    param_1[0x1b] = iVar20;
    param_1[0x16] = iVar33;
    iVar20 = piVar9[0x17];
    iVar33 = piVar9[0xd];
    param_1[0x24] = iVar34;
    iVar34 = piVar9[0x29];
    param_1[0x17] = iVar20;
    param_1[0xd] = iVar33;
    iVar20 = piVar9[1];
    iVar33 = piVar9[0xe];
    param_1[0x29] = iVar34;
    iVar34 = piVar9[0x28];
    param_1[0xe] = iVar33;
    piVar9[0x1a] = 0;
    piVar9[0x1b] = 0;
    piVar9[0x15] = 0;
    piVar9[0x16] = 0;
    piVar9[0x17] = 0;
    piVar9[0x24] = 0;
    param_1[1] = iVar20;
    param_1[0x28] = iVar34;
    iVar33 = (*pcVar28)(param_1,0,iVar20,0);
    param_1[0x25] = iVar33;
  }
  else {
LAB_00384962:
    FUN_002c04d0(0xfffffffb,s_CvDTreeTrainData__set_data_00474888,
                 "The new training data must have the same types and the input and output variables and the same categories for categorical variables"
                 ,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                );
  }
  if (*(code **)(*piVar9 + 4) == FUN_0037b710 + 1) {
    FUN_0037b6f0(piVar9);
    operator_delete(piVar9,0xac);
  }
  else {
    (**(code **)(*piVar9 + 4))(piVar9);
  }
  local_2b4 = (undefined4 *)0x0;
  local_2b8 = (float *)0x0;
LAB_003849a4:
  thunk_FUN_0027f94c(local_2b4);
  thunk_FUN_0027f94c(local_2b8);
  FUN_002d389c(&local_208);
  FUN_002d389c(&local_20c);
  FUN_002d389c(&local_204);
  return;
}

