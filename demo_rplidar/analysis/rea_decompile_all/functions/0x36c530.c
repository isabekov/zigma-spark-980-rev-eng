// rea decompile_all
// name: FUN_0036c530
// address: 0x36c530
// body: available
// range: 0x36c530-0x36ca1b inclusive
// range: 0x36ca30-0x36cea3 inclusive
// range: 0x36cefa-0x36cf4f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_0036c530(uint *param_1,float *param_2,float *param_3)

{
  uint uVar1;
  byte bVar2;
  float *pfVar3;
  float *pfVar4;
  char **ppcVar5;
  float **ppfVar6;
  char ***pppcVar7;
  uint uVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float fVar12;
  float *pfVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  uint in_fpscr;
  double dVar18;
  double dVar19;
  float fVar20;
  float fVar21;
  double dVar22;
  char **ppcVar23;
  float **ppfVar24;
  int local_1b0;
  float local_18c;
  float local_188;
  char **local_184;
  float local_180;
  float local_17c;
  char **local_178 [5];
  char **local_164;
  char **local_160;
  undefined1 local_15c [16];
  float *local_14c;
  float local_148;
  float local_144;
  float *local_140;
  float *local_138;
  float **local_12c;
  char **local_128;
  char **local_124;
  char **ppcStack_120;
  char **local_11c;
  char **ppcStack_118;
  float *local_114;
  float *pfStack_110;
  char **local_10c;
  float *local_108;
  float *local_104 [20];
  float local_b4 [5];
  float local_a0;
  float *local_9c;
  float local_98;
  
  local_180 = 0.0;
  local_17c = 0.0;
  local_18c = 0.0;
  if (param_2 == (float *)0x0) {
    if (param_3 != (float *)0x0) {
      *param_3 = 0.0;
    }
  }
  else {
    param_2[1] = 0.0;
    *param_2 = 0.0;
    if (param_3 != (float *)0x0) {
      *param_3 = 0.0;
      goto LAB_0036c56a;
    }
  }
  local_b4[0] = 4.2039e-44;
  pppcVar7 = (char ***)&local_12c;
  local_14c = &local_144;
  local_14c = (float *)std::__cxx11::string::_M_create((uint *)&local_14c,(uint)local_b4);
  local_144 = local_b4[0];
  *local_14c = (float)0x6c6c754e;
  local_14c[1] = (float)0x6e656320;
  local_14c[2] = (float)0x20726574;
  local_14c[3] = (float)0x7220726f;
  local_14c[4] = (float)0x75696461;
  local_14c[6] = (float)0x65746e69;
  *(undefined2 *)(local_14c + 7) = 0x7372;
  local_14c[5] = (float)0x6f702073;
  local_148 = local_b4[0];
  *(char *)((int)local_14c + (int)local_b4[0]) = '\0';
  ppfVar6 = (float **)&local_124;
  local_178[0] = (char **)0x14;
  local_12c = ppfVar6;
  local_12c = (float **)std::__cxx11::string::_M_create((uint *)&local_12c,(uint)local_178);
  local_124 = local_178[0];
  *local_12c = (float *)0x694d7663;
  local_12c[1] = (float *)0x636e456e;
  local_12c[2] = (float *)0x69736f6c;
  local_12c[4] = (float *)0x656c6372;
  local_12c[3] = (float *)0x6943676e;
  local_128 = local_178[0];
  *(char *)((int)local_12c + (int)local_178[0]) = '\0';
  local_164 = (char **)0x68;
  local_10c = (char **)local_104;
  local_10c = (char **)std::__cxx11::string::_M_create((uint *)&local_10c,(uint)&local_164);
  local_104[0] = (float *)local_164;
  memcpy(local_10c,
         "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/shapedescr.cpp"
         ,0x68);
  local_108 = (float *)local_164;
  *(char *)((int)local_10c + (int)local_164) = '\0';
  FUN_002bfcc8(local_b4,0xffffffe5,&local_14c,pppcVar7,&local_10c,0x12a);
  FUN_002c01e0(local_b4);
  FUN_002bfaa0(local_b4);
  if ((float **)local_10c != local_104) {
    operator_delete(local_10c);
  }
  if (local_12c != ppfVar6) {
    operator_delete(local_12c);
  }
  if (local_14c != &local_144) {
    operator_delete(local_14c);
  }
LAB_0036c56a:
  if ((param_1 == (uint *)0x0) || ((*param_1 & 0xffff0000) != 0x42990000)) {
    param_1 = (uint *)FUN_00328b70(0,param_1,&local_10c,local_178);
  }
  else if (1 < (*param_1 & 0xfff) - 0xc) {
    local_b4[0] = 5.88545e-44;
    local_14c = &local_144;
    local_14c = (float *)std::__cxx11::string::_M_create((uint *)&local_14c,(uint)local_b4);
    local_144 = local_b4[0];
    pfVar11 = (float *)"The passed sequence is not a valid contour";
    pfVar4 = local_14c;
    do {
      pfVar10 = pfVar4;
      fVar20 = pfVar11[1];
      fVar21 = pfVar11[2];
      fVar12 = pfVar11[3];
      bVar17 = pfVar11 != (float *)0x4123c8;
      *pfVar10 = *pfVar11;
      pfVar10[1] = fVar20;
      pfVar10[2] = fVar21;
      pfVar10[3] = fVar12;
      pfVar11 = pfVar11 + 4;
      pfVar4 = pfVar10 + 4;
    } while (bVar17);
    pppcVar7 = (char ***)&local_12c;
    pfVar10[4] = (float)0x63206469;
    pfVar10[5] = (float)0x6f746e6f;
    *(undefined2 *)(pfVar10 + 6) = 0x7275;
    local_148 = local_b4[0];
    *(char *)((int)local_14c + (int)local_b4[0]) = '\0';
    ppfVar6 = (float **)&local_124;
    local_178[0] = (char **)0x14;
    local_12c = ppfVar6;
    local_12c = (float **)std::__cxx11::string::_M_create((uint *)pppcVar7,(uint)local_178);
    local_124 = local_178[0];
    *local_12c = (float *)0x694d7663;
    local_12c[1] = (float *)0x636e456e;
    local_12c[2] = (float *)0x69736f6c;
    local_12c[4] = (float *)0x656c6372;
    local_12c[3] = (float *)0x6943676e;
    local_128 = local_178[0];
    *(char *)((int)local_12c + (int)local_178[0]) = '\0';
    local_164 = (char **)0x68;
    local_10c = (char **)local_104;
    local_10c = (char **)std::__cxx11::string::_M_create((uint *)&local_10c,(uint)&local_164);
    local_104[0] = (float *)local_164;
    memcpy(local_10c,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/shapedescr.cpp"
           ,0x68);
    local_108 = (float *)local_164;
    *(char *)((int)local_10c + (int)local_164) = '\0';
    FUN_002bfcc8(local_b4,0xfffffffb,&local_14c,pppcVar7,&local_10c,0x130);
    FUN_002c01e0(local_b4);
    FUN_002bfaa0(local_b4);
    if ((float **)local_10c != local_104) {
      operator_delete(local_10c);
    }
    if (local_12c != ppfVar6) {
      operator_delete(local_12c);
    }
    if (local_14c != &local_144) {
      operator_delete(local_14c);
    }
  }
  if ((int)param_1[6] < 1) {
    local_160 = (char **)0x0;
    local_15c[0] = 0;
    local_188 = 2.8026e-44;
    local_164 = (char **)local_15c;
    local_14c = &local_144;
    local_14c = (float *)std::__cxx11::string::_M_create((uint *)&local_14c,(uint)&local_188);
    pppcVar7 = (char ***)&local_12c;
    local_144 = local_188;
    ppfVar6 = (float **)&local_184;
    *local_14c = (float)0x694d7663;
    local_14c[1] = (float)0x636e456e;
    local_14c[2] = (float)0x69736f6c;
    local_14c[4] = (float)0x656c6372;
    local_14c[3] = (float)0x6943676e;
    local_148 = local_188;
    *(char *)((int)local_14c + (int)local_188) = '\0';
    local_184 = (char **)0x68;
    ppfVar24 = (float **)&local_124;
    local_12c = (float **)&local_124;
    local_12c = (float **)std::__cxx11::string::_M_create((uint *)pppcVar7,(uint)ppfVar6);
    local_124 = local_184;
    memcpy(local_12c,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/shapedescr.cpp"
           ,0x68);
    local_128 = (char **)*ppfVar6;
    *(char *)((int)local_12c + (int)local_128) = '\0';
    FUN_002bfcc8(local_b4,0xffffff37,&local_164,&local_14c,pppcVar7,0x139,ppfVar6,pppcVar7,ppfVar24)
    ;
    FUN_002c01e0(local_b4);
    FUN_002bfaa0(local_b4);
    if ((char ***)local_12c != &local_124) {
      operator_delete(local_12c);
    }
    if (local_14c != &local_144) {
      operator_delete(local_14c);
    }
    if (local_164 != (char **)local_15c) {
      operator_delete(local_164);
    }
  }
  else {
    pppcVar7 = (char ***)&local_12c;
  }
  FUN_002db5a8(param_1,&local_14c,0);
  uVar16 = param_1[6];
  uVar8 = *param_1 & 0xfff;
  pfVar11 = local_140 + 2;
  ppcVar5 = (char **)local_140[1];
  *pppcVar7 = (char **)*local_140;
  pppcVar7[1] = ppcVar5;
  if (uVar8 == 0xd) {
    pfVar4 = local_140;
    if (local_138 <= pfVar11) {
      local_140 = pfVar11;
      FUN_002db6e0(&local_14c,1);
      pfVar11 = local_140;
    }
    local_140 = pfVar11;
    pfVar11 = pfVar4;
    pfVar10 = pfVar4;
    pfVar13 = pfVar4;
    if (1 < (int)uVar16) {
      uVar15 = 1;
      do {
        pfVar3 = local_140;
        ppcVar5 = (char **)local_140[1];
        pfVar9 = local_140 + 2;
        *pppcVar7 = (char **)*local_140;
        pppcVar7[1] = ppcVar5;
        local_140 = pfVar9;
        if (local_138 <= pfVar9) {
          FUN_002db6e0(&local_14c,1);
        }
        uVar15 = uVar15 + 1;
        fVar20 = pfVar13[1];
        if ((float)local_12c < *pfVar4) {
          pfVar4 = pfVar3;
        }
        if (*pfVar11 < (float)local_12c) {
          pfVar11 = pfVar3;
        }
        uVar1 = in_fpscr & 0xfffffff | (uint)((float)local_128 < fVar20) << 0x1f |
                (uint)((float)local_128 == fVar20) << 0x1e;
        in_fpscr = uVar1 | (uint)(NAN((float)local_128) || NAN(fVar20)) << 0x1c;
        if ((float)local_128 < pfVar10[1]) {
          pfVar10 = pfVar3;
        }
        bVar2 = (byte)(uVar1 >> 0x18);
        if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          pfVar13 = pfVar3;
        }
      } while (uVar16 != uVar15);
    }
    local_b4[0] = *pfVar4;
    local_b4[1] = pfVar4[1];
    local_b4[2] = *pfVar11;
    local_b4[3] = pfVar11[1];
    local_b4[4] = *pfVar10;
    local_a0 = pfVar10[1];
    local_9c = (float *)*pfVar13;
    local_98 = pfVar13[1];
  }
  else {
    pfVar4 = local_140;
    if (local_138 <= pfVar11) {
      local_140 = pfVar11;
      FUN_002db6e0(&local_14c,1);
      pfVar11 = local_140;
    }
    local_140 = pfVar11;
    pfVar11 = pfVar4;
    pfVar10 = pfVar4;
    pfVar13 = pfVar4;
    if (1 < (int)uVar16) {
      uVar15 = 1;
      do {
        pfVar3 = local_140;
        ppcVar5 = (char **)local_140[1];
        pfVar9 = local_140 + 2;
        *pppcVar7 = (char **)*local_140;
        pppcVar7[1] = ppcVar5;
        local_140 = pfVar9;
        if (local_138 <= pfVar9) {
          FUN_002db6e0(&local_14c,1);
        }
        uVar15 = uVar15 + 1;
        if ((int)local_12c < (int)*pfVar10) {
          pfVar10 = pfVar3;
        }
        if ((int)*pfVar11 < (int)local_12c) {
          pfVar11 = pfVar3;
        }
        if ((int)pfVar13[1] < (int)local_128) {
          pfVar13 = pfVar3;
        }
        if ((int)local_128 < (int)pfVar4[1]) {
          pfVar4 = pfVar3;
        }
      } while (uVar16 != uVar15);
    }
    local_b4[1] = (float)VectorSignedToFloat(pfVar10[1],(byte)(in_fpscr >> 0x16) & 3);
    local_b4[0] = (float)VectorSignedToFloat(*pfVar10,(byte)(in_fpscr >> 0x16) & 3);
    local_b4[3] = (float)VectorSignedToFloat(pfVar11[1],(byte)(in_fpscr >> 0x16) & 3);
    local_b4[2] = (float)VectorSignedToFloat(*pfVar11,(byte)(in_fpscr >> 0x16) & 3);
    local_a0 = (float)VectorSignedToFloat(pfVar4[1],(byte)(in_fpscr >> 0x16) & 3);
    local_b4[4] = (float)VectorSignedToFloat(*pfVar4,(byte)(in_fpscr >> 0x16) & 3);
    local_98 = (float)VectorSignedToFloat(pfVar13[1],(byte)(in_fpscr >> 0x16) & 3);
    local_9c = (float *)VectorSignedToFloat(*pfVar13,(byte)(in_fpscr >> 0x16) & 3);
  }
  local_1b0 = 0;
  pfVar11 = local_b4;
  do {
    local_164 = (char **)0x0;
    local_160 = (char **)0x0;
    pfVar4 = pfVar11;
    if (local_1b0 == 0) {
      FUN_0036bb40(pfVar11,&local_180,&local_18c);
      pfVar4 = pfVar11;
    }
    FUN_002db5a8(param_1,&local_14c,0);
    if ((int)uVar16 < 1) goto LAB_0036c90a;
    uVar15 = 0;
    dVar22 = 0.0;
    if (uVar8 == 0xd) {
      do {
        ppcVar23 = (char **)*local_140;
        pfVar11 = (float *)(param_1[7] + (int)local_140);
        ppcVar5 = (char **)local_140[1];
        local_140 = pfVar11;
        if (local_138 <= pfVar11) {
          FUN_002db6e0(&local_14c,1);
        }
        dVar19 = (double)((float)ppcVar23 - local_180);
        dVar18 = (double)((float)ppcVar5 - local_17c);
        dVar18 = ((double)local_18c * (double)local_18c - dVar19 * dVar19) - dVar18 * dVar18;
        in_fpscr = in_fpscr & 0xfffffff;
        if (dVar18 < dVar22) {
          dVar22 = dVar18;
          local_164 = ppcVar23;
          local_160 = ppcVar5;
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 != uVar16);
    }
    else {
      do {
        fVar20 = *local_140;
        pfVar11 = local_140 + 1;
        local_140 = (float *)(param_1[7] + (int)local_140);
        ppcVar23 = (char **)VectorSignedToFloat(fVar20,(byte)(in_fpscr >> 0x16) & 3);
        ppcVar5 = (char **)VectorSignedToFloat(*pfVar11,(byte)(in_fpscr >> 0x16) & 3);
        if (local_138 <= local_140) {
          FUN_002db6e0(&local_14c,1);
        }
        dVar18 = ((double)local_18c * (double)local_18c -
                 (double)((float)ppcVar23 - local_180) * (double)((float)ppcVar23 - local_180)) -
                 (double)((float)ppcVar5 - local_17c) * (double)((float)ppcVar5 - local_17c);
        in_fpscr = in_fpscr & 0xfffffff;
        if (dVar18 < dVar22) {
          dVar22 = dVar18;
          local_164 = ppcVar23;
          local_160 = ppcVar5;
        }
        uVar15 = uVar15 + 1;
      } while (uVar16 != uVar15);
    }
    uVar15 = in_fpscr | (uint)(dVar22 < 0.0) << 0x1f;
    in_fpscr = uVar15 | (uint)NAN(dVar22) << 0x1c;
    if ((byte)(uVar15 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) goto LAB_0036c90a;
    pfVar10 = local_b4 + 2;
    pfVar13 = local_b4 + 4;
    iVar14 = 3;
    pfVar11 = pfVar4;
    do {
      ppfVar6 = &local_9c;
      if (iVar14 == 0) {
        *pppcVar7 = local_164;
        pppcVar7[1] = local_160;
        local_124 = (char **)*pfVar10;
        ppcStack_120 = (char **)pfVar10[1];
        local_11c = (char **)*pfVar13;
        ppcStack_118 = (char **)pfVar13[1];
      }
      else {
        ppcVar5 = (char **)pfVar11[1];
        *pppcVar7 = (char **)*pfVar11;
        pppcVar7[1] = ppcVar5;
        if (iVar14 == 1) {
          local_124 = local_164;
          ppcStack_120 = local_160;
          local_11c = (char **)*pfVar13;
          ppcStack_118 = (char **)pfVar13[1];
        }
        else {
          local_124 = (char **)*pfVar10;
          ppcStack_120 = (char **)pfVar10[1];
          if (iVar14 == 2) {
            local_11c = local_164;
            ppcStack_118 = local_160;
          }
          else {
            local_11c = (char **)*pfVar13;
            ppcStack_118 = (char **)pfVar13[1];
            ppfVar6 = (float **)&local_164;
          }
        }
      }
      local_114 = *ppfVar6;
      pfStack_110 = ppfVar6[1];
      FUN_0036bb40(pppcVar7,&local_180,&local_18c);
      fVar20 = (local_18c * local_18c - (pfVar4[6] - local_180) * (pfVar4[6] - local_180)) -
               (pfVar4[7] - local_17c) * (pfVar4[7] - local_17c);
      uVar15 = in_fpscr & 0xfffffff | (uint)(fVar20 < 0.0) << 0x1f;
      in_fpscr = uVar15 | (uint)NAN(fVar20) << 0x1c;
      if ((byte)(uVar15 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
        local_b4[iVar14 * 2] = (float)local_164;
        local_b4[iVar14 * 2 + 1] = (float)local_160;
        break;
      }
      pfVar4 = pfVar4 + -2;
      bVar17 = iVar14 != 0;
      iVar14 = iVar14 + -1;
    } while (bVar17);
    local_1b0 = local_1b0 + 1;
  } while (local_1b0 != 100);
  FUN_002db5a8(param_1,&local_14c,0);
  uVar15 = 0;
  local_18c = 0.0;
  if (uVar8 == 0xd) {
    do {
      fVar20 = *local_140;
      fVar21 = local_140[1];
      if (local_138 <= (float *)(param_1[7] + (int)local_140)) {
        FUN_002db6e0(&local_14c,1);
      }
      uVar15 = uVar15 + 1;
      fVar20 = (local_180 - fVar20) * (local_180 - fVar20) +
               (local_17c - fVar21) * (local_17c - fVar21);
      if (local_18c < fVar20) {
        local_18c = fVar20;
      }
    } while (uVar16 != uVar15);
  }
  else {
    do {
      fVar21 = (float)VectorSignedToFloat(*local_140,(byte)(in_fpscr >> 0x16) & 3);
      fVar20 = (float)VectorSignedToFloat(local_140[1],(byte)(in_fpscr >> 0x16) & 3);
      if (local_138 <= (float *)((int)local_140 + param_1[7])) {
        FUN_002db6e0(&local_14c,1);
      }
      uVar15 = uVar15 + 1;
      fVar20 = (local_17c - fVar20) * (local_17c - fVar20) +
               (local_180 - fVar21) * (local_180 - fVar21);
      uVar8 = in_fpscr & 0xfffffff | (uint)(fVar20 < local_18c) << 0x1f |
              (uint)(fVar20 == local_18c) << 0x1e;
      in_fpscr = uVar8 | (uint)(NAN(fVar20) || NAN(local_18c)) << 0x1c;
      bVar2 = (byte)(uVar8 >> 0x18);
      if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
        local_18c = fVar20;
      }
    } while (uVar16 != uVar15);
  }
  fVar20 = SQRT(local_18c);
  if (local_18c < 0.0) {
    sqrtf(local_18c);
  }
  local_18c = fVar20 * 1.0000002;
LAB_0036c90a:
  *param_2 = local_180;
  param_2[1] = local_17c;
  *param_3 = local_18c;
  return 1;
}

