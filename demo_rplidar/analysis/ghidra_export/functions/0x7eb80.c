
/* WARNING: Removing unreachable block (ram,0x0007ed14) */

void FUN_0007eb80(int param_1)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  bool bVar11;
  uint in_fpscr;
  float fVar12;
  
  FUN_000655f8((int)(param_1));
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xf18));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar2);
  }
  *(undefined4 *)(param_1 + 0x27c4) = *(undefined4 *)(param_1 + 0xe5c);
  fVar12 = BITCAST(float, VCVT_S32_TO_F32(*(int *)(param_1 + 0xe58) + -1,(byte)(in_fpscr >> 0x16) & 3));
  *(undefined4 *)(param_1 + 0x27bc) = *(undefined4 *)(param_1 + 0xe54);
  *(int *)(param_1 + 0x27c0) = *(int *)(param_1 + 0xe58);
  *(undefined4 *)(param_1 + 0x27ac) = *(undefined4 *)(param_1 + 0x27a4);
  *(int *)(param_1 + 0x27b8) = (int)(fVar12 - *(float *)(param_1 + 0xe50));
  *(int *)(param_1 + 0x27b4) = (int)*(float *)(param_1 + 0xe4c);
  *(undefined4 *)(param_1 + 0x27a8) = *(undefined4 *)(param_1 + 0x27a0);
  FUN_0007231c((int *)((int *)(param_1 + 0x27a0)));
  uVar5 = *(uint *)(param_1 + 0x27a4);
  uVar6 = *(int *)(param_1 + 0x27c0) * *(int *)(param_1 + 0x27bc);
  puVar4 = (uint *)(*(uint **)(param_1 + 0x27a0));
  uVar3 = (*(uint *)(param_1 + 0x27ac) - uVar5) +
          ((int)*(uint **)(param_1 + 0x27a8) - (int)puVar4) * 8;
  if (uVar6 < uVar3) {
    uVar6 = uVar6 + uVar5;
    uVar3 = uVar6 & 0x1f;
    if (-1 < (int)-uVar6) {
      uVar3 = -(-uVar6 & 0x1f);
    }
    puVar7 = (uint *)(puVar4 + ((int)uVar6 >> 5));
    if ((int)uVar3 < 0) {
      uVar3 = uVar3 + 0x20;
      puVar7 = (uint *)(puVar7 + -1);
    }
    *(uint **)(param_1 + 0x27a8) = (uint *)(puVar7);
    *(uint *)(param_1 + 0x27ac) = uVar3;
  }
  else {
    FUN_000377cc((uint *)((uint *)(param_1 + 0x27a0)),(uint *)(*(uint **)(param_1 + 0x27a8)),(uint)(*(uint *)(param_1 + 0x27ac))
                 ,(uint)(uVar6 - uVar3),(byte)(0));
    puVar4 = (uint *)(*(uint **)(param_1 + 0x27a0));
    uVar5 = *(uint *)(param_1 + 0x27a4);
  }
  pbVar9 = (byte *)(*(byte **)(param_1 + 0xe30));
  pbVar1 = (byte *)(*(byte **)(param_1 + 0xe2c));
  while (pbVar9 != pbVar1) {
    uVar10 = 1 << (uVar5 & 0xff);
    pbVar8 = (byte *)(pbVar1 + 1);
    uVar6 = uVar5 + 1;
    uVar3 = *puVar4 & ~uVar10;
    if ((*pbVar1 & 0x20) != 0) {
      uVar3 = uVar10 | *puVar4;
    }
    bVar11 = uVar5 == 0x1f;
    if (bVar11) {
      uVar6 = 0;
    }
    *puVar4 = uVar3;
    pbVar1 = (byte *)(pbVar8);
    uVar5 = uVar6;
    if (bVar11) {
      puVar4 = (uint *)(puVar4 + 1);
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xf18));
  return;
}

