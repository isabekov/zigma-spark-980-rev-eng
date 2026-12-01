// rea decompile_all
// name: FUN_00351818
// address: 0x351818
// body: available
// range: 0x351818-0x351ca9 inclusive
// range: 0x351cc4-0x351cdd inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00351818(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  int **local_138;
  undefined1 *local_12c;
  int local_128;
  int local_124;
  int local_120;
  undefined1 *local_11c;
  undefined4 local_118;
  undefined1 local_114 [16];
  char *local_104;
  undefined4 local_100;
  char local_fc [16];
  int *local_ec;
  int local_e8;
  int local_e4 [4];
  undefined4 local_d4;
  undefined4 local_d0;
  
  local_d4 = *param_2;
  local_d0 = param_2[1];
  local_128 = 0;
  local_124 = 0;
  iVar1 = FUN_003512a0(param_1,&local_d4,&local_124,&local_128);
  iVar3 = local_124;
  if (iVar1 == -2) {
    local_120 = 0x6b;
    local_104 = local_fc;
    local_11c = local_114;
    local_ec = local_e4;
    builtin_strncpy(local_fc,"insert",7);
    local_118 = 0;
    local_114[0] = 0;
    local_100 = 6;
    local_ec = (int *)std::__cxx11::string::_M_create((uint *)&local_ec,(uint)&local_120);
    local_e4[0] = local_120;
    memcpy(local_ec,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/subdivision2d.cpp"
           ,0x6b);
    local_e8 = local_120;
    *(undefined1 *)((int)local_ec + local_120) = 0;
    FUN_002bfcc8(&local_d4,0xffffff37,&local_11c,&local_104,&local_ec,0x1a0);
    FUN_002c01e0(&local_d4);
LAB_00351b4e:
    local_12c = local_114;
    FUN_002bfaa0(&local_d4);
    if (local_ec != local_e4) {
      operator_delete(local_ec);
    }
    if (local_104 != local_fc) {
      operator_delete(local_104);
    }
    if (local_11c != local_12c) {
      operator_delete(local_11c);
    }
  }
  else {
    if (iVar1 == -1) {
      local_120 = 0x6b;
      local_104 = local_fc;
      local_11c = local_114;
      local_ec = local_e4;
      builtin_strncpy(local_fc,"insert",7);
      local_118 = 0;
      local_114[0] = 0;
      local_100 = 6;
      local_ec = (int *)std::__cxx11::string::_M_create((uint *)&local_ec,(uint)&local_120);
      local_e4[0] = local_120;
      memcpy(local_ec,
             "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/subdivision2d.cpp"
             ,0x6b);
      local_e8 = local_120;
      *(undefined1 *)((int)local_ec + local_120) = 0;
      FUN_002bfcc8(&local_d4,0xffffff2d,&local_11c,&local_104,&local_ec,0x1a3);
      FUN_002c01e0(&local_d4);
      goto LAB_00351b4e;
    }
    if (iVar1 == 1) {
      return local_128;
    }
    if (iVar1 == 2) {
      local_124 = FUN_00350314(param_1,local_124,0x11);
      param_1[9] = local_124;
      FUN_003505c8(param_1,iVar3);
      goto LAB_00351866;
    }
    if (iVar1 == 0) goto LAB_00351866;
  }
  local_138 = &local_ec;
  local_12c = local_114;
  FUN_002bfb84(&local_11c,"Subdiv2D::locate returned invalid location = %d",iVar1);
  builtin_strncpy(local_fc,"insert",7);
  local_100 = 6;
  local_120 = 0x6b;
  local_104 = local_fc;
  local_ec = local_e4;
  local_ec = (int *)std::__cxx11::string::_M_create((uint *)local_138,(uint)&local_120);
  local_e4[0] = local_120;
  memcpy(local_ec,
         "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/subdivision2d.cpp"
         ,0x6b);
  local_e8 = local_120;
  *(undefined1 *)((int)local_ec + local_120) = 0;
  FUN_002bfcc8(&local_d4,0xfffffffe,&local_11c,&local_104,local_138,0x1b1);
  FUN_002c01e0(&local_d4);
  FUN_002bfaa0(&local_d4);
  if (local_ec != local_e4) {
    operator_delete(local_ec);
  }
  if (local_104 != local_fc) {
    operator_delete(local_104);
  }
  if (local_11c != local_12c) {
    operator_delete(local_11c);
  }
LAB_00351866:
  local_d4 = *param_2;
  local_d0 = param_2[1];
  *(undefined1 *)(param_1 + 8) = 0;
  local_128 = FUN_00350a8c(param_1,&local_d4,0,0);
  uVar2 = FUN_0035090c(param_1);
  iVar3 = FUN_0035033c(param_1,local_124,0);
  FUN_00350480(param_1,uVar2,iVar3,local_128);
  FUN_00350418(param_1,uVar2,local_124);
  do {
    iVar1 = local_124;
    uVar2 = FUN_0035030c(param_1,uVar2);
    uVar2 = FUN_00350984(param_1,iVar1,uVar2);
    local_124 = FUN_00350314(param_1,uVar2,0x11);
    iVar1 = FUN_00350368(param_1,local_124,0);
  } while (iVar3 != iVar1);
  local_124 = FUN_00350314(param_1,uVar2,0x11);
  iVar9 = (param_1[4] - param_1[3] >> 5) * 4;
  iVar1 = 0;
  if (0 < iVar9) {
    do {
      while( true ) {
        uVar2 = FUN_00350314(param_1,local_124,0x11);
        iVar4 = FUN_00350368(param_1,uVar2,0);
        iVar5 = FUN_0035033c(param_1,local_124,0);
        iVar6 = FUN_00350368(param_1,local_124,0);
        iVar7 = *param_1 + iVar4 * 0x10;
        local_d4 = *(undefined4 *)(iVar7 + 8);
        local_d0 = *(undefined4 *)(iVar7 + 0xc);
        iVar7 = FUN_00350540(param_1,&local_d4,local_124);
        if (0 < iVar7) break;
LAB_00351910:
        if (iVar3 == iVar5) {
          return local_128;
        }
        uVar2 = FUN_003502e8(param_1,local_124);
        iVar1 = iVar1 + 1;
        local_124 = FUN_00350314(param_1,uVar2,0x20);
        if (iVar9 == iVar1) {
          return local_128;
        }
      }
      iVar7 = *param_1;
      iVar8 = iVar4 * 0x10 + iVar7;
      iVar4 = iVar7 + iVar5 * 0x10;
      iVar6 = iVar7 + iVar6 * 0x10;
      iVar7 = iVar7 + local_128 * 0x10;
      fVar11 = *(float *)(iVar8 + 8);
      fVar15 = *(float *)(iVar8 + 0xc);
      fVar16 = *(float *)(iVar4 + 8);
      fVar13 = *(float *)(iVar7 + 0xc);
      fVar10 = *(float *)(iVar6 + 0xc);
      fVar14 = *(float *)(iVar4 + 0xc);
      fVar17 = *(float *)(iVar7 + 8);
      fVar12 = *(float *)(iVar6 + 8);
      fVar10 = ((((fVar17 - fVar12) * (fVar14 - fVar10) - (fVar13 - fVar10) * (fVar16 - fVar12)) *
                 (fVar15 * fVar15 + fVar11 * fVar11) -
                (fVar10 * fVar10 + fVar12 * fVar12) *
                ((fVar17 - fVar11) * (fVar14 - fVar15) - (fVar13 - fVar15) * (fVar16 - fVar11))) +
               (fVar13 * fVar13 + fVar17 * fVar17) *
               ((fVar14 - fVar15) * (fVar12 - fVar11) - (fVar16 - fVar11) * (fVar10 - fVar15))) -
               (fVar14 * fVar14 + fVar16 * fVar16) *
               ((fVar13 - fVar15) * (fVar12 - fVar11) - (fVar17 - fVar11) * (fVar10 - fVar15));
      if ((1.4901161e-08 < fVar10) || (-1.4901161e-08 <= fVar10)) goto LAB_00351910;
      FUN_003504b8(param_1,local_124);
      iVar1 = iVar1 + 1;
      local_124 = FUN_00350314(param_1,local_124,0x11);
    } while (iVar9 != iVar1);
  }
  return local_128;
}

