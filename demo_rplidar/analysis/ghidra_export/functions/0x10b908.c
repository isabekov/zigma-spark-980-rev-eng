
/* WARNING: Removing unreachable block (ram,0x0010ba6c) */

void FUN_0010b908(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *unaff_r9;
  bool bVar4;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x9dc));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  *(undefined1 *)(param_1 + 0x510) = 0;
  *(int *)(param_1 + 0x518) = *(int *)(param_1 + 0x514);
  if (*(int *)(param_1 + 0x51c) != *(int *)(param_1 + 0x514)) {
    FUN_000741c0((undefined4 *)((undefined4 *)(param_1 + 0x514)));
  }
  *(int *)(param_1 + 0x524) = *(int *)(param_1 + 0x520);
  if (*(int *)(param_1 + 0x528) != *(int *)(param_1 + 0x520)) {
    FUN_000741c0((undefined4 *)((undefined4 *)(param_1 + 0x520)));
  }
  *(int *)(param_1 + 0x530) = *(int *)(param_1 + 0x52c);
  if (*(int *)(param_1 + 0x534) != *(int *)(param_1 + 0x52c)) {
    FUN_000741c0((undefined4 *)((undefined4 *)(param_1 + 0x52c)));
  }
  puVar3 = (undefined4 *)(*(undefined4 **)(param_1 + 0x5a0));
  *(undefined4 *)(param_1 + 0x568) = *(undefined4 *)(param_1 + 0x564);
  puVar2 = (undefined4 *)(*(undefined4 **)(param_1 + 0x5a4));
  bVar4 = puVar3 != puVar2;
  *(undefined4 *)(param_1 + 0x574) = *(undefined4 *)(param_1 + 0x570);
  if (bVar4) {
    unaff_r9 = (undefined4 *)(puVar3);
  }
  *(undefined4 *)(param_1 + 0x580) = *(undefined4 *)(param_1 + 0x57c);
  *(undefined4 *)(param_1 + 0x58c) = *(undefined4 *)(param_1 + 0x588);
  *(undefined4 *)(param_1 + 0x598) = *(undefined4 *)(param_1 + 0x594);
  while (bVar4) {
    if ((void *)*unaff_r9 != (void *)0x0) {
      operator_delete((void *)*unaff_r9);
    }
    unaff_r9 = (undefined4 *)(unaff_r9 + 3);
    bVar4 = puVar2 != unaff_r9;
  }
  *(undefined4 **)(param_1 + 0x5a4) = (undefined4 *)(puVar3);
  FUN_0002fc74((undefined4)(param_1 + 0x834),(void *)(*(void **)(param_1 + 0x83c)));
  *(int *)(param_1 + 0x840) = param_1 + 0x838;
  *(int *)(param_1 + 0x844) = param_1 + 0x838;
  *(undefined4 *)(param_1 + 0x83c) = 0;
  *(undefined4 *)(param_1 + 0x848) = 0;
  FUN_0002fc74((undefined4)(param_1 + 0x84c),(void *)(*(void **)(param_1 + 0x854)));
  *(int *)(param_1 + 0x858) = param_1 + 0x850;
  *(int *)(param_1 + 0x85c) = param_1 + 0x850;
  *(undefined4 *)(param_1 + 0x854) = 0;
  *(undefined4 *)(param_1 + 0x860) = 0;
  FUN_0002fc74((undefined4)(param_1 + 0x864),(void *)(*(void **)(param_1 + 0x86c)));
  *(int *)(param_1 + 0x870) = param_1 + 0x868;
  *(int *)(param_1 + 0x874) = param_1 + 0x868;
  *(undefined4 *)(param_1 + 0x86c) = 0;
  *(undefined4 *)(param_1 + 0x878) = 0;
  FUN_0002fc74((undefined4)(param_1 + 0x87c),(void *)(*(void **)(param_1 + 0x884)));
  *(undefined4 *)(param_1 + 0x884) = 0;
  *(undefined4 *)(param_1 + 0x890) = 0;
  *(int *)(param_1 + 0x9b8) = *(int *)(param_1 + 0x9b4);
  *(int *)(param_1 + 0x888) = param_1 + 0x880;
  *(int *)(param_1 + 0x88c) = param_1 + 0x880;
  if (*(int *)(param_1 + 0x9bc) != *(int *)(param_1 + 0x9b4)) {
    FUN_000741c0((undefined4 *)((undefined4 *)(param_1 + 0x9b4)));
  }
  *(int *)(param_1 + 0x9d4) = *(int *)(param_1 + 0x9d0);
  if (*(int *)(param_1 + 0x9d8) != *(int *)(param_1 + 0x9d0)) {
    FUN_000741c0((undefined4 *)((undefined4 *)(param_1 + 0x9d0)));
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x9dc));
  return;
}

