// rea decompile_all
// name: FUN_00187028
// address: 0x187028
// body: available
// range: 0x187028-0x187605 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00187028(uint *param_1,int param_2)

{
  byte bVar1;
  short sVar2;
  byte *pbVar3;
  uint uVar4;
  undefined4 uVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  byte *pbVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  byte *pbVar22;
  byte *pbVar23;
  byte *pbVar24;
  byte *pbVar25;
  uint local_1f4;
  uint local_1f0;
  byte *local_1ec;
  uint local_1e0;
  byte *local_1d8;
  int **local_1d0;
  int **local_1c0;
  int **local_1bc;
  int local_1b8 [5];
  int local_1a4 [5];
  int **local_190;
  int *local_18c;
  int *local_188 [4];
  int *local_178;
  int local_174;
  int local_170 [8];
  int *local_150;
  int *local_14c;
  int local_148 [2];
  int *local_140;
  int local_13c;
  int local_138 [8];
  int *local_118;
  undefined4 *local_114;
  undefined4 local_110;
  undefined4 local_10c;
  int *local_108 [57];
  
  uVar12 = *param_1;
  if ((uVar12 & 0xfff) >> 3 != 0) {
    local_108[0] = (int *)&DAT_00000013;
    local_190 = local_188;
    local_190 = (int **)std::__cxx11::string::_M_create((uint *)&local_190,(uint)local_108);
    local_188[0] = local_108[0];
    *local_190 = (int *)0x2e676d69;
    *(char *)((int)local_190 + 0x12) = '1';
    local_190[2] = (int *)0x736c656e;
    *(undefined2 *)(local_190 + 4) = 0x203d;
    local_190[1] = (int *)0x6e616863;
    local_190[3] = (int *)0x3d202928;
    local_18c = local_108[0];
    *(char *)((int)local_190 + (int)local_108[0]) = '\0';
    local_1b8[0] = 0x11;
    local_178 = local_170;
    local_178 = (int *)std::__cxx11::string::_M_create((uint *)&local_178,(uint)local_1b8);
    local_170[0] = local_1b8[0];
    *local_178 = 0x6e696874;
    local_178[1] = 0x676e696e;
    *(char *)(local_178 + 4) = 'n';
    local_178[2] = 0x72657449;
    local_178[3] = 0x6f697461;
    local_174 = local_1b8[0];
    *(char *)((int)local_178 + local_1b8[0]) = '\0';
    local_1a4[0] = 0x50;
    local_140 = (int *)std::__cxx11::string::_M_create((uint *)&local_140,(uint)local_1a4);
    local_138[0] = local_1a4[0];
    memcpy(local_140,
           "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp",0x50);
    local_13c = local_1a4[0];
    *(undefined1 *)((int)local_140 + local_1a4[0]) = 0;
    FUN_002bfcc8(local_108,0xffffff29,&local_190,&local_178,&local_140,0x51);
    FUN_002c01e0(local_108);
    FUN_002bfaa0(local_108);
    if (local_140 != local_138) {
      operator_delete(local_140);
    }
    if (local_178 != local_170) {
      operator_delete(local_178);
    }
    if (local_190 != local_188) {
      operator_delete(local_190);
    }
    uVar12 = *param_1;
  }
  if ((uVar12 & 7) == 1) {
    local_1d0 = &local_178;
    FUN_0017d124(&local_190,"img.depth() != sizeof(uchar)");
    FUN_0017d124(local_1d0,"thinningIteration");
    FUN_0017d124(&local_140,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp")
    ;
    FUN_002bfcc8(local_108,0xffffff29,&local_190,local_1d0,&local_140,0x52);
    FUN_002c01e0(local_108);
    FUN_002bfaa0(local_108);
    if (local_140 != local_138) {
      operator_delete(local_140);
    }
    if (local_178 != local_170) {
      operator_delete(local_178);
    }
    if (local_190 != local_188) {
      operator_delete(local_190);
    }
  }
  local_1bc = local_108;
  local_1d0 = &local_178;
  if (((int)param_1[2] < 4) || ((int)param_1[3] < 4)) {
    local_108[0] = (int *)&DAT_0000001c;
    local_190 = local_188;
    local_190 = (int **)std::__cxx11::string::_M_create((uint *)&local_190,(uint)local_1bc);
    local_188[0] = local_108[0];
    *local_190 = (int *)0x2e676d69;
    local_190[1] = (int *)0x73776f72;
    local_190[2] = (int *)0x33203e20;
    local_190[3] = (int *)0x20262620;
    local_190[4] = (int *)0x2e676d69;
    local_190[5] = (int *)0x736c6f63;
    local_190[6] = (int *)0x33203e20;
    local_18c = local_108[0];
    *(char *)((int)local_190 + (int)local_108[0]) = '\0';
    local_1b8[0] = 0x11;
    local_178 = local_170;
    local_178 = (int *)std::__cxx11::string::_M_create((uint *)local_1d0,(uint)local_1b8);
    local_170[0] = local_1b8[0];
    *local_178 = 0x6e696874;
    local_178[1] = 0x676e696e;
    *(char *)(local_178 + 4) = 'n';
    local_178[2] = 0x72657449;
    local_178[3] = 0x6f697461;
    local_174 = local_1b8[0];
    *(char *)((int)local_178 + local_1b8[0]) = '\0';
    local_1a4[0] = 0x50;
    local_140 = (int *)std::__cxx11::string::_M_create((uint *)&local_140,(uint)local_1a4);
    local_138[0] = local_1a4[0];
    memcpy(local_140,
           "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp",0x50);
    local_13c = local_1a4[0];
    *(undefined1 *)((int)local_140 + local_1a4[0]) = 0;
    FUN_002bfcc8(local_1bc,0xffffff29,&local_190,local_1d0,&local_140,0x53);
    FUN_002c01e0(local_1bc);
    FUN_002bfaa0(local_1bc);
    if (local_140 != local_138) {
      operator_delete(local_140);
    }
    if (local_178 != local_170) {
      operator_delete(local_178);
    }
    if (local_190 != local_188) {
      operator_delete(local_190);
    }
  }
  local_1c0 = &local_140;
  local_13c = *(undefined4 *)param_1[10];
  FUN_002a365c(local_1bc,local_1c0,0);
  local_14c = local_148;
  local_178 = (int *)0x42ff0000;
  local_148[1] = 0;
  local_148[0] = 0;
  local_170[1] = 0;
  local_170[0] = 0;
  local_174 = 0;
  local_170[6] = 0;
  local_170[5] = 0;
  local_170[4] = 0;
  local_170[2] = 0;
  local_170[3] = 0;
  local_170[7] = 0;
  local_150 = local_170;
  (**(code **)(*local_108[0] + 0xc))(local_108[0],local_1bc,local_1d0,0xffffffff);
  FUN_00069330(local_1bc);
  uVar12 = 1;
  pbVar25 = (byte *)param_1[4];
  local_1d8 = (byte *)param_1[4] + *(int *)param_1[0xb];
  if (1 < param_1[2] - 1) {
    do {
      uVar8 = uVar12 + 1;
      uVar21 = 1;
      iVar14 = *local_14c;
      pbVar9 = (byte *)(*(int *)param_1[0xb] * uVar8 + param_1[4]);
      local_1e0 = param_1[3] - 1;
      pbVar6 = local_1d8;
      pbVar18 = pbVar9;
      pbVar22 = pbVar9 + 1;
      pbVar23 = pbVar9 + 2;
      pbVar3 = local_1d8 + 2;
      local_1ec = local_1d8 + 1;
      if (1 < local_1e0) {
        do {
          pbVar24 = pbVar3;
          bVar1 = pbVar25[1];
          uVar13 = (uint)bVar1;
          uVar20 = (uint)pbVar25[2];
          if ((uVar13 == 0) && (uVar20 == 1)) {
            uVar4 = (uint)*pbVar24;
            uVar15 = 2;
            uVar16 = uVar20;
LAB_0018728c:
            local_1f0 = (uint)*pbVar23;
            uVar11 = uVar15;
            if ((uVar4 != 0) || (local_1f0 != 1)) goto LAB_0018729a;
LAB_001873d8:
            uVar17 = (uint)*pbVar22;
            uVar16 = uVar15;
LAB_001872aa:
            uVar11 = uVar16;
            local_1f4 = (uint)*pbVar18;
            if ((uVar17 != 0) || (local_1f4 != 1)) goto LAB_001872b6;
            uVar11 = uVar11 + 1;
LAB_001873d2:
            uVar16 = (uint)*pbVar6;
LAB_001872c4:
            uVar15 = (uint)*pbVar25;
            if ((uVar16 == 0) && (uVar15 == 1)) {
              iVar19 = 1;
            }
            else {
              iVar19 = 0;
            }
          }
          else {
            uVar4 = (uint)*pbVar24;
            uVar15 = 1;
            uVar16 = 0;
            if (uVar20 != 0) goto LAB_0018728c;
            if (uVar4 != 1) {
              uVar15 = 1;
              uVar16 = uVar20;
              goto LAB_0018728c;
            }
            local_1f0 = (uint)*pbVar23;
            uVar11 = 2;
            uVar16 = 1;
LAB_0018729a:
            uVar15 = uVar16;
            if (local_1f0 != 0) goto LAB_001873d8;
            uVar17 = (uint)*pbVar22;
            if (uVar17 != 1) goto LAB_001872aa;
            local_1f4 = (uint)*pbVar18;
LAB_001872b6:
            if (local_1f4 != 0) goto LAB_001873d2;
            uVar16 = (uint)*pbVar6;
            if (uVar16 != 1) goto LAB_001872c4;
            uVar11 = uVar11 + 1;
            uVar15 = (uint)*pbVar25;
            iVar19 = 0;
          }
          sVar2 = (short)uVar4;
          if (param_2 == 0) {
            iVar7 = (int)sVar2 * (int)(short)uVar17;
            iVar10 = uVar17 * (int)(short)(ushort)bVar1 * (int)sVar2;
          }
          else {
            iVar7 = (int)(short)(ushort)bVar1 * (int)(short)uVar17;
            iVar10 = uVar16 * (int)(short)(ushort)bVar1 * (int)sVar2;
          }
          if ((((uint)(uVar13 == 1 && uVar15 == 0) + uVar11 + iVar19 == 1) &&
              ((uVar13 + uVar20 + uVar4 + local_1f0 + uVar17 + local_1f4 + uVar16 + uVar15) - 2 < 5)
              ) && (uVar16 * iVar7 == 0 && iVar10 == 0)) {
            *(undefined1 *)(iVar14 * uVar12 + local_170[2] + uVar21) = 1;
            local_1e0 = param_1[3] - 1;
          }
          uVar21 = uVar21 + 1;
          pbVar25 = pbVar25 + 1;
          pbVar6 = local_1ec;
          pbVar18 = pbVar22;
          pbVar22 = pbVar23;
          pbVar23 = pbVar23 + 1;
          pbVar3 = pbVar24 + 1;
          local_1ec = pbVar24;
        } while (uVar21 < local_1e0);
      }
      uVar12 = uVar8;
      pbVar25 = local_1d8;
      local_1d8 = pbVar9;
    } while (uVar8 < param_1[2] - 1);
  }
  FUN_002a23dc(local_1bc,local_1d0);
  local_118 = local_138;
  local_114 = &local_110;
  local_10c = 0;
  local_110 = 0;
  local_138[1] = 0;
  local_138[0] = 0;
  local_13c = 0;
  local_138[6] = 0;
  local_138[5] = 0;
  local_138[4] = 0;
  local_138[2] = 0;
  local_138[3] = 0;
  local_138[7] = 0;
  (**(code **)(*local_108[0] + 0xc))(local_108[0],local_1bc,local_1c0,0xffffffff);
  FUN_0028297c(&local_190,param_1);
  FUN_0028297c(local_1a4,local_1c0);
  FUN_002829f4(local_1b8,param_1);
  uVar5 = FUN_00282bf4();
  FUN_002bcb0c(&local_190,local_1a4,local_1b8,uVar5);
  FUN_00050150(local_1c0);
  FUN_00069330(local_1bc);
  FUN_00050150(local_1d0);
  return;
}

