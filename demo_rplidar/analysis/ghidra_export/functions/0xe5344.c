
void FUN_000e5344(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(4));
  *puVar1 = std__thread___M_start_thread;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar1,&std__bad_alloc__typeinfo,std__bad_alloc___bad_alloc);
}

