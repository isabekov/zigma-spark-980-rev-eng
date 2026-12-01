
int FUN_000f2a1c(void)

{
  undefined4 *puVar1;
  clock_t cVar2;
  
  puVar1 = (undefined4 *)(operator_new(0xf8));
  *puVar1 = &PTR_MHStream_vf00_1_00461be0;
  FUN_000f3874((pthread_mutex_t *)((pthread_mutex_t *)(puVar1 + 2)));
  FUN_000f3814((int)((int)(puVar1 + 10)));
  FUN_000f3814((int)((int)(puVar1 + 0x1e)));
  puVar1[0x36] = puVar1;
  puVar1[0x32] = puVar1 + 0x32;
  puVar1[0x33] = puVar1 + 0x32;
  puVar1[0x34] = 0;
  puVar1[0x35] = 100;
  FUN_000f3764((undefined4 *)(puVar1 + 0x37));
  *(undefined1 *)(puVar1 + 0x39) = 0;
  puVar1[0x3a] = 0;
  puVar1[0x3d] = 0;
  cVar2 = clock();
  puVar1[0x3c] = 0;
  (*(undefined4 **)&DAT_004a5d3c) = (undefined4 *)(puVar1);
  puVar1[0x3b] = cVar2 / 1000;
  return cVar2 * 0x10624dd3;
}

