
void FUN_000ef8f4(int param_1,ushort *param_2)

{
  ushort uVar1;
  ushort uVar2;
  byte bVar3;
  undefined4 *puVar4;
  int *piVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  pthread_mutex_t *ppVar10;
  int iVar11;
  byte *pbVar12;
  int iVar13;
  uint uVar14;
  uint in_fpscr;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  byte *local_84;
  byte *local_78;
  int aiStack_68 [2];
  ushort local_60 [2];
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  uint local_4c;
  uint local_48;
  byte *local_44;
  byte *local_40;
  byte *local_3c;
  
  uVar7 = (uint)param_2[1];
  uVar14 = (uint)param_2[2];
  uVar9 = uVar14 * uVar7;
  if (uVar9 == *(int *)(param_2 + 0xc) - *(int *)(param_2 + 10) >> 1) {
    uVar1 = *param_2;
    fVar18 = *(float *)(param_2 + 4);
    fVar16 = *(float *)(param_2 + 6);
    fVar19 = *(float *)(param_2 + 8);
    puVar4 = (undefined4 *)(operator_new(0x1c));
    FUN_000f72f8((undefined4 *)(puVar4));
    fVar15 = BITCAST(float, VCVT_S32_TO_F32(uVar14,(byte)(in_fpscr >> 0x16) & 3));
    fVar17 = BITCAST(float, VCVT_S32_TO_F32(uVar7,(byte)(in_fpscr >> 0x16) & 3));
    if (uVar9 == 0) {
      local_84 = (byte *)((byte *)0x0);
      local_78 = (byte *)((byte *)0x0);
    }
    else {
      local_84 = (byte *)(operator_new(uVar9));
      local_78 = (byte *)(local_84);
      do {
        if (local_78 != (byte *)0x0) {
          *local_78 = 0;
        }
        local_78 = (byte *)(local_78 + 1);
      } while (local_84 + uVar9 != local_78);
    }
    if (uVar7 != 0) {
      iVar13 = (uVar9 + 0x7fffffff) * 2;
      iVar8 = (uVar7 * (uVar14 + 0x7fffffff) + 0x7fffffff) * 2;
      pbVar6 = (byte *)(local_84);
      do {
        while( true ) {
          pbVar12 = (byte *)(pbVar6 + uVar14);
          iVar11 = iVar13;
          if (uVar14 != 0) break;
          iVar13 = iVar13 + -2;
          if (iVar8 == iVar13) goto LAB_000efa2c;
        }
LAB_000ef9ba:
        do {
          uVar2 = *(ushort *)(*(int *)(param_2 + 10) + iVar11);
          bVar3 = (byte)uVar2;
          if (bVar3 == 0x80) {
LAB_000efb20:
            FUN_000f40a4((byte *)(pbVar6),(undefined4)(0),(int)(3),(int)(1));
          }
          else if (bVar3 < 0xc9) {
            if (bVar3 < 0x8b) {
              if (bVar3 < 0x82) {
                if (0x4f < bVar3) goto LAB_000efb20;
                FUN_000f40a4((byte *)(pbVar6),(undefined4)(2),(int)(3),(int)(1));
              }
              else {
                FUN_000f40a4((byte *)(pbVar6),(undefined4)(1),(int)(1),(int)(1));
              }
            }
            else {
              FUN_000f40a4((byte *)(pbVar6),(undefined4)(1),(int)(2),(int)(1));
            }
          }
          else {
            FUN_000f40a4((byte *)(pbVar6),(undefined4)(1),(int)(3),(int)(1));
          }
          uVar9 = (uint)(uVar2 >> 8);
          if ((int)(uVar9 << 0x1e) < 0) {
            FUN_000f40a4((byte *)(pbVar6),(undefined4)(2),(int)(3),(int)(1));
            if ((int)(uVar9 << 0x1c) < 0) goto LAB_000efa02;
LAB_000ef9ae:
            if (-1 < (int)(uVar9 << 0x1a)) goto LAB_000ef9b2;
LAB_000efa12:
            FUN_000f4114((byte *)(pbVar6));
            pbVar6 = (byte *)(pbVar6 + 1);
            iVar11 = iVar11 + uVar7 * -2;
            if (pbVar12 == pbVar6) break;
            goto LAB_000ef9ba;
          }
          if (-1 < (int)(uVar9 << 0x1c)) goto LAB_000ef9ae;
LAB_000efa02:
          FUN_000f40a4((byte *)(pbVar6),(undefined4)(3),(int)(3),(int)(1));
          if ((int)(uVar9 << 0x1a) < 0) goto LAB_000efa12;
LAB_000ef9b2:
          pbVar6 = (byte *)(pbVar6 + 1);
          iVar11 = iVar11 + uVar7 * -2;
        } while (pbVar12 != pbVar6);
        iVar13 = iVar13 + -2;
        pbVar6 = (byte *)(pbVar12);
      } while (iVar8 != iVar13);
    }
LAB_000efa2c:
    local_44 = (byte *)((byte *)0x0);
    local_40 = (byte *)((byte *)0x0);
    local_3c = (byte *)((byte *)0x0);
    uVar9 = (int)local_78 - (int)local_84;
    local_60[0] = uVar1;
    local_5c = fVar18;
    local_58 = 1.0 / fVar18;
    local_54 = fVar15 - fVar16;
    local_50 = fVar17 - fVar19;
    local_4c = uVar14;
    local_48 = uVar7;
    if (uVar9 == 0) {
      local_44 = (byte *)((byte *)0x0);
    }
    else {
      local_44 = (byte *)(operator_new(uVar9));
    }
    local_3c = (byte *)(local_44 + uVar9);
    local_40 = (byte *)(local_44);
    if (local_84 != local_78) {
      pbVar6 = (byte *)(local_44);
      pbVar12 = (byte *)(local_84);
      do {
        if (pbVar6 != (byte *)0x0) {
          *pbVar6 = *pbVar12;
        }
        pbVar12 = (byte *)(pbVar12 + 1);
        pbVar6 = (byte *)(pbVar6 + 1);
      } while (pbVar12 != local_78);
      local_40 = (byte *)(local_44 + ((int)pbVar12 - (int)local_84));
    }
    FUN_000ef7b4((int *)(aiStack_68),(int)((int)(puVar4 + 1)),(ushort *)(local_60));
    if (local_44 != (byte *)0x0) {
      operator_delete(local_44);
    }
    ppVar10 = (pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0xc));
    FUN_000f38a0((pthread_mutex_t *)(ppVar10));
    iVar8 = *(int *)(param_1 + 0x2c);
    if ((iVar8 == 0) || (*(char *)(param_1 + 0x28) != '\0')) {
      *(undefined1 *)(param_1 + 0x28) = 0;
      FUN_000f38d8((pthread_mutex_t *)(ppVar10));
      piVar5 = (int *)(operator_new(0xc));
      *(int **)(param_1 + 0x2c) = (int *)(piVar5);
      *(undefined1 *)(param_1 + 0x28) = 0;
      piVar5[2] = (int)&ppVar10->__data;
      *piVar5 = (int)&PTR_FUN_000ee024_1_00461ba8;
      piVar5[1] = (int)puVar4;
      FUN_000f2b44((int *)(piVar5),(int)(1));
    }
    else {
      piVar5 = (int *)(*(int **)(iVar8 + 4));
      *(undefined4 **)(iVar8 + 4) = (undefined4 *)(puVar4);
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))();
      }
      FUN_000f38d8((pthread_mutex_t *)(ppVar10));
    }
    if (local_84 != (byte *)0x0) {
      operator_delete(local_84);
      return;
    }
  }
  return;
}

