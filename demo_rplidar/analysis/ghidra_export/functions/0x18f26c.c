
/* WARNING: Removing unreachable block (ram,0x0018f3ca) */

void FUN_0018f26c(int param_1)

{
  int extraout_r0;
  uint uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  bool bVar8;
  
  if (0 < *(int *)(param_1 + 0x54)) {
    cartographer_21b3c8();
    puVar6 = (undefined4 *)(*(undefined4 **)(param_1 + 0x58));
    iVar7 = extraout_r0 / 2;
    *puVar6 = 0x7a676d61;
    puVar6[1] = extraout_r0;
    if (iVar7 < 1) {
      iVar7 = 0;
      iVar5 = 0;
    }
    else {
      if (iVar7 < 0x11) {
        iVar5 = 0;
        iVar4 = 0;
      }
      else {
        iVar5 = 0;
        iVar4 = 0;
        iVar2 = (int)puVar6 + 0x46;
        do {
          iVar4 = iVar4 + 0x10;
          HintPreloadData(iVar2);
          iVar5 = iVar5 + (uint)*(ushort *)(iVar2 + -0x38) + (uint)*(ushort *)(iVar2 + -0x3a) +
                          (uint)*(ushort *)(iVar2 + -0x36) + (uint)*(ushort *)(iVar2 + -0x34) +
                          (uint)*(ushort *)(iVar2 + -0x32) + (uint)*(ushort *)(iVar2 + -0x30) +
                          (uint)*(ushort *)(iVar2 + -0x2e) + (uint)*(ushort *)(iVar2 + -0x2c) +
                          (uint)*(ushort *)(iVar2 + -0x2a) + (uint)*(ushort *)(iVar2 + -0x28) +
                          (uint)*(ushort *)(iVar2 + -0x26) + (uint)*(ushort *)(iVar2 + -0x24) +
                          (uint)*(ushort *)(iVar2 + -0x22) + (uint)*(ushort *)(iVar2 + -0x20) +
                          (uint)*(ushort *)(iVar2 + -0x1e) + (uint)*(ushort *)(iVar2 + -0x1c);
          iVar2 = iVar2 + 0x20;
        } while (iVar4 != (iVar7 - 0x11U & 0xfffffff0) + 0x10);
      }
      puVar3 = (ushort *)((ushort *)((int)puVar6 + iVar4 * 2 + 0xc));
      do {
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + (uint)*puVar3;
        puVar3 = (ushort *)(puVar3 + 1);
      } while (iVar4 < iVar7);
      iVar7 = iVar7 << 1;
    }
    if (iVar7 < extraout_r0) {
      iVar5 = iVar5 + (uint)*(byte *)((int)puVar6 + iVar7 + 0xc);
    }
    puVar6[2] = iVar5;
  }
  uVar1 = FUN_0018e2dc();
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(uint *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + uVar1;
  if ((int)uVar1 < 1) {
    return;
  }
  iVar7 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004cfd78);
  if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar7);
  }
  bVar8 = CARRY4(DAT_004cfd68,uVar1);
  DAT_004cfd68 = DAT_004cfd68 + uVar1;
  DAT_004cfd6c = DAT_004cfd6c + ((int)uVar1 >> 0x1f) + (uint)bVar8;
  bVar8 = CARRY4(DAT_004cfd70,uVar1);
  DAT_004cfd70 = DAT_004cfd70 + uVar1;
  DAT_004cfd74 = DAT_004cfd74 + ((int)uVar1 >> 0x1f) + (uint)bVar8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004cfd78);
  return;
}

