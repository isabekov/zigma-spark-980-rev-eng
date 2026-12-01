
void FUN_00104624(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *__src;
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *__dest;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined1 local_150;
  byte local_148;
  undefined1 auStack_124 [260];
  
  uVar4 = param_3[1];
  uVar1 = param_3[3];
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
      memset(&local_15c,0,0x13c);
      local_15c = *puVar2;
      __src = (undefined4 *)(puVar2 + 0x1e);
      local_158 = puVar2[1];
      local_154 = puVar2[2];
      local_150 = *(undefined1 *)(puVar2 + 3);
      local_148 = local_148 & 0xfc | *(byte *)(puVar2 + 5) & 1 | *(byte *)(puVar2 + 5) & 2;
      puVar2 = (undefined4 *)(puVar2 + 0x5f);
      memcpy(auStack_124,__src,0x104);
      memcpy(__dest,&local_15c,0x13c);
      __dest = (undefined4 *)(__dest + 0x4f);
    } while (puVar5 != puVar2);
  }
  return;
}

