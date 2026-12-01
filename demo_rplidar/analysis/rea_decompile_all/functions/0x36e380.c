// rea decompile_all
// name: FUN_0036e380
// address: 0x36e380
// body: available
// range: 0x36e380-0x36e88d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_0036e380(uint *param_1,uint *param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  uint in_fpscr;
  double dVar16;
  int *local_104;
  int *local_100;
  uint local_fc;
  int local_f8 [4];
  int *local_e8;
  int local_e4;
  int local_e0;
  char acStack_dc [12];
  char *local_d0;
  undefined4 local_cc;
  char local_c8 [20];
  int **local_b4;
  int *local_b0;
  int *local_ac;
  uint *local_a8;
  uint *local_a0;
  int local_94 [28];
  
  if ((param_2 == (uint *)0x0) || ((*param_2 & 0xffff0000) != 0x42990000)) {
    puVar1 = (uint *)FUN_002d6c68(param_2,&local_d0,0);
    if (1 < (*puVar1 & 0xfff) - 0xc) {
      if (1 < (*puVar1 & 0xfff)) {
        local_94[0] = 0x38;
        local_100 = local_f8;
        local_100 = (int *)std::__cxx11::string::_M_create((uint *)&local_100,(uint)local_94);
        local_f8[0] = local_94[0];
        piVar9 = local_100;
        piVar12 = (int *)"The image/matrix format is not supported by the function";
        do {
          piVar11 = piVar9;
          iVar3 = piVar12[1];
          iVar5 = piVar12[2];
          iVar7 = piVar12[3];
          bVar15 = piVar12 != (int *)0x4122dc;
          *piVar11 = *piVar12;
          piVar11[1] = iVar3;
          piVar11[2] = iVar5;
          piVar11[3] = iVar7;
          piVar9 = piVar11 + 4;
          piVar12 = piVar12 + 4;
        } while (bVar15);
        piVar11[4] = 0x636e7566;
        piVar11[5] = 0x6e6f6974;
        local_fc = local_94[0];
        *(char *)((int)local_100 + local_94[0]) = '\0';
        local_104 = (int *)0x68;
        local_e0._0_1_ = 'c';
        local_e0._1_1_ = 'v';
        local_e0._2_1_ = 'B';
        local_e0._3_1_ = 'o';
        builtin_strncpy(acStack_dc,"undingRect",0xb);
        local_e4 = 0xe;
        local_e8 = &local_e0;
        local_b4 = &local_ac;
        local_b4 = (int **)std::__cxx11::string::_M_create((uint *)&local_b4,(uint)&local_104);
        local_ac = local_104;
        memcpy(local_b4,
               "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/shapedescr.cpp"
               ,0x68);
        local_b0 = local_104;
        *(undefined1 *)((int)local_b4 + (int)local_104) = 0;
        FUN_002bfcc8(local_94,0xffffff2e,&local_100,&local_e8,&local_b4,0x3ca);
        FUN_002c01e0(local_94);
        FUN_002bfaa0(local_94);
        if (local_b4 != &local_ac) {
          operator_delete(local_b4);
        }
        if (local_e8 != &local_e0) {
          operator_delete(local_e8);
        }
        if (local_100 != local_f8) {
          operator_delete(local_100);
        }
      }
      piVar9 = (int *)0x0;
      local_fc = 0;
      uVar8 = 0;
      uVar10 = 0;
      goto LAB_0036e4da;
    }
    param_2 = (uint *)FUN_00328b70(0,puVar1,local_94,&local_e8);
    param_3 = 0;
  }
  else {
    if (1 < (*param_2 & 0xfff) - 0xc) {
      local_94[0] = 0x19;
      local_e8 = &local_e0;
      local_e8 = (int *)std::__cxx11::string::_M_create((uint *)&local_e8,(uint)local_94);
      local_e0 = local_94[0];
      *local_e8 = 0x75736e55;
      local_e8[1] = 0x726f7070;
      local_e8[3] = 0x75716573;
      local_e8[2] = 0x20646574;
      local_e8[4] = 0x65636e65;
      local_e8[5] = 0x70797420;
      *(char *)(local_e8 + 6) = 'e';
      local_e4 = local_94[0];
      *(char *)((int)local_e8 + local_94[0]) = '\0';
      builtin_strncpy(local_c8,"cvBoundingRect",0xf);
      local_100 = (int *)0x68;
      local_cc = 0xe;
      local_d0 = local_c8;
      local_b4 = &local_ac;
      local_b4 = (int **)std::__cxx11::string::_M_create((uint *)&local_b4,(uint)&local_100);
      local_ac = local_100;
      memcpy(local_b4,
             "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/shapedescr.cpp"
             ,0x68);
      local_b0 = local_100;
      *(undefined1 *)((int)local_b4 + (int)local_100) = 0;
      FUN_002bfcc8(local_94,0xfffffffb,&local_e8,&local_d0,&local_b4,0x3b6);
      FUN_002c01e0(local_94);
      FUN_002bfaa0(local_94);
      if (local_b4 != &local_ac) {
        operator_delete(local_b4);
      }
      if (local_d0 != local_c8) {
        operator_delete(local_d0);
      }
      if (local_e8 != &local_e0) {
        operator_delete(local_e8);
      }
    }
    if ((int)param_2[1] < 0x58) {
      param_3 = 0;
    }
    else if (param_3 == 0) {
      uVar8 = param_2[0xf];
      uVar10 = param_2[0x10];
      uVar13 = param_2[0x11];
      *param_1 = param_2[0xe];
      param_1[1] = uVar8;
      param_1[2] = uVar10;
      param_1[3] = uVar13;
      return param_1;
    }
  }
  uVar8 = 0;
  uVar10 = 0;
  local_fc = 0;
  piVar9 = (int *)0x0;
  if (param_2[6] != 0) {
    uVar8 = *param_2;
    FUN_002db5a8(param_2,&local_b4,0);
    local_100 = (int *)*local_a8;
    puVar1 = local_a8 + 2;
    local_fc = local_a8[1];
    local_a8 = puVar1;
    if (local_a0 <= puVar1) {
      FUN_002db6e0(&local_b4,1,local_f8);
    }
    if ((uVar8 & 0xfff) == 0xd) {
      uVar8 = param_2[6];
      if ((int)local_100 < 0) {
        uVar10 = 0x7fffffff;
      }
      else {
        uVar10 = 0;
      }
      uVar10 = uVar10 ^ (uint)local_100;
      if ((int)local_fc < 0) {
        uVar13 = 0x7fffffff;
      }
      else {
        uVar13 = 0;
      }
      uVar13 = uVar13 ^ local_fc;
      uVar4 = uVar13;
      uVar14 = uVar10;
      if (1 < (int)uVar8) {
        iVar3 = 1;
        do {
          local_100 = (int *)*local_a8;
          puVar1 = local_a8 + 2;
          local_fc = local_a8[1];
          local_a8 = puVar1;
          if (local_a0 <= puVar1) {
            FUN_002db6e0(&local_b4,1);
            uVar8 = param_2[6];
          }
          iVar3 = iVar3 + 1;
          if ((int)local_100 < 0) {
            uVar2 = 0x7fffffff;
          }
          else {
            uVar2 = 0;
          }
          uVar2 = (uint)local_100 ^ uVar2;
          if ((int)local_fc < 0) {
            uVar6 = 0x7fffffff;
          }
          else {
            uVar6 = 0;
          }
          uVar6 = uVar6 ^ local_fc;
          if ((int)uVar2 <= (int)uVar14) {
            uVar14 = uVar2;
          }
          if ((int)uVar10 < (int)uVar2) {
            uVar10 = uVar2;
          }
          if ((int)uVar6 <= (int)uVar4) {
            uVar4 = uVar6;
          }
          if ((int)uVar13 < (int)uVar6) {
            uVar13 = uVar6;
          }
        } while (iVar3 < (int)uVar8);
      }
      if ((int)uVar14 < 0) {
        uVar8 = 0x7fffffff;
      }
      else {
        uVar8 = 0;
      }
      iVar3 = (int)(float)(uVar8 ^ uVar14);
      dVar16 = (double)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
      in_fpscr = in_fpscr & 0xfffffff;
      piVar9 = (int *)(iVar3 - (uint)((double)(float)(uVar8 ^ uVar14) < dVar16));
      if ((int)uVar4 < 0) {
        uVar8 = 0x7fffffff;
      }
      else {
        uVar8 = 0;
      }
      iVar3 = (int)(float)(uVar8 ^ uVar4);
      dVar16 = (double)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
      local_fc = iVar3 - (uint)((double)(float)(uVar8 ^ uVar4) < dVar16);
      if ((int)uVar10 < 0) {
        uVar8 = 0x7fffffff;
      }
      else {
        uVar8 = 0;
      }
      iVar3 = (int)(float)(uVar8 ^ uVar10);
      dVar16 = (double)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
      if ((int)uVar13 < 0) {
        uVar4 = 0x7fffffff;
      }
      else {
        uVar4 = 0;
      }
      uVar8 = ((iVar3 - (uint)((double)(float)(uVar8 ^ uVar10) < dVar16)) - (int)piVar9) + 1;
      iVar3 = (int)(float)(uVar4 ^ uVar13);
      dVar16 = (double)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
      uVar10 = ((iVar3 - (uint)((double)(float)(uVar4 ^ uVar13) < dVar16)) - local_fc) + 1;
    }
    else {
      uVar8 = param_2[6];
      piVar9 = local_100;
      if ((int)uVar8 < 2) {
        uVar10 = 1;
        uVar8 = 1;
      }
      else {
        iVar3 = 1;
        uVar10 = local_fc;
        piVar12 = local_100;
        uVar13 = local_fc;
        do {
          local_100 = (int *)*local_a8;
          puVar1 = local_a8 + 2;
          local_fc = local_a8[1];
          local_a8 = puVar1;
          if (local_a0 <= puVar1) {
            FUN_002db6e0(&local_b4,1);
            uVar8 = param_2[6];
          }
          iVar3 = iVar3 + 1;
          if ((int)local_100 <= (int)piVar9) {
            piVar9 = local_100;
          }
          if ((int)piVar12 < (int)local_100) {
            piVar12 = local_100;
          }
          if ((int)local_fc <= (int)uVar13) {
            uVar13 = local_fc;
          }
          if ((int)uVar10 < (int)local_fc) {
            uVar10 = local_fc;
          }
        } while (iVar3 < (int)uVar8);
        uVar8 = (int)piVar12 + (1 - (int)piVar9);
        uVar10 = (uVar10 - uVar13) + 1;
        local_fc = uVar13;
      }
    }
  }
  if (param_3 != 0) {
    param_2[0xe] = (uint)piVar9;
    param_2[0xf] = local_fc;
    param_2[0x10] = uVar8;
    param_2[0x11] = uVar10;
  }
LAB_0036e4da:
  *param_1 = (uint)piVar9;
  param_1[1] = local_fc;
  param_1[2] = uVar8;
  param_1[3] = uVar10;
  return param_1;
}

