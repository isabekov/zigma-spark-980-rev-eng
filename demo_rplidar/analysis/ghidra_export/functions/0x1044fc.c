
void FUN_001044fc(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *__src;
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *__dest;
  undefined4 *puVar5;
  undefined4 local_12c;
  uint local_128;
  undefined4 local_124;
  uint local_120;
  undefined1 auStack_11c [260];
  
  uVar1 = param_3[3];
  uVar4 = param_3[1];
  uVar3 = param_3[2];
  *param_2 = *param_3;
  param_2[1] = uVar4;
  param_2[2] = uVar3;
  param_2[3] = uVar1;
  param_2[4] = param_3[4];
  puVar5 = (undefined4 *)((undefined4 *)param_3[6]);
  puVar2 = (undefined4 *)((undefined4 *)param_3[5]);
  if ((((int)puVar5 - (int)puVar2 >> 2) * -0x2b1da461 != 0) && (puVar2 != puVar5)) {
    __dest = (undefined4 *)(param_2 + 5);
    do {
      local_12c = *puVar2;
      __src = (undefined4 *)(puVar2 + 0x1e);
      local_128 = (uint)*(ushort *)(puVar2 + 2);
      local_124 = puVar2[1];
      local_120 = *(byte *)(puVar2 + 5) & 1;
      puVar2 = (undefined4 *)(puVar2 + 0x5f);
      memcpy(auStack_11c,__src,0x104);
      memcpy(__dest,&local_12c,0x114);
      __dest = (undefined4 *)(__dest + 0x45);
    } while (puVar5 != puVar2);
  }
  return;
}

