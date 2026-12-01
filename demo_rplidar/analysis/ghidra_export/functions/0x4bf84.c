
void FUN_0004bf84(char *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint va2;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  
  pcVar3 = (char *)((char *)param_2[1]);
  uVar4 = param_3[1];
  uVar1 = 0;
  while( true ) {
    uVar1 = std____cxx11__string__find(param_1,*param_2,uVar1);
    if (uVar1 == 0xffffffff) {
      return;
    }
    va2 = *(uint *)(param_1 + 4);
    if (va2 < uVar1) break;
    pcVar2 = (char *)((char *)(va2 - uVar1));
    if (pcVar3 <= (char *)(va2 - uVar1)) {
      pcVar2 = (char *)(pcVar3);
    }
    std____cxx11__string___M_replace((uint)param_1,uVar1,pcVar2,*param_3);
    uVar1 = uVar4 + uVar1;
  }
                    /* WARNING: Subroutine does not return */
  std____throw_out_of_range_fmt
            ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::replace",uVar1,
             va2);
}

