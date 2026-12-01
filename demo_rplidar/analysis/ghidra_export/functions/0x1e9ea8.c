
void FUN_001e9ea8(void)

{
  pthread_t pVar1;
  ostream *poVar2;
  ulonglong uVar3;
  undefined4 auStack_40 [2];
  sched_param local_38;
  int local_34;
  undefined4 auStack_30 [2];
  undefined4 auStack_28 [2];
  int aiStack_20 [2];
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  prctl(0xf,"run_queue",0,0,0);
  local_34 = 0;
  local_38.__sched_priority = 0x62;
  pVar1 = pthread_self();
  pthread_setschedparam(pVar1,2,&local_38);
  local_38.__sched_priority = 0;
  pVar1 = pthread_self();
  pthread_getschedparam(pVar1,&local_34,&local_38);
  ceres_24f8a8((undefined4 *)(auStack_30),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/mini_eslam/hoslam/rpc_interface.cpp")
               ,(undefined4)(0x3d));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
  poVar2 = (ostream *)(std__operator(poVar2,"run_queue policy="));
  poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,local_34));
  poVar2 = (ostream *)(std__operator(poVar2,",priority="));
  std__ostream__operator(poVar2,local_38.__sched_priority);
  ceres_24ff84((undefined4 *)(auStack_30));
  local_c = 0;
  uVar3 = FUN_001e9c92();
  local_10 = (undefined4)uVar3;
  FUN_001e78b8((undefined1)(1));
  DAT_004d5534 = 1;
  do {
    std__chrono___V2__steady_clock__now();
    uVar3 = FUN_001e9c92();
    local_14 = (undefined4)uVar3;
    if ((*(char *)&DAT_00470f0c) != '\0') {
      FUN_001d6364((undefined4)(local_14));
    }
    local_18 = 10;
    FUN_001e9d04((int *)(aiStack_20),(int *)(&local_18));
    FUN_001e9e6a((undefined4 *)(auStack_28),(undefined4 *)(auStack_40),(undefined8 *)((undefined8 *)aiStack_20));
    FUN_001ebf9a((undefined4 *)(auStack_28));
  } while( true );
}

