// rea decompile_all
// name: FUN_003512a0
// address: 0x3512a0
// body: available
// range: 0x3512a0-0x3517b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003512a0(int *param_1,float *param_2,int *param_3,undefined4 *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  int local_f4;
  int local_e0;
  float *local_dc;
  float local_d8;
  float local_d4;
  char acStack_d0 [12];
  char *local_c4;
  undefined4 local_c0;
  char local_bc [16];
  int *local_ac;
  float local_a8;
  int local_a4 [4];
  float local_94;
  float local_90;
  
  uVar9 = param_1[4] - param_1[3] >> 5;
  iVar8 = uVar9 << 2;
  if (uVar9 < 4) {
    local_94 = 2.8026e-44;
    local_dc = &local_d4;
    local_dc = (float *)std::__cxx11::string::_M_create((uint *)&local_dc,(uint)&local_94);
    local_d4 = local_94;
    *local_dc = (float)0x64627553;
    local_dc[1] = (float)0x73697669;
    local_dc[2] = (float)0x206e6f69;
    local_dc[4] = (float)0x7974706d;
    local_dc[3] = (float)0x65207369;
    local_d8 = local_94;
    *(char *)((int)local_dc + (int)local_94) = '\0';
    local_e0 = 0x6b;
    builtin_strncpy(local_bc,"locate",7);
    local_c0 = 6;
    local_c4 = local_bc;
    local_ac = local_a4;
    local_ac = (int *)std::__cxx11::string::_M_create((uint *)&local_ac,(uint)&local_e0);
    local_a4[0] = local_e0;
    memcpy(local_ac,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/subdivision2d.cpp"
           ,0x6b);
    local_a8 = (float)local_e0;
    *(undefined1 *)((int)local_ac + local_e0) = 0;
    FUN_002bfcc8(&local_94,0xfffffffe,&local_dc,&local_c4,&local_ac,0x11b);
    FUN_002c01e0(&local_94);
    FUN_002bfaa0(&local_94);
    if (local_ac != local_a4) {
      operator_delete(local_ac);
    }
    if (local_c4 != local_bc) {
      operator_delete(local_c4);
    }
    if (local_dc != &local_d4) {
      operator_delete(local_dc);
    }
  }
  if ((((*param_2 < (float)param_1[10]) || (param_2[1] < (float)param_1[0xb])) ||
      ((float)param_1[0xc] <= *param_2)) || ((float)param_1[0xd] <= param_2[1])) {
    local_e0 = 0x6b;
    local_d8 = 0.0;
    builtin_strncpy(local_bc,"locate",7);
    local_d4 = (float)((uint)local_d4 & 0xffffff00);
    local_c0 = 6;
    local_dc = &local_d4;
    local_c4 = local_bc;
    local_ac = local_a4;
    local_ac = (int *)std::__cxx11::string::_M_create((uint *)&local_ac,(uint)&local_e0);
    local_a4[0] = local_e0;
    memcpy(local_ac,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/subdivision2d.cpp"
           ,0x6b);
    local_a8 = (float)local_e0;
    *(undefined1 *)((int)local_ac + local_e0) = 0;
    FUN_002bfcc8(&local_94,0xffffff2d,&local_dc,&local_c4,&local_ac,0x11e);
    FUN_002c01e0(&local_94);
    FUN_002bfaa0(&local_94);
    if (local_ac != local_a4) {
      operator_delete(local_ac);
    }
    if (local_c4 != local_bc) {
      operator_delete(local_c4);
    }
    if (local_dc != &local_d4) {
      operator_delete(local_dc);
    }
  }
  iVar11 = param_1[9];
  if (iVar11 < 1) {
    local_e0 = 0x6b;
    builtin_strncpy(local_bc,"locate",7);
    local_d4 = (float)0x65676465;
    builtin_strncpy(acStack_d0," > 0",5);
    local_d8 = 1.12104e-44;
    local_c0 = 6;
    local_dc = &local_d4;
    local_c4 = local_bc;
    local_ac = local_a4;
    local_ac = (int *)std::__cxx11::string::_M_create((uint *)&local_ac,(uint)&local_e0);
    local_a4[0] = local_e0;
    memcpy(local_ac,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/subdivision2d.cpp"
           ,0x6b);
    local_a8 = (float)local_e0;
    *(undefined1 *)((int)local_ac + local_e0) = 0;
    FUN_002bfcc8(&local_94,0xffffff29,&local_dc,&local_c4,&local_ac,0x121);
    FUN_002c01e0(&local_94);
    FUN_002bfaa0(&local_94);
    if (local_ac != local_a4) {
      operator_delete(local_ac);
    }
    if (local_c4 != local_bc) {
      operator_delete(local_c4);
    }
    if (local_dc != &local_d4) {
      operator_delete(local_dc);
    }
  }
  local_90 = param_2[1];
  local_94 = *param_2;
  local_f4 = FUN_00350540(param_1,&local_94,iVar11);
  if (0 < local_f4) {
    local_f4 = -local_f4;
    iVar11 = FUN_0035030c(param_1,iVar11);
  }
  if (0 < iVar8) {
    iVar13 = 0;
    iVar12 = iVar11;
LAB_003513f2:
    do {
      iVar11 = FUN_003502e8(param_1,iVar12);
      iVar4 = FUN_00350314(param_1,iVar12,0x33);
      local_90 = param_2[1];
      local_94 = *param_2;
      iVar5 = FUN_00350540(param_1,&local_94,iVar11);
      local_94 = *param_2;
      local_90 = param_2[1];
      iVar6 = FUN_00350540(param_1,&local_94,iVar4);
      if (0 < iVar6) {
        if ((iVar5 < 1) && (local_f4 != 0 || iVar5 != 0)) goto LAB_003513e4;
LAB_003514a0:
        param_1[9] = iVar12;
        local_ac = (int *)0x0;
        local_a8 = 0.0;
        local_94 = 0.0;
        local_90 = 0.0;
        FUN_0035033c(param_1,iVar12,&local_ac);
        FUN_00350368(param_1,iVar12,&local_94);
        fVar14 = (float)*(undefined8 *)param_2;
        fVar15 = (float)((ulonglong)*(undefined8 *)param_2 >> 0x20);
        fVar1 = ABS(fVar15 - local_a8) + ABS(fVar14 - (float)local_ac);
        if (fVar1 < 1.1920929e-07) {
          iVar8 = 0;
          uVar10 = FUN_0035033c(param_1,iVar12);
          uVar7 = 1;
        }
        else {
          fVar3 = ABS(fVar15 - local_90) + ABS(fVar14 - local_94);
          if (fVar3 < 1.1920929e-07) {
            iVar8 = 0;
            uVar10 = FUN_00350368(param_1,iVar12);
            uVar7 = 1;
          }
          else {
            fVar2 = ABS(local_a8 - local_90) + ABS((float)local_ac - local_94);
            iVar8 = iVar12;
            if (((fVar2 <= fVar1) && (fVar2 <= fVar3)) ||
               (1.1920929e-07 <=
                ABS(((float)local_ac - fVar14) * (local_90 - fVar15) -
                    (local_a8 - fVar15) * (local_94 - fVar14)))) {
              uVar7 = 0;
              uVar10 = 0;
            }
            else {
              uVar7 = 2;
              uVar10 = 0;
            }
          }
        }
        goto LAB_00351458;
      }
      if (0 < iVar5) {
        if (local_f4 == 0 && iVar6 == 0) goto LAB_003514a0;
        iVar13 = iVar13 + 1;
        iVar11 = iVar4;
        iVar12 = iVar4;
        local_f4 = iVar6;
        if (iVar8 == iVar13) break;
        goto LAB_003513f2;
      }
      if (local_f4 == 0) {
        iVar4 = FUN_00350368(param_1,iVar11,0);
        iVar4 = *param_1 + iVar4 * 0x10;
        local_c4 = *(char **)(iVar4 + 8);
        local_c0 = *(undefined4 *)(iVar4 + 0xc);
        iVar4 = FUN_00350540(param_1,&local_c4,iVar12);
        if (iVar4 < 0) goto LAB_003513e4;
        iVar11 = FUN_0035030c(param_1,iVar12);
      }
      else {
LAB_003513e4:
        local_f4 = iVar5;
      }
      iVar13 = iVar13 + 1;
      iVar12 = iVar11;
    } while (iVar8 != iVar13);
  }
  param_1[9] = iVar11;
  uVar10 = 0;
  uVar7 = 0xfffffffe;
  iVar8 = 0;
LAB_00351458:
  *param_3 = iVar8;
  *param_4 = uVar10;
  return uVar7;
}

