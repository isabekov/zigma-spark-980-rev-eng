
void FUN_001275ec(void)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  void *pvVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  int local_1e0 [2];
  int *local_1d8;
  int local_1d4;
  void *local_1cc [3];
  int local_1c0;
  undefined4 local_1bc;
  undefined4 uStack_1b8;
  undefined4 local_1b4;
  undefined4 uStack_1b0;
  undefined1 *local_1ac [2];
  undefined1 auStack_1a4 [16];
  undefined1 auStack_194 [124];
  undefined4 local_118;
  undefined4 uStack_114;
  
  puVar3 = (undefined4 *)(FUN_00029eac());
  iVar4 = FUN_0011990c((int)((int)puVar3),(int)(1));
  if (iVar4 == 0) {
    puVar3 = (undefined4 *)(FUN_00029eac());
    FUN_00127274((undefined4 *)(&local_1d8),(int)((int)puVar3),(int)(1));
    uVar9 = (local_1d4 - (int)local_1d8 >> 2) * -0x2b1da461;
    if (0 < (int)uVar9) {
      uVar10 = 0;
      piVar2 = (int *)(local_1d8);
      while( true ) {
        piVar1 = (int *)(piVar2);
        uVar10 = uVar10 + 1;
        if (uVar10 == uVar9) break;
        piVar2 = (int *)(piVar1 + 0x5f);
        if ((int)(uVar10 * -0x80000000) < 0) {
          *(byte *)(piVar1 + 100) = *(byte *)(piVar1 + 100) & 0xfe | 2;
        }
      }
    }
    if (3 < uVar9) {
      local_1d8[0xbf] = 3;
      local_1d8[0x11e] = 2;
    }
    puVar3 = (undefined4 *)(FUN_00029eac());
    FUN_00122d98((int)((int)puVar3),(int *)((int *)&local_1d8),(int)(1));
    puVar3 = (undefined4 *)(FUN_00029eac());
    FUN_00108fac((int)((int)puVar3),(int)(2),(int)(1));
    piVar2 = (int *)(local_1d8);
    pvVar5 = (void *)(memcpy(auStack_194,local_1d8,0x17c));
    local_1c0 = *piVar2;
    iVar4 = piVar2[0x1e] / 2;
    local_1bc = local_118;
    uStack_1b8 = uStack_114;
    local_1b4 = *(undefined4 *)((int)pvVar5 + iVar4 * 8 + 0x7c);
    uStack_1b0 = *(undefined4 *)((int)pvVar5 + iVar4 * 8 + 0x80);
    pbVar6 = (byte *)((byte *)FUN_00029eac());
    FUN_001248bc((byte *)(pbVar6),(int *)(&local_1c0),(int)(1));
    local_1e0[0] = 0;
    local_1e0[1] = 1;
    pbVar6 = (byte *)((byte *)FUN_00029eac());
    FUN_00127060((byte *)(pbVar6),(int *)(local_1e0),(int)(1));
    puVar3 = (undefined4 *)(FUN_00029eac());
    puVar7 = (undefined4 *)(FUN_00029eac());
    FUN_00127274((undefined4 *)(local_1cc),(int)((int)puVar7),(int)(1));
    FUN_00122d98((int)((int)puVar3),(int *)((int *)local_1cc),(int)(1));
    if (local_1cc[0] != (void *)0x0) {
      operator_delete(local_1cc[0]);
    }
    puVar3 = (undefined4 *)(FUN_00029eac());
    iVar4 = pthread_mutex_lock((pthread_mutex_t *)(puVar3 + 0x40));
    if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
      std____throw_system_error(iVar4);
    }
    FUN_00103b6c((undefined4)(puVar3),(int *)(puVar3 + 0x15));
    pthread_mutex_unlock((pthread_mutex_t *)(puVar3 + 0x40));
    puVar8 = (undefined1 *)(FUN_00030b88());
    FUN_000bbcb0((void *)(puVar8));
    puVar8 = (undefined1 *)(FUN_00030b88());
    FUN_001019b8((uint *)((uint *)local_1ac),(char *)("map_with_rooms"));
    FUN_000af210((void *)(puVar8),(undefined4)(local_1ac),(undefined4)(1));
    if (local_1ac[0] != auStack_1a4) {
      operator_delete(local_1ac[0]);
    }
    if (local_1d8 != (int *)0x0) {
      operator_delete(local_1d8);
      return;
    }
  }
  return;
}

