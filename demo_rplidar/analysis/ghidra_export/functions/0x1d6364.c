
void FUN_001d6364(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  float fVar4;
  int local_1c;
  
  FUN_001e9c92();
  (*(undefined4 **)&DAT_005748a0) = (undefined4 *)(FUN_001d6848((undefined4)(param_1)));
  iVar2 = FUN_001d5a40();
  fVar4 = BITCAST(float, FUN_001d5a64());
  cVar1 = FUN_001d59f8();
  FUN_001f5fd0(fVar4,(int)(iVar2),(char)(cVar1));
  FUN_001f2e80();
  FUN_001f2328();
  FUN_001d5d40();
  pthread_mutex_lock((pthread_mutex_t *)&DAT_004d2478);
  if (DAT_004d244c != '\0') {
    FUN_001d5c78((char)(DAT_004d2474),(undefined4 *)(&DAT_004d2450));
  }
  if ((*(int **)&DAT_004d2444) != (int *)0x0) {
    if (*(*(int **)&DAT_004d2444) == 0) {
      local_1c = 100;
    }
    else {
      local_1c = (*(code *)*(*(int **)&DAT_004d2444))((*(int **)&DAT_004d2444));
    }
    if (((*(int **)&DAT_004d2444)[7] == 0) || (iVar2 = (*(code *)(*(int **)&DAT_004d2444)[7])((*(int **)&DAT_004d2444)), iVar2 == 0)) {
      iVar2 = 0;
    }
    else {
      iVar2 = 1;
    }
    if (iVar2 != 0 || local_1c != 0) {
      mod_19a98c_gpc_opengm_room_segmentation_log_1d59ac
                ((char *)("rq ret=%d,%d,cur=0x%x,term=0x%x,next=0x%x"),local_1c,iVar2,*(*(int **)&DAT_004d2444),
                 (*(int **)&DAT_004d2444)[7],(*(int **)&DAT_004d2444)[10]);
      piVar3 = (int *)((int *)(*(int **)&DAT_004d2444)[10]);
      if (piVar3 == (int *)0x0) {
        DAT_004d2448 = (undefined4 *)(&DAT_004d2444);
      }
      FUN_001d5b3c((int)((int)(*(int **)&DAT_004d2444)));
      (*(int **)&DAT_004d2444) = (int *)(piVar3);
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004d2478);
  FUN_001fab7c();
  FUN_001f5040();
  FUN_001f5478();
  FUN_001d5fbc();
  FUN_001d5e34();
  FUN_001d5dd0();
  FUN_001d5ddc();
  FUN_001d5d98();
  FUN_001f8d48();
  FUN_001d6124();
  FUN_001f4c44();
  FUN_001d628c();
  FUN_001ea080((undefined4)(DAT_00470e6c),(undefined2 *)(&DAT_00470e64),(undefined2 *)(&DAT_00470e68));
  FUN_001d5ff8();
  FUN_001d60cc();
  return;
}

