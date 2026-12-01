
void FUN_0017af30(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  shmdt((void *)param_1[1]);
  shmctl(*param_1,0,(shmid_ds *)0x0);
  FUN_001bde20((int)(param_1[6]),(int)(3));
  free(param_1);
  return;
}

