
void FUN_001a820c(uint *param_1,uint *param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  size_t __n;
  
  if (param_2 == param_1) {
    return;
  }
  if (param_1 + 1 != param_2) {
    __n = 4;
    puVar1 = (uint *)(param_1 + 1);
    puVar6 = (uint *)(param_1);
    do {
      puVar5 = (uint *)(puVar1 + 1);
      uVar4 = *puVar1;
      if (uVar4 < *param_1) {
        if (__n != 0) {
          memmove((void *)((4 - __n) + (int)puVar1),param_1,__n);
        }
        *param_1 = uVar4;
      }
      else {
        uVar3 = *puVar6;
        if (uVar4 < uVar3) {
          puVar1 = (uint *)(puVar6);
          puVar2 = (uint *)(puVar5);
          while( true ) {
            puVar2 = (uint *)(puVar2 + -1);
            *puVar2 = uVar3;
            uVar3 = puVar1[-1];
            if (uVar3 <= uVar4) break;
            puVar1 = (uint *)(puVar1 + -1);
          }
        }
        *puVar1 = uVar4;
      }
      puVar6 = (uint *)(puVar6 + 1);
      __n = __n + 4;
      puVar1 = (uint *)(puVar5);
    } while (param_2 != puVar5);
  }
  return;
}

