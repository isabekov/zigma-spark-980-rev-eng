
int FUN_00066b50(int *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  float local_308;
  float local_304;
  float local_300;
  float local_2fc;
  float local_2f8;
  float local_2f4;
  float local_2f0;
  float local_2ec;
  float local_2e4;
  float local_2e0;
  float local_2dc;
  float local_2d8;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  float local_2c4;
  float local_2bc;
  float local_2b8;
  float local_2b4;
  float local_2b0;
  undefined1 auStack_2a8 [4];
  undefined4 local_2a4;
  float local_2a0;
  float fStack_29c;
  float fStack_298;
  float fStack_294;
  undefined4 local_290;
  float local_28c;
  float fStack_288;
  float fStack_284;
  float fStack_280;
  undefined4 local_27c;
  float local_278;
  float fStack_274;
  float fStack_270;
  float fStack_26c;
  undefined4 local_268;
  float local_264;
  float fStack_260;
  float fStack_25c;
  float fStack_258;
  undefined4 local_254;
  
  puVar2 = (undefined4 *)(FUN_00029eac());
  cVar1 = FUN_00102f98((undefined1 *)((undefined1 *)puVar2));
  if (cVar1 == '\0') {
    puVar4 = (undefined1 *)(FUN_00029f14());
    cVar1 = FUN_0010551c((undefined1 *)(puVar4));
    if (cVar1 == '\0') {
      if (*(code **)(*param_1 + 0x5c) == CommVSLAM_vf23 + 1) {
        FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x3de)));
        local_308 = BITCAST(float, param_1[0x3ac]);
        local_304 = BITCAST(float, param_1[0x3ad]);
        local_300 = BITCAST(float, param_1[0x3ae]);
        local_2fc = BITCAST(float, param_1[0x3af]);
        pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3de));
      }
      else {
        (**(code **)(*param_1 + 0x5c))(param_1,&local_308);
      }
      local_2f8 = -local_304;
      local_2f0 = local_300 - local_304;
      local_2d8 = local_308 - local_2fc;
      local_2f4 = local_308;
      local_2ec = local_308;
      fStack_29c = local_308;
      fStack_294 = local_308;
      local_2e0 = local_308;
      local_290 = 0;
      fStack_288 = local_308;
      local_27c = 0;
      local_2b0 = local_308;
      local_268 = 0;
      local_2a4 = 4;
      fStack_258 = local_308;
      local_254 = 0;
      local_2e4 = local_2f0;
      local_2dc = local_2f0;
      local_2d0 = local_2f0;
      local_2cc = local_2d8;
      local_2c8 = local_2f8;
      local_2c4 = local_2d8;
      local_2bc = local_2f8;
      local_2b8 = local_2d8;
      local_2b4 = local_2f8;
      local_2a0 = local_2f8;
      fStack_298 = local_2f0;
      local_28c = local_2f0;
      fStack_284 = local_2f0;
      fStack_280 = local_2d8;
      local_278 = local_2f0;
      fStack_274 = local_2d8;
      fStack_270 = local_2f8;
      fStack_26c = local_2d8;
      local_264 = local_2f8;
      fStack_260 = local_2d8;
      fStack_25c = local_2f8;
    }
    else {
      puVar4 = (undefined1 *)(FUN_00029f14());
      FUN_001059e4((int)((int)puVar4),(void *)(auStack_2a8));
    }
  }
  else {
    puVar2 = (undefined4 *)(FUN_00029eac());
    FUN_001035f4((int)((int)puVar2),(void *)(auStack_2a8));
  }
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x3c6));
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar3);
  }
  puVar2 = (undefined4 *)(FUN_0002a7a8());
  iVar3 = FUN_00051354((undefined4)(puVar2),(int)((int)(param_1 + 0x388)),(int)((int)auStack_2a8));
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3c6));
  return iVar3;
}

