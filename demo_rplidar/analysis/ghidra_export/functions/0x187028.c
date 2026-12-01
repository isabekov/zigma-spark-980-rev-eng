
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00187028(uint *param_1,int param_2)

{
  byte bVar1;
  short sVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  byte *pbVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  byte *pbVar21;
  byte *pbVar22;
  byte *pbVar23;
  byte *pbVar24;
  uint local_1f4;
  uint local_1f0;
  byte *local_1ec;
  uint local_1e0;
  byte *local_1d8;
  int **local_1d0;
  int **local_1c0;
  exception *local_1bc;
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
  
  uVar11 = *param_1;
  if ((uVar11 & 0xfff) >> 3 != 0) {
    local_108[0] = (int *)((int *)&DAT_00000013);
    local_190 = (int **)(local_188);
    local_190 = (int **)((int **)std____cxx11__string___M_create((uint *)&local_190,(uint)local_108));
    local_188[0] = (int *)(local_108[0]);
    *local_190 = (int *)((int *)0x2e676d69);
    *(char *)((int)local_190 + 0x12) = '1';
    local_190[2] = (int *)((int *)0x736c656e);
    *(undefined2 *)(local_190 + 4) = 0x203d;
    local_190[1] = (int *)((int *)0x6e616863);
    local_190[3] = (int *)((int *)0x3d202928);
    local_18c = (int *)(local_108[0]);
    *(char *)((int)local_190 + (int)local_108[0]) = '\0';
    local_1b8[0] = 0x11;
    local_178 = (int *)(local_170);
    local_178 = (int *)((int *)std____cxx11__string___M_create((uint *)&local_178,(uint)local_1b8));
    local_170[0] = local_1b8[0];
    *local_178 = 0x6e696874;
    local_178[1] = 0x676e696e;
    *(char *)(local_178 + 4) = 'n';
    local_178[2] = 0x72657449;
    local_178[3] = 0x6f697461;
    local_174 = local_1b8[0];
    *(char *)((int)local_178 + local_1b8[0]) = '\0';
    local_1a4[0] = 0x50;
    local_140 = (int *)((int *)std____cxx11__string___M_create((uint *)&local_140,(uint)local_1a4));
    local_138[0] = local_1a4[0];
    memcpy(local_140,
           "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp",0x50);
    local_13c = local_1a4[0];
    *(undefined1 *)((int)local_140 + local_1a4[0]) = 0;
    opencv_2bfcc8((undefined4 *)((undefined4 *)local_108),(undefined4)(0xffffff29),(undefined4 *)(&local_190),(undefined4 *)(&local_178),(undefined4 *)(&local_140),(undefined4)(0x51));
    opencv_2c01e0((int)((int)local_108));
    opencv_2bfaa0((exception *)((exception *)local_108));
    if (local_140 != local_138) {
      operator_delete(local_140);
    }
    if (local_178 != local_170) {
      operator_delete(local_178);
    }
    if (local_190 != local_188) {
      operator_delete(local_190);
    }
    uVar11 = *param_1;
  }
  if ((uVar11 & 7) == 1) {
    local_1d0 = (int **)(&local_178);
    FUN_0017d124((uint *)((uint *)&local_190),(char *)("img.depth() != sizeof(uchar)"));
    FUN_0017d124((uint *)((uint *)local_1d0),(char *)("thinningIteration"));
    FUN_0017d124((uint *)((uint *)&local_140),
                 (char *)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp"))
    ;
    opencv_2bfcc8((undefined4 *)((undefined4 *)local_108),(undefined4)(0xffffff29),(undefined4 *)(&local_190),(undefined4 *)(local_1d0),(undefined4 *)(&local_140),(undefined4)(0x52));
    opencv_2c01e0((int)((int)local_108));
    opencv_2bfaa0((exception *)((exception *)local_108));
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
  local_1bc = (exception *)((exception *)local_108);
  local_1d0 = (int **)(&local_178);
  if (((int)param_1[2] < 4) || ((int)param_1[3] < 4)) {
    local_108[0] = (int *)((int *)&DAT_0000001c);
    local_190 = (int **)(local_188);
    local_190 = (int **)((int **)std____cxx11__string___M_create((uint *)&local_190,(uint)local_1bc));
    local_188[0] = (int *)(local_108[0]);
    *local_190 = (int *)((int *)0x2e676d69);
    local_190[1] = (int *)((int *)0x73776f72);
    local_190[2] = (int *)((int *)0x33203e20);
    local_190[3] = (int *)((int *)0x20262620);
    local_190[4] = (int *)((int *)0x2e676d69);
    local_190[5] = (int *)((int *)0x736c6f63);
    local_190[6] = (int *)((int *)0x33203e20);
    local_18c = (int *)(local_108[0]);
    *(char *)((int)local_190 + (int)local_108[0]) = '\0';
    local_1b8[0] = 0x11;
    local_178 = (int *)(local_170);
    local_178 = (int *)((int *)std____cxx11__string___M_create((uint *)local_1d0,(uint)local_1b8));
    local_170[0] = local_1b8[0];
    *local_178 = 0x6e696874;
    local_178[1] = 0x676e696e;
    *(char *)(local_178 + 4) = 'n';
    local_178[2] = 0x72657449;
    local_178[3] = 0x6f697461;
    local_174 = local_1b8[0];
    *(char *)((int)local_178 + local_1b8[0]) = '\0';
    local_1a4[0] = 0x50;
    local_140 = (int *)((int *)std____cxx11__string___M_create((uint *)&local_140,(uint)local_1a4));
    local_138[0] = local_1a4[0];
    memcpy(local_140,
           "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp",0x50);
    local_13c = local_1a4[0];
    *(undefined1 *)((int)local_140 + local_1a4[0]) = 0;
    opencv_2bfcc8((undefined4 *)((undefined4 *)local_1bc),(undefined4)(0xffffff29),(undefined4 *)(&local_190),(undefined4 *)(local_1d0),(undefined4 *)(&local_140),(undefined4)(0x53));
    opencv_2c01e0((int)((int)local_1bc));
    opencv_2bfaa0((exception *)(local_1bc));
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
  local_1c0 = (int **)(&local_140);
  local_13c = *(undefined4 *)param_1[10];
  opencv_2a365c((undefined4 *)((undefined4 *)local_1bc),(undefined4 *)(local_1c0),(undefined4)(0));
  local_14c = (int *)(local_148);
  local_178 = (int *)((int *)0x42ff0000);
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
  local_150 = (int *)(local_170);
  (**(code **)(*local_108[0] + 0xc))(local_108[0],local_1bc,local_1d0,0xffffffff);
  FUN_00069330((int)((int)local_1bc));
  uVar11 = 1;
  pbVar24 = (byte *)((byte *)param_1[4]);
  local_1d8 = (byte *)((byte *)param_1[4] + *(int *)param_1[0xb]);
  if (1 < param_1[2] - 1) {
    do {
      uVar7 = uVar11 + 1;
      uVar20 = 1;
      iVar13 = *local_14c;
      pbVar8 = (byte *)((byte *)(*(int *)param_1[0xb] * uVar7 + param_1[4]));
      local_1e0 = param_1[3] - 1;
      pbVar5 = (byte *)(local_1d8);
      pbVar17 = (byte *)(pbVar8);
      pbVar21 = (byte *)(pbVar8 + 1);
      pbVar22 = (byte *)(pbVar8 + 2);
      pbVar3 = (byte *)(local_1d8 + 2);
      local_1ec = (byte *)(local_1d8 + 1);
      if (1 < local_1e0) {
        do {
          pbVar23 = (byte *)(pbVar3);
          bVar1 = pbVar24[1];
          uVar12 = (uint)bVar1;
          uVar19 = (uint)pbVar24[2];
          if ((uVar12 == 0) && (uVar19 == 1)) {
            uVar4 = (uint)*pbVar23;
            uVar14 = 2;
            uVar15 = uVar19;
LAB_0018728c:
            local_1f0 = (uint)*pbVar22;
            uVar10 = uVar14;
            if ((uVar4 != 0) || (local_1f0 != 1)) goto LAB_0018729a;
LAB_001873d8:
            uVar16 = (uint)*pbVar21;
            uVar15 = uVar14;
LAB_001872aa:
            uVar10 = uVar15;
            local_1f4 = (uint)*pbVar17;
            if ((uVar16 != 0) || (local_1f4 != 1)) goto LAB_001872b6;
            uVar10 = uVar10 + 1;
LAB_001873d2:
            uVar15 = (uint)*pbVar5;
LAB_001872c4:
            uVar14 = (uint)*pbVar24;
            if ((uVar15 == 0) && (uVar14 == 1)) {
              iVar18 = 1;
            }
            else {
              iVar18 = 0;
            }
          }
          else {
            uVar4 = (uint)*pbVar23;
            uVar14 = 1;
            uVar15 = 0;
            if (uVar19 != 0) goto LAB_0018728c;
            if (uVar4 != 1) {
              uVar14 = 1;
              uVar15 = uVar19;
              goto LAB_0018728c;
            }
            local_1f0 = (uint)*pbVar22;
            uVar10 = 2;
            uVar15 = 1;
LAB_0018729a:
            uVar14 = uVar15;
            if (local_1f0 != 0) goto LAB_001873d8;
            uVar16 = (uint)*pbVar21;
            if (uVar16 != 1) goto LAB_001872aa;
            local_1f4 = (uint)*pbVar17;
LAB_001872b6:
            if (local_1f4 != 0) goto LAB_001873d2;
            uVar15 = (uint)*pbVar5;
            if (uVar15 != 1) goto LAB_001872c4;
            uVar10 = uVar10 + 1;
            uVar14 = (uint)*pbVar24;
            iVar18 = 0;
          }
          sVar2 = (short)uVar4;
          if (param_2 == 0) {
            iVar6 = (int)sVar2 * (int)(short)uVar16;
            iVar9 = uVar16 * (int)(short)(ushort)bVar1 * (int)sVar2;
          }
          else {
            iVar6 = (int)(short)(ushort)bVar1 * (int)(short)uVar16;
            iVar9 = uVar15 * (int)(short)(ushort)bVar1 * (int)sVar2;
          }
          if ((((uint)(uVar12 == 1 && uVar14 == 0) + uVar10 + iVar18 == 1) &&
              ((uVar12 + uVar19 + uVar4 + local_1f0 + uVar16 + local_1f4 + uVar15 + uVar14) - 2 < 5)
              ) && (uVar15 * iVar6 == 0 && iVar9 == 0)) {
            *(undefined1 *)(iVar13 * uVar11 + local_170[2] + uVar20) = 1;
            local_1e0 = param_1[3] - 1;
          }
          uVar20 = uVar20 + 1;
          pbVar24 = (byte *)(pbVar24 + 1);
          pbVar5 = (byte *)(local_1ec);
          pbVar17 = (byte *)(pbVar21);
          pbVar21 = (byte *)(pbVar22);
          pbVar22 = (byte *)(pbVar22 + 1);
          pbVar3 = (byte *)(pbVar23 + 1);
          local_1ec = (byte *)(pbVar23);
        } while (uVar20 < local_1e0);
      }
      uVar11 = uVar7;
      pbVar24 = (byte *)(local_1d8);
      local_1d8 = (byte *)(pbVar8);
    } while (uVar7 < param_1[2] - 1);
  }
  opencv_2a23dc((undefined4 *)((undefined4 *)local_1bc),(undefined4)(local_1d0));
  local_118 = (int *)(local_138);
  local_114 = (undefined4 *)(&local_110);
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
  opencv_28297c((undefined4 *)(&local_190),(undefined4)(param_1));
  opencv_28297c((undefined4 *)(local_1a4),(undefined4)(local_1c0));
  opencv_2829f4((undefined4 *)(local_1b8),(undefined4)(param_1));
  opencv_282bf4();
  opencv_2bcb0c();
  FUN_00050150((int)((int)local_1c0));
  FUN_00069330((int)((int)local_1bc));
  FUN_00050150((int)((int)local_1d0));
  return;
}

