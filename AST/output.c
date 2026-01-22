24

FILE * stdin

FILE * stdout

FILE * stderr

__uint16_t __bswap_16(__uint16_t input)
{
    return ((__uint16_t)((((input) >> 8) & 255) | (((input) & 255) << 8)));
}

__uint32_t __bswap_32(__uint32_t input)
{
    return ((((input) & 4278190080) >> 24) | (((input) & 16711680) >> 8) | (((input) & 65280) << 8) | (((input) & 255) << 24));
}

__uint64_t __bswap_64(__uint64_t input)
{
    return ((((input) & 18374686479671623680) >> 56) | (((input) & 71776119061217280) >> 40) | (((input) & 280375465082880) >> 24) | (((input) & 1095216660480) >> 8) | (((input) & 4278190080) << 8) | (((input) & 16711680) << 24) | (((input) & 65280) << 40) | (((input) & 255) << 56));
}

__uint16_t __uint16_identity(__uint16_t input)
{
    return input;
}

__uint32_t __uint32_identity(__uint32_t input)
{
    return input;
}

__uint64_t __uint64_identity(__uint64_t input)
{
    return input;
}

char * base64decode(const char * input);

char * c = "e4oOv6wHj5W1wHNShC5="

int[14] c1 = 118 871 67 10 77 821 109 6 71 825 60 79 14 861

int (*[4])(int) c2 = cd1 cd2 cd3 cd4

char * c3 = "ZJUCTF{flag_is_here_just_kidding}"

char * c4 = "This is a RC2 IV"

int OPENSSL_sk_num(const OPENSSL_STACK * input);

void * OPENSSL_sk_value(const OPENSSL_STACK * input, int arg1);

void * OPENSSL_sk_set(OPENSSL_STACK * input, int arg1, const void * arg2);

OPENSSL_STACK * OPENSSL_sk_new(OPENSSL_sk_compfunc input);

OPENSSL_STACK * OPENSSL_sk_new_null(void);

OPENSSL_STACK * OPENSSL_sk_new_reserve(OPENSSL_sk_compfunc input, int arg1);

int OPENSSL_sk_reserve(OPENSSL_STACK * input, int arg1);

void OPENSSL_sk_free(OPENSSL_STACK * input);

void OPENSSL_sk_pop_free(OPENSSL_STACK * input, void (*)(void *) arg1);

OPENSSL_STACK * OPENSSL_sk_deep_copy(const OPENSSL_STACK * input, OPENSSL_sk_copyfunc arg1, OPENSSL_sk_freefunc arg2);

int OPENSSL_sk_insert(OPENSSL_STACK * input, const void * arg1, int arg2);

void * OPENSSL_sk_delete(OPENSSL_STACK * input, int arg1);

void * OPENSSL_sk_delete_ptr(OPENSSL_STACK * input, const void * arg1);

int OPENSSL_sk_find(OPENSSL_STACK * input, const void * arg1);

int OPENSSL_sk_find_ex(OPENSSL_STACK * input, const void * arg1);

int OPENSSL_sk_find_all(OPENSSL_STACK * input, const void * arg1, int * arg2);

int OPENSSL_sk_push(OPENSSL_STACK * input, const void * arg1);

int OPENSSL_sk_unshift(OPENSSL_STACK * input, const void * arg1);

void * OPENSSL_sk_shift(OPENSSL_STACK * input);

void * OPENSSL_sk_pop(OPENSSL_STACK * input);

void OPENSSL_sk_zero(OPENSSL_STACK * input);

OPENSSL_sk_compfunc OPENSSL_sk_set_cmp_func(OPENSSL_STACK * input, OPENSSL_sk_compfunc arg1);

OPENSSL_STACK * OPENSSL_sk_dup(const OPENSSL_STACK * input);

void OPENSSL_sk_sort(OPENSSL_STACK * input);

int OPENSSL_sk_is_sorted(const OPENSSL_STACK * input);

char * ossl_check_OPENSSL_STRING_type(char * input)
{
    return input;
}

const OPENSSL_STACK * ossl_check_const_OPENSSL_STRING_sk_type(const struct stack_st_OPENSSL_STRING * input)
{
    return (const OPENSSL_STACK *)input;
}

OPENSSL_STACK * ossl_check_OPENSSL_STRING_sk_type(struct stack_st_OPENSSL_STRING * input)
{
    return (OPENSSL_STACK *)input;
}

OPENSSL_sk_compfunc ossl_check_OPENSSL_STRING_compfunc_type(sk_OPENSSL_STRING_compfunc input)
{
    return (OPENSSL_sk_compfunc)input;
}

OPENSSL_sk_copyfunc ossl_check_OPENSSL_STRING_copyfunc_type(sk_OPENSSL_STRING_copyfunc input)
{
    return (OPENSSL_sk_copyfunc)input;
}

OPENSSL_sk_freefunc ossl_check_OPENSSL_STRING_freefunc_type(sk_OPENSSL_STRING_freefunc input)
{
    return (OPENSSL_sk_freefunc)input;
}

const char * ossl_check_OPENSSL_CSTRING_type(const char * input)
{
    return input;
}

const OPENSSL_STACK * ossl_check_const_OPENSSL_CSTRING_sk_type(const struct stack_st_OPENSSL_CSTRING * input)
{
    return (const OPENSSL_STACK *)input;
}

OPENSSL_STACK * ossl_check_OPENSSL_CSTRING_sk_type(struct stack_st_OPENSSL_CSTRING * input)
{
    return (OPENSSL_STACK *)input;
}

OPENSSL_sk_compfunc ossl_check_OPENSSL_CSTRING_compfunc_type(sk_OPENSSL_CSTRING_compfunc input)
{
    return (OPENSSL_sk_compfunc)input;
}

OPENSSL_sk_copyfunc ossl_check_OPENSSL_CSTRING_copyfunc_type(sk_OPENSSL_CSTRING_copyfunc input)
{
    return (OPENSSL_sk_copyfunc)input;
}

OPENSSL_sk_freefunc ossl_check_OPENSSL_CSTRING_freefunc_type(sk_OPENSSL_CSTRING_freefunc input)
{
    return (OPENSSL_sk_freefunc)input;
}

void * ossl_check_OPENSSL_BLOCK_type(void * input)
{
    return input;
}

const OPENSSL_STACK * ossl_check_const_OPENSSL_BLOCK_sk_type(const struct stack_st_OPENSSL_BLOCK * input)
{
    return (const OPENSSL_STACK *)input;
}

OPENSSL_STACK * ossl_check_OPENSSL_BLOCK_sk_type(struct stack_st_OPENSSL_BLOCK * input)
{
    return (OPENSSL_STACK *)input;
}

OPENSSL_sk_compfunc ossl_check_OPENSSL_BLOCK_compfunc_type(sk_OPENSSL_BLOCK_compfunc input)
{
    return (OPENSSL_sk_compfunc)input;
}

OPENSSL_sk_copyfunc ossl_check_OPENSSL_BLOCK_copyfunc_type(sk_OPENSSL_BLOCK_copyfunc input)
{
    return (OPENSSL_sk_copyfunc)input;
}

OPENSSL_sk_freefunc ossl_check_OPENSSL_BLOCK_freefunc_type(sk_OPENSSL_BLOCK_freefunc input)
{
    return (OPENSSL_sk_freefunc)input;
}

sizeof(long long) sizeof(long double)

char *[2] __tzname

int __daylight

long __timezone

char *[2] tzname

int daylight

long timezone

int ERR_load_ASN1_strings(void);

int ERR_load_ASYNC_strings(void);

int ERR_load_BIO_strings(void);

int ERR_load_BN_strings(void);

int ERR_load_BUF_strings(void);

int ERR_load_CMS_strings(void);

int ERR_load_COMP_strings(void);

int ERR_load_CONF_strings(void);

int ERR_load_CRYPTO_strings(void);

int ERR_load_CT_strings(void);

int ERR_load_DH_strings(void);

int ERR_load_DSA_strings(void);

int ERR_load_EC_strings(void);

int ERR_load_ENGINE_strings(void);

int ERR_load_ERR_strings(void);

int ERR_load_EVP_strings(void);

int ERR_load_KDF_strings(void);

int ERR_load_OBJ_strings(void);

int ERR_load_OCSP_strings(void);

int ERR_load_PEM_strings(void);

int ERR_load_PKCS12_strings(void);

int ERR_load_PKCS7_strings(void);

int ERR_load_RAND_strings(void);

int ERR_load_RSA_strings(void);

int ERR_load_OSSL_STORE_strings(void);

int ERR_load_TS_strings(void);

int ERR_load_UI_strings(void);

int ERR_load_X509_strings(void);

int ERR_load_X509V3_strings(void);

CRYPTO_RWLOCK * CRYPTO_THREAD_lock_new(void);

int CRYPTO_THREAD_read_lock(CRYPTO_RWLOCK * input);

int CRYPTO_THREAD_write_lock(CRYPTO_RWLOCK * input);

int CRYPTO_THREAD_unlock(CRYPTO_RWLOCK * input);

void CRYPTO_THREAD_lock_free(CRYPTO_RWLOCK * input);

int CRYPTO_atomic_add(int * input, int arg1, int * arg2, CRYPTO_RWLOCK * arg3);

int CRYPTO_atomic_add64(uint64_t * input, uint64_t arg1, uint64_t * arg2, CRYPTO_RWLOCK * arg3);

int CRYPTO_atomic_and(uint64_t * input, uint64_t arg1, uint64_t * arg2, CRYPTO_RWLOCK * arg3);

int CRYPTO_atomic_or(uint64_t * input, uint64_t arg1, uint64_t * arg2, CRYPTO_RWLOCK * arg3);

int CRYPTO_atomic_load(uint64_t * input, uint64_t * arg1, CRYPTO_RWLOCK * arg2);

int CRYPTO_atomic_load_int(int * input, int * arg1, CRYPTO_RWLOCK * arg2);

int CRYPTO_atomic_store(uint64_t * input, uint64_t arg1, CRYPTO_RWLOCK * arg2);

size_t OPENSSL_strlcpy(char * input, const char * arg1, size_t arg2);

size_t OPENSSL_strlcat(char * input, const char * arg1, size_t arg2);

size_t OPENSSL_strnlen(const char * input, size_t arg1);

int OPENSSL_strtoul(const char * input, char ** arg1, int arg2, unsigned long * arg3);

int OPENSSL_buf2hexstr_ex(char * input, size_t arg1, size_t * arg2, const unsigned char * arg3, size_t arg4, const char arg5);

char * OPENSSL_buf2hexstr(const unsigned char * input, long arg1);

int OPENSSL_hexstr2buf_ex(unsigned char * input, size_t arg1, size_t * arg2, const char * arg3, const char arg4);

unsigned char * OPENSSL_hexstr2buf(const char * input, long * arg1);

int OPENSSL_hexchar2int(unsigned char input);

int OPENSSL_strcasecmp(const char * input, const char * arg1);

int OPENSSL_strncasecmp(const char * input, const char * arg1, size_t arg2);

unsigned int OPENSSL_version_major(void);

unsigned int OPENSSL_version_minor(void);

unsigned int OPENSSL_version_patch(void);

const char * OPENSSL_version_pre_release(void);

const char * OPENSSL_version_build_metadata(void);

unsigned long OpenSSL_version_num(void);

const char * OpenSSL_version(int input);

const char * OPENSSL_info(int input);

int OPENSSL_issetugid(void);

void * ossl_check_void_type(void * input)
{
    return input;
}

const OPENSSL_STACK * ossl_check_const_void_sk_type(const struct stack_st_void * input)
{
    return (const OPENSSL_STACK *)input;
}

OPENSSL_STACK * ossl_check_void_sk_type(struct stack_st_void * input)
{
    return (OPENSSL_STACK *)input;
}

OPENSSL_sk_compfunc ossl_check_void_compfunc_type(sk_void_compfunc input)
{
    return (OPENSSL_sk_compfunc)input;
}

OPENSSL_sk_copyfunc ossl_check_void_copyfunc_type(sk_void_copyfunc input)
{
    return (OPENSSL_sk_copyfunc)input;
}

OPENSSL_sk_freefunc ossl_check_void_freefunc_type(sk_void_freefunc input)
{
    return (OPENSSL_sk_freefunc)input;
}

int CRYPTO_get_ex_new_index(int input, long arg1, void * arg2, CRYPTO_EX_new * arg3, CRYPTO_EX_dup * arg4, CRYPTO_EX_free * arg5);

int CRYPTO_free_ex_index(int input, int arg1);

int CRYPTO_new_ex_data(int input, void * arg1, CRYPTO_EX_DATA * arg2);

int CRYPTO_dup_ex_data(int input, CRYPTO_EX_DATA * arg1, const CRYPTO_EX_DATA * arg2);

void CRYPTO_free_ex_data(int input, void * arg1, CRYPTO_EX_DATA * arg2);

int CRYPTO_alloc_ex_data(int input, void * arg1, CRYPTO_EX_DATA * arg2, int arg3);

int CRYPTO_set_ex_data(CRYPTO_EX_DATA * input, int arg1, void * arg2);

void * CRYPTO_get_ex_data(const CRYPTO_EX_DATA * input, int arg1);

int CRYPTO_set_mem_functions(CRYPTO_malloc_fn input, CRYPTO_realloc_fn arg1, CRYPTO_free_fn arg2);

void CRYPTO_get_mem_functions(CRYPTO_malloc_fn * input, CRYPTO_realloc_fn * arg1, CRYPTO_free_fn * arg2);

void * CRYPTO_malloc(size_t input, const char * arg1, int arg2);

void * CRYPTO_zalloc(size_t input, const char * arg1, int arg2);

void * CRYPTO_aligned_alloc(size_t input, size_t arg1, void ** arg2, const char * arg3, int arg4);

void * CRYPTO_memdup(const void * input, size_t arg1, const char * arg2, int arg3);

char * CRYPTO_strdup(const char * input, const char * arg1, int arg2);

char * CRYPTO_strndup(const char * input, size_t arg1, const char * arg2, int arg3);

void CRYPTO_free(void * input, const char * arg1, int arg2);

void CRYPTO_clear_free(void * input, size_t arg1, const char * arg2, int arg3);

void * CRYPTO_realloc(void * input, size_t arg1, const char * arg2, int arg3);

void * CRYPTO_clear_realloc(void * input, size_t arg1, size_t arg2, const char * arg3, int arg4);

int CRYPTO_secure_malloc_init(size_t input, size_t arg1);

int CRYPTO_secure_malloc_done(void);

void * CRYPTO_secure_malloc(size_t input, const char * arg1, int arg2);

void * CRYPTO_secure_zalloc(size_t input, const char * arg1, int arg2);

void CRYPTO_secure_free(void * input, const char * arg1, int arg2);

void CRYPTO_secure_clear_free(void * input, size_t arg1, const char * arg2, int arg3);

int CRYPTO_secure_allocated(const void * input);

int CRYPTO_secure_malloc_initialized(void);

size_t CRYPTO_secure_actual_size(void * input);

size_t CRYPTO_secure_used(void);

void OPENSSL_cleanse(void * input, size_t arg1);

void OPENSSL_die(const char * input, const char * arg1, int arg2);

int OPENSSL_isservice(void);

void OPENSSL_init(void);

void OPENSSL_fork_prepare(void);

void OPENSSL_fork_parent(void);

void OPENSSL_fork_child(void);

struct tm * OPENSSL_gmtime(const time_t * input, struct tm * arg1);

int OPENSSL_gmtime_adj(struct tm * input, int arg1, long arg2);

int OPENSSL_gmtime_diff(int * input, int * arg1, const struct tm * arg2, const struct tm * arg3);

int CRYPTO_memcmp(const void * input, const void * arg1, size_t arg2);

void OPENSSL_cleanup(void);

int OPENSSL_init_crypto(uint64_t input, const OPENSSL_INIT_SETTINGS * arg1);

int OPENSSL_atexit(void (*)(void) input);

void OPENSSL_thread_stop(void);

void OPENSSL_thread_stop_ex(OSSL_LIB_CTX * input);

OPENSSL_INIT_SETTINGS * OPENSSL_INIT_new(void);

int OPENSSL_INIT_set_config_filename(OPENSSL_INIT_SETTINGS * input, const char * arg1);

void OPENSSL_INIT_set_config_file_flags(OPENSSL_INIT_SETTINGS * input, unsigned long arg1);

int OPENSSL_INIT_set_config_appname(OPENSSL_INIT_SETTINGS * input, const char * arg1);

void OPENSSL_INIT_free(OPENSSL_INIT_SETTINGS * input);

int CRYPTO_THREAD_run_once(CRYPTO_ONCE * input, void (*)(void) arg1);

int CRYPTO_THREAD_init_local(CRYPTO_THREAD_LOCAL * input, void (*)(void *) arg1);

void * CRYPTO_THREAD_get_local(CRYPTO_THREAD_LOCAL * input);

int CRYPTO_THREAD_set_local(CRYPTO_THREAD_LOCAL * input, void * arg1);

int CRYPTO_THREAD_cleanup_local(CRYPTO_THREAD_LOCAL * input);

CRYPTO_THREAD_ID CRYPTO_THREAD_get_current_id(void);

int CRYPTO_THREAD_compare_id(CRYPTO_THREAD_ID input, CRYPTO_THREAD_ID arg1);

OSSL_LIB_CTX * OSSL_LIB_CTX_new(void);

OSSL_LIB_CTX * OSSL_LIB_CTX_new_from_dispatch(const OSSL_CORE_HANDLE * input, const OSSL_DISPATCH * arg1);

OSSL_LIB_CTX * OSSL_LIB_CTX_new_child(const OSSL_CORE_HANDLE * input, const OSSL_DISPATCH * arg1);

int OSSL_LIB_CTX_load_config(OSSL_LIB_CTX * input, const char * arg1);

void OSSL_LIB_CTX_free(OSSL_LIB_CTX * input);

OSSL_LIB_CTX * OSSL_LIB_CTX_get0_global_default(void);

OSSL_LIB_CTX * OSSL_LIB_CTX_set0_default(OSSL_LIB_CTX * input);

int OSSL_LIB_CTX_get_conf_diagnostics(OSSL_LIB_CTX * input);

void OSSL_LIB_CTX_set_conf_diagnostics(OSSL_LIB_CTX * input, int arg1);

void OSSL_sleep(uint64_t input);

void * OSSL_LIB_CTX_get_data(OSSL_LIB_CTX * input, int arg1);

void BN_set_flags(BIGNUM * input, int arg1);

int BN_get_flags(const BIGNUM * input, int arg1);

void BN_with_flags(BIGNUM * input, const BIGNUM * arg1, int arg2);

int BN_GENCB_call(BN_GENCB * input, int arg1, int arg2);

BN_GENCB * BN_GENCB_new(void);

void BN_GENCB_free(BN_GENCB * input);

void BN_GENCB_set_old(BN_GENCB * input, void (*)(int, int, void *) arg1, void * arg2);

void BN_GENCB_set(BN_GENCB * input, int (*)(int, int, BN_GENCB *) arg1, void * arg2);

void * BN_GENCB_get_arg(BN_GENCB * input);

int BN_abs_is_word(const BIGNUM * input, const unsigned long arg1);

int BN_is_zero(const BIGNUM * input);

int BN_is_one(const BIGNUM * input);

int BN_is_word(const BIGNUM * input, const unsigned long arg1);

int BN_is_odd(const BIGNUM * input);

void BN_zero_ex(BIGNUM * input);

const BIGNUM * BN_value_one(void);

char * BN_options(void);

BN_CTX * BN_CTX_new_ex(OSSL_LIB_CTX * input);

BN_CTX * BN_CTX_new(void);

BN_CTX * BN_CTX_secure_new_ex(OSSL_LIB_CTX * input);

BN_CTX * BN_CTX_secure_new(void);

void BN_CTX_free(BN_CTX * input);

void BN_CTX_start(BN_CTX * input);

BIGNUM * BN_CTX_get(BN_CTX * input);

void BN_CTX_end(BN_CTX * input);

int BN_rand_ex(BIGNUM * input, int arg1, int arg2, int arg3, unsigned int arg4, BN_CTX * arg5);

int BN_rand(BIGNUM * input, int arg1, int arg2, int arg3);

int BN_priv_rand_ex(BIGNUM * input, int arg1, int arg2, int arg3, unsigned int arg4, BN_CTX * arg5);

int BN_priv_rand(BIGNUM * input, int arg1, int arg2, int arg3);

int BN_rand_range_ex(BIGNUM * input, const BIGNUM * arg1, unsigned int arg2, BN_CTX * arg3);

int BN_rand_range(BIGNUM * input, const BIGNUM * arg1);

int BN_priv_rand_range_ex(BIGNUM * input, const BIGNUM * arg1, unsigned int arg2, BN_CTX * arg3);

int BN_priv_rand_range(BIGNUM * input, const BIGNUM * arg1);

int BN_pseudo_rand(BIGNUM * input, int arg1, int arg2, int arg3);

int BN_pseudo_rand_range(BIGNUM * input, const BIGNUM * arg1);

int BN_num_bits(const BIGNUM * input);

int BN_num_bits_word(unsigned long input);

int BN_security_bits(int input, int arg1);

BIGNUM * BN_new(void);

BIGNUM * BN_secure_new(void);

void BN_clear_free(BIGNUM * input);

BIGNUM * BN_copy(BIGNUM * input, const BIGNUM * arg1);

void BN_swap(BIGNUM * input, BIGNUM * arg1);

BIGNUM * BN_bin2bn(const unsigned char * input, int arg1, BIGNUM * arg2);

BIGNUM * BN_signed_bin2bn(const unsigned char * input, int arg1, BIGNUM * arg2);

int BN_bn2bin(const BIGNUM * input, unsigned char * arg1);

int BN_bn2binpad(const BIGNUM * input, unsigned char * arg1, int arg2);

int BN_signed_bn2bin(const BIGNUM * input, unsigned char * arg1, int arg2);

BIGNUM * BN_lebin2bn(const unsigned char * input, int arg1, BIGNUM * arg2);

BIGNUM * BN_signed_lebin2bn(const unsigned char * input, int arg1, BIGNUM * arg2);

int BN_bn2lebinpad(const BIGNUM * input, unsigned char * arg1, int arg2);

int BN_signed_bn2lebin(const BIGNUM * input, unsigned char * arg1, int arg2);

BIGNUM * BN_native2bn(const unsigned char * input, int arg1, BIGNUM * arg2);

BIGNUM * BN_signed_native2bn(const unsigned char * input, int arg1, BIGNUM * arg2);

int BN_bn2nativepad(const BIGNUM * input, unsigned char * arg1, int arg2);

int BN_signed_bn2native(const BIGNUM * input, unsigned char * arg1, int arg2);

BIGNUM * BN_mpi2bn(const unsigned char * input, int arg1, BIGNUM * arg2);

int BN_bn2mpi(const BIGNUM * input, unsigned char * arg1);

int BN_sub(BIGNUM * input, const BIGNUM * arg1, const BIGNUM * arg2);

int BN_usub(BIGNUM * input, const BIGNUM * arg1, const BIGNUM * arg2);

int BN_uadd(BIGNUM * input, const BIGNUM * arg1, const BIGNUM * arg2);

int BN_add(BIGNUM * input, const BIGNUM * arg1, const BIGNUM * arg2);

int BN_mul(BIGNUM * input, const BIGNUM * arg1, const BIGNUM * arg2, BN_CTX * arg3);

int BN_sqr(BIGNUM * input, const BIGNUM * arg1, BN_CTX * arg2);

void BN_set_negative(BIGNUM * input, int arg1);

int BN_is_negative(const BIGNUM * input);

int BN_div(BIGNUM * input, BIGNUM * arg1, const BIGNUM * arg2, const BIGNUM * arg3, BN_CTX * arg4);

int BN_nnmod(BIGNUM * input, const BIGNUM * arg1, const BIGNUM * arg2, BN_CTX * arg3);

int BN_mod_add(BIGNUM * input, const BIGNUM * arg1, const BIGNUM * arg2, const BIGNUM * arg3, BN_CTX * arg4);

int BN_mod_add_quick(BIGNUM * input, const BIGNUM * arg1, const BIGNUM * arg2, const BIGNUM * arg3);

int BN_mod_sub(BIGNUM * input, const BIGNUM * arg1, const BIGNUM * arg2, const BIGNUM * arg3, BN_CTX * arg4);

int BN_mod_sub_quick(BIGNUM * input, const BIGNUM * arg1, const BIGNUM * arg2, const BIGNUM * arg3);

int BN_mod_mul(BIGNUM * input, const BIGNUM * arg1, const BIGNUM * arg2, const BIGNUM * arg3, BN_CTX * arg4);

int BN_mod_sqr(BIGNUM * input, const BIGNUM * arg1, const BIGNUM * arg2, BN_CTX * arg3);

int BN_mod_lshift1(BIGNUM * input, const BIGNUM * arg1, const BIGNUM * arg2, BN_CTX * arg3);

int BN_mod_lshift1_quick(BIGNUM * input, const BIGNUM * arg1, const BIGNUM * arg2);

int BN_mod_lshift(BIGNUM * input, const BIGNUM * arg1, int arg2, const BIGNUM * arg3, BN_CTX * arg4);

int BN_mod_lshift_quick(BIGNUM * input, const BIGNUM * arg1, int arg2, const BIGNUM * arg3);

unsigned long BN_mod_word(const BIGNUM * input, unsigned long arg1);

unsigned long BN_div_word(BIGNUM * input, unsigned long arg1);

int BN_mul_word(BIGNUM * input, unsigned long arg1);

int BN_add_word(BIGNUM * input, unsigned long arg1);

int BN_sub_word(BIGNUM * input, unsigned long arg1);

int BN_set_word(BIGNUM * input, unsigned long arg1);

unsigned long BN_get_word(const BIGNUM * input);

int BN_cmp(const BIGNUM * input, const BIGNUM * arg1);

void BN_free(BIGNUM * input);

int BN_is_bit_set(const BIGNUM * input, int arg1);

int BN_lshift(BIGNUM * input, const BIGNUM * arg1, int arg2);

int BN_lshift1(BIGNUM * input, const BIGNUM * arg1);

int BN_exp(BIGNUM * input, const BIGNUM * arg1, const BIGNUM * arg2, BN_CTX * arg3);

int BN_mod_exp(BIGNUM * input, const BIGNUM * arg1, const BIGNUM * arg2, const BIGNUM * arg3, BN_CTX * arg4);

int BN_mod_exp_mont(BIGNUM * input, const BIGNUM * arg1, const BIGNUM * arg2, const BIGNUM * arg3, BN_CTX * arg4, BN_MONT_CTX * arg5);

int BN_mod_exp_mont_consttime(BIGNUM * input, const BIGNUM * arg1, const BIGNUM * arg2, const BIGNUM * arg3, BN_CTX * arg4, BN_MONT_CTX * arg5);

int BN_mod_exp_mont_word(BIGNUM * input, unsigned long arg1, const BIGNUM * arg2, const BIGNUM * arg3, BN_CTX * arg4, BN_MONT_CTX * arg5);

int BN_mod_exp2_mont(BIGNUM * input, const BIGNUM * arg1, const BIGNUM * arg2, const BIGNUM * arg3, const BIGNUM * arg4, const BIGNUM * arg5, BN_CTX * arg6, BN_MONT_CTX * arg7);

int BN_mod_exp_simple(BIGNUM * input, const BIGNUM * arg1, const BIGNUM * arg2, const BIGNUM * arg3, BN_CTX * arg4);

int BN_mod_exp_mont_consttime_x2(BIGNUM * input, const BIGNUM * arg1, const BIGNUM * arg2, const BIGNUM * arg3, BN_MONT_CTX * arg4, BIGNUM * arg5, const BIGNUM * arg6, const BIGNUM * arg7, const BIGNUM * arg8, BN_MONT_CTX * arg9, BN_CTX * arg10);

int BN_mask_bits(BIGNUM * input, int arg1);

int BN_print_fp(FILE * input, const BIGNUM * arg1);

int BN_print(BIO * input, const BIGNUM * arg1);

int BN_reciprocal(BIGNUM * input, const BIGNUM * arg1, int arg2, BN_CTX * arg3);

int BN_rshift(BIGNUM * input, const BIGNUM * arg1, int arg2);

int BN_rshift1(BIGNUM * input, const BIGNUM * arg1);

void BN_clear(BIGNUM * input);

BIGNUM * BN_dup(const BIGNUM * input);

int BN_ucmp(const BIGNUM * input, const BIGNUM * arg1);

int BN_set_bit(BIGNUM * input, int arg1);

int BN_clear_bit(BIGNUM * input, int arg1);

char * BN_bn2hex(const BIGNUM * input);

char * BN_bn2dec(const BIGNUM * input);

int BN_hex2bn(BIGNUM ** input, const char * arg1);

int BN_dec2bn(BIGNUM ** input, const char * arg1);

int BN_asc2bn(BIGNUM ** input, const char * arg1);

int BN_gcd(BIGNUM * input, const BIGNUM * arg1, const BIGNUM * arg2, BN_CTX * arg3);

int BN_kronecker(const BIGNUM * input, const BIGNUM * arg1, BN_CTX * arg2);

int BN_are_coprime(BIGNUM * input, const BIGNUM * arg1, BN_CTX * arg2);

BIGNUM * BN_mod_inverse(BIGNUM * input, const BIGNUM * arg1, const BIGNUM * arg2, BN_CTX * arg3);

BIGNUM * BN_mod_sqrt(BIGNUM * input, const BIGNUM * arg1, const BIGNUM * arg2, BN_CTX * arg3);

void BN_consttime_swap(unsigned long input, BIGNUM * arg1, BIGNUM * arg2, int arg3);

BIGNUM * BN_generate_prime(BIGNUM * input, int arg1, int arg2, const BIGNUM * arg3, const BIGNUM * arg4, void (*)(int, int, void *) arg5, void * arg6);

int BN_is_prime(const BIGNUM * input, int arg1, void (*)(int, int, void *) arg2, BN_CTX * arg3, void * arg4);

int BN_is_prime_fasttest(const BIGNUM * input, int arg1, void (*)(int, int, void *) arg2, BN_CTX * arg3, void * arg4, int arg5);

int BN_is_prime_ex(const BIGNUM * input, int arg1, BN_CTX * arg2, BN_GENCB * arg3);

int BN_is_prime_fasttest_ex(const BIGNUM * input, int arg1, BN_CTX * arg2, int arg3, BN_GENCB * arg4);

int BN_generate_prime_ex2(BIGNUM * input, int arg1, int arg2, const BIGNUM * arg3, const BIGNUM * arg4, BN_GENCB * arg5, BN_CTX * arg6);

int BN_generate_prime_ex(BIGNUM * input, int arg1, int arg2, const BIGNUM * arg3, const BIGNUM * arg4, BN_GENCB * arg5);

int BN_check_prime(const BIGNUM * input, BN_CTX * arg1, BN_GENCB * arg2);

int BN_X931_generate_Xpq(BIGNUM * input, BIGNUM * arg1, int arg2, BN_CTX * arg3);

int BN_X931_derive_prime_ex(BIGNUM * input, BIGNUM * arg1, BIGNUM * arg2, const BIGNUM * arg3, const BIGNUM * arg4, const BIGNUM * arg5, const BIGNUM * arg6, BN_CTX * arg7, BN_GENCB * arg8);

int BN_X931_generate_prime_ex(BIGNUM * input, BIGNUM * arg1, BIGNUM * arg2, BIGNUM * arg3, BIGNUM * arg4, const BIGNUM * arg5, const BIGNUM * arg6, BN_CTX * arg7, BN_GENCB * arg8);

BN_MONT_CTX * BN_MONT_CTX_new(void);

int BN_mod_mul_montgomery(BIGNUM * input, const BIGNUM * arg1, const BIGNUM * arg2, BN_MONT_CTX * arg3, BN_CTX * arg4);

int BN_to_montgomery(BIGNUM * input, const BIGNUM * arg1, BN_MONT_CTX * arg2, BN_CTX * arg3);

int BN_from_montgomery(BIGNUM * input, const BIGNUM * arg1, BN_MONT_CTX * arg2, BN_CTX * arg3);

void BN_MONT_CTX_free(BN_MONT_CTX * input);

int BN_MONT_CTX_set(BN_MONT_CTX * input, const BIGNUM * arg1, BN_CTX * arg2);

BN_MONT_CTX * BN_MONT_CTX_copy(BN_MONT_CTX * input, BN_MONT_CTX * arg1);

BN_MONT_CTX * BN_MONT_CTX_set_locked(BN_MONT_CTX ** input, CRYPTO_RWLOCK * arg1, const BIGNUM * arg2, BN_CTX * arg3);

BN_BLINDING * BN_BLINDING_new(const BIGNUM * input, const BIGNUM * arg1, BIGNUM * arg2);

void BN_BLINDING_free(BN_BLINDING * input);

int BN_BLINDING_update(BN_BLINDING * input, BN_CTX * arg1);

int BN_BLINDING_convert(BIGNUM * input, BN_BLINDING * arg1, BN_CTX * arg2);

int BN_BLINDING_invert(BIGNUM * input, BN_BLINDING * arg1, BN_CTX * arg2);

int BN_BLINDING_convert_ex(BIGNUM * input, BIGNUM * arg1, BN_BLINDING * arg2, BN_CTX * arg3);

int BN_BLINDING_invert_ex(BIGNUM * input, const BIGNUM * arg1, BN_BLINDING * arg2, BN_CTX * arg3);

int BN_BLINDING_is_current_thread(BN_BLINDING * input);

void BN_BLINDING_set_current_thread(BN_BLINDING * input);

int BN_BLINDING_lock(BN_BLINDING * input);

int BN_BLINDING_unlock(BN_BLINDING * input);

unsigned long BN_BLINDING_get_flags(const BN_BLINDING * input);

void BN_BLINDING_set_flags(BN_BLINDING * input, unsigned long arg1);

BN_BLINDING * BN_BLINDING_create_param(BN_BLINDING * input, const BIGNUM * arg1, BIGNUM * arg2, BN_CTX * arg3, int (*)(BIGNUM *, const BIGNUM *, const BIGNUM *, const BIGNUM *, BN_CTX *, BN_MONT_CTX *) arg4, BN_MONT_CTX * arg5);

void BN_set_params(int input, int arg1, int arg2, int arg3);

int BN_get_params(int input);

BN_RECP_CTX * BN_RECP_CTX_new(void);

void BN_RECP_CTX_free(BN_RECP_CTX * input);

int BN_RECP_CTX_set(BN_RECP_CTX * input, const BIGNUM * arg1, BN_CTX * arg2);

int BN_mod_mul_reciprocal(BIGNUM * input, const BIGNUM * arg1, const BIGNUM * arg2, BN_RECP_CTX * arg3, BN_CTX * arg4);

int BN_mod_exp_recp(BIGNUM * input, const BIGNUM * arg1, const BIGNUM * arg2, const BIGNUM * arg3, BN_CTX * arg4);

int BN_div_recp(BIGNUM * input, BIGNUM * arg1, const BIGNUM * arg2, BN_RECP_CTX * arg3, BN_CTX * arg4);

int BN_GF2m_add(BIGNUM * input, const BIGNUM * arg1, const BIGNUM * arg2);

int BN_GF2m_mod(BIGNUM * input, const BIGNUM * arg1, const BIGNUM * arg2);

int BN_GF2m_mod_mul(BIGNUM * input, const BIGNUM * arg1, const BIGNUM * arg2, const BIGNUM * arg3, BN_CTX * arg4);

int BN_GF2m_mod_sqr(BIGNUM * input, const BIGNUM * arg1, const BIGNUM * arg2, BN_CTX * arg3);

int BN_GF2m_mod_inv(BIGNUM * input, const BIGNUM * arg1, const BIGNUM * arg2, BN_CTX * arg3);

int BN_GF2m_mod_div(BIGNUM * input, const BIGNUM * arg1, const BIGNUM * arg2, const BIGNUM * arg3, BN_CTX * arg4);

int BN_GF2m_mod_exp(BIGNUM * input, const BIGNUM * arg1, const BIGNUM * arg2, const BIGNUM * arg3, BN_CTX * arg4);

int BN_GF2m_mod_sqrt(BIGNUM * input, const BIGNUM * arg1, const BIGNUM * arg2, BN_CTX * arg3);

int BN_GF2m_mod_solve_quad(BIGNUM * input, const BIGNUM * arg1, const BIGNUM * arg2, BN_CTX * arg3);

int BN_GF2m_mod_arr(BIGNUM * input, const BIGNUM * arg1, const int * arg2);

int BN_GF2m_mod_mul_arr(BIGNUM * input, const BIGNUM * arg1, const BIGNUM * arg2, const int * arg3, BN_CTX * arg4);

int BN_GF2m_mod_sqr_arr(BIGNUM * input, const BIGNUM * arg1, const int * arg2, BN_CTX * arg3);

int BN_GF2m_mod_inv_arr(BIGNUM * input, const BIGNUM * arg1, const int * arg2, BN_CTX * arg3);

int BN_GF2m_mod_div_arr(BIGNUM * input, const BIGNUM * arg1, const BIGNUM * arg2, const int * arg3, BN_CTX * arg4);

int BN_GF2m_mod_exp_arr(BIGNUM * input, const BIGNUM * arg1, const BIGNUM * arg2, const int * arg3, BN_CTX * arg4);

int BN_GF2m_mod_sqrt_arr(BIGNUM * input, const BIGNUM * arg1, const int * arg2, BN_CTX * arg3);

int BN_GF2m_mod_solve_quad_arr(BIGNUM * input, const BIGNUM * arg1, const int * arg2, BN_CTX * arg3);

int BN_GF2m_poly2arr(const BIGNUM * input, int * arg1, int arg2);

int BN_GF2m_arr2poly(const int * input, BIGNUM * arg1);

int BN_nist_mod_192(BIGNUM * input, const BIGNUM * arg1, const BIGNUM * arg2, BN_CTX * arg3);

int BN_nist_mod_224(BIGNUM * input, const BIGNUM * arg1, const BIGNUM * arg2, BN_CTX * arg3);

int BN_nist_mod_256(BIGNUM * input, const BIGNUM * arg1, const BIGNUM * arg2, BN_CTX * arg3);

int BN_nist_mod_384(BIGNUM * input, const BIGNUM * arg1, const BIGNUM * arg2, BN_CTX * arg3);

int BN_nist_mod_521(BIGNUM * input, const BIGNUM * arg1, const BIGNUM * arg2, BN_CTX * arg3);

const BIGNUM * BN_get0_nist_prime_192(void);

const BIGNUM * BN_get0_nist_prime_224(void);

const BIGNUM * BN_get0_nist_prime_256(void);

const BIGNUM * BN_get0_nist_prime_384(void);

const BIGNUM * BN_get0_nist_prime_521(void);

int BN_nist_mod_func(const BIGNUM * input);

int BN_generate_dsa_nonce(BIGNUM * input, const BIGNUM * arg1, const BIGNUM * arg2, const unsigned char * arg3, size_t arg4, BN_CTX * arg5);

BIGNUM * BN_get_rfc2409_prime_768(BIGNUM * input);

BIGNUM * BN_get_rfc2409_prime_1024(BIGNUM * input);

BIGNUM * BN_get_rfc3526_prime_1536(BIGNUM * input);

BIGNUM * BN_get_rfc3526_prime_2048(BIGNUM * input);

BIGNUM * BN_get_rfc3526_prime_3072(BIGNUM * input);

BIGNUM * BN_get_rfc3526_prime_4096(BIGNUM * input);

BIGNUM * BN_get_rfc3526_prime_6144(BIGNUM * input);

BIGNUM * BN_get_rfc3526_prime_8192(BIGNUM * input);

int BN_bntest_rand(BIGNUM * input, int arg1, int arg2, int arg3);

OSSL_PARAM * OSSL_PARAM_locate(OSSL_PARAM * input, const char * arg1);

const OSSL_PARAM * OSSL_PARAM_locate_const(const OSSL_PARAM * input, const char * arg1);

OSSL_PARAM OSSL_PARAM_construct_int(const char * input, int * arg1);

OSSL_PARAM OSSL_PARAM_construct_uint(const char * input, unsigned int * arg1);

OSSL_PARAM OSSL_PARAM_construct_long(const char * input, long * arg1);

OSSL_PARAM OSSL_PARAM_construct_ulong(const char * input, unsigned long * arg1);

OSSL_PARAM OSSL_PARAM_construct_int32(const char * input, int32_t * arg1);

OSSL_PARAM OSSL_PARAM_construct_uint32(const char * input, uint32_t * arg1);

OSSL_PARAM OSSL_PARAM_construct_int64(const char * input, int64_t * arg1);

OSSL_PARAM OSSL_PARAM_construct_uint64(const char * input, uint64_t * arg1);

OSSL_PARAM OSSL_PARAM_construct_size_t(const char * input, size_t * arg1);

OSSL_PARAM OSSL_PARAM_construct_time_t(const char * input, time_t * arg1);

OSSL_PARAM OSSL_PARAM_construct_BN(const char * input, unsigned char * arg1, size_t arg2);

OSSL_PARAM OSSL_PARAM_construct_double(const char * input, double * arg1);

OSSL_PARAM OSSL_PARAM_construct_utf8_string(const char * input, char * arg1, size_t arg2);

OSSL_PARAM OSSL_PARAM_construct_utf8_ptr(const char * input, char ** arg1, size_t arg2);

OSSL_PARAM OSSL_PARAM_construct_octet_string(const char * input, void * arg1, size_t arg2);

OSSL_PARAM OSSL_PARAM_construct_octet_ptr(const char * input, void ** arg1, size_t arg2);

OSSL_PARAM OSSL_PARAM_construct_end(void);

int OSSL_PARAM_allocate_from_text(OSSL_PARAM * input, const OSSL_PARAM * arg1, const char * arg2, const char * arg3, size_t arg4, int * arg5);

int OSSL_PARAM_print_to_bio(const OSSL_PARAM * input, BIO * arg1, int arg2);

int OSSL_PARAM_get_int(const OSSL_PARAM * input, int * arg1);

int OSSL_PARAM_get_uint(const OSSL_PARAM * input, unsigned int * arg1);

int OSSL_PARAM_get_long(const OSSL_PARAM * input, long * arg1);

int OSSL_PARAM_get_ulong(const OSSL_PARAM * input, unsigned long * arg1);

int OSSL_PARAM_get_int32(const OSSL_PARAM * input, int32_t * arg1);

int OSSL_PARAM_get_uint32(const OSSL_PARAM * input, uint32_t * arg1);

int OSSL_PARAM_get_int64(const OSSL_PARAM * input, int64_t * arg1);

int OSSL_PARAM_get_uint64(const OSSL_PARAM * input, uint64_t * arg1);

int OSSL_PARAM_get_size_t(const OSSL_PARAM * input, size_t * arg1);

int OSSL_PARAM_get_time_t(const OSSL_PARAM * input, time_t * arg1);

int OSSL_PARAM_set_int(OSSL_PARAM * input, int arg1);

int OSSL_PARAM_set_uint(OSSL_PARAM * input, unsigned int arg1);

int OSSL_PARAM_set_long(OSSL_PARAM * input, long arg1);

int OSSL_PARAM_set_ulong(OSSL_PARAM * input, unsigned long arg1);

int OSSL_PARAM_set_int32(OSSL_PARAM * input, int32_t arg1);

int OSSL_PARAM_set_uint32(OSSL_PARAM * input, uint32_t arg1);

int OSSL_PARAM_set_int64(OSSL_PARAM * input, int64_t arg1);

int OSSL_PARAM_set_uint64(OSSL_PARAM * input, uint64_t arg1);

int OSSL_PARAM_set_size_t(OSSL_PARAM * input, size_t arg1);

int OSSL_PARAM_set_time_t(OSSL_PARAM * input, time_t arg1);

int OSSL_PARAM_get_double(const OSSL_PARAM * input, double * arg1);

int OSSL_PARAM_set_double(OSSL_PARAM * input, double arg1);

int OSSL_PARAM_get_BN(const OSSL_PARAM * input, BIGNUM ** arg1);

int OSSL_PARAM_set_BN(OSSL_PARAM * input, const BIGNUM * arg1);

int OSSL_PARAM_get_utf8_string(const OSSL_PARAM * input, char ** arg1, size_t arg2);

int OSSL_PARAM_set_utf8_string(OSSL_PARAM * input, const char * arg1);

int OSSL_PARAM_get_octet_string(const OSSL_PARAM * input, void ** arg1, size_t arg2, size_t * arg3);

int OSSL_PARAM_set_octet_string(OSSL_PARAM * input, const void * arg1, size_t arg2);

int OSSL_PARAM_get_utf8_ptr(const OSSL_PARAM * input, const char ** arg1);

int OSSL_PARAM_set_utf8_ptr(OSSL_PARAM * input, const char * arg1);

int OSSL_PARAM_get_octet_ptr(const OSSL_PARAM * input, const void ** arg1, size_t * arg2);

int OSSL_PARAM_set_octet_ptr(OSSL_PARAM * input, const void * arg1, size_t arg2);

int OSSL_PARAM_get_utf8_string_ptr(const OSSL_PARAM * input, const char ** arg1);

int OSSL_PARAM_get_octet_string_ptr(const OSSL_PARAM * input, const void ** arg1, size_t * arg2);

int OSSL_PARAM_modified(const OSSL_PARAM * input);

void OSSL_PARAM_set_all_unmodified(OSSL_PARAM * input);

OSSL_PARAM * OSSL_PARAM_dup(const OSSL_PARAM * input);

OSSL_PARAM * OSSL_PARAM_merge(const OSSL_PARAM * input, const OSSL_PARAM * arg1);

void OSSL_PARAM_free(OSSL_PARAM * input);

void OSSL_INDICATOR_set_callback(OSSL_LIB_CTX * input, OSSL_INDICATOR_CALLBACK * arg1);

void OSSL_INDICATOR_get_callback(OSSL_LIB_CTX * input, OSSL_INDICATOR_CALLBACK ** arg1);

OSSL_FUNC_core_gettable_params_fn * OSSL_FUNC_core_gettable_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_core_gettable_params_fn *)input->;
}

OSSL_FUNC_core_get_params_fn * OSSL_FUNC_core_get_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_core_get_params_fn *)input->;
}

OSSL_FUNC_core_thread_start_fn * OSSL_FUNC_core_thread_start(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_core_thread_start_fn *)input->;
}

OSSL_FUNC_core_get_libctx_fn * OSSL_FUNC_core_get_libctx(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_core_get_libctx_fn *)input->;
}

OSSL_FUNC_core_new_error_fn * OSSL_FUNC_core_new_error(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_core_new_error_fn *)input->;
}

OSSL_FUNC_core_set_error_debug_fn * OSSL_FUNC_core_set_error_debug(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_core_set_error_debug_fn *)input->;
}

OSSL_FUNC_core_vset_error_fn * OSSL_FUNC_core_vset_error(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_core_vset_error_fn *)input->;
}

OSSL_FUNC_core_set_error_mark_fn * OSSL_FUNC_core_set_error_mark(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_core_set_error_mark_fn *)input->;
}

OSSL_FUNC_core_clear_last_error_mark_fn * OSSL_FUNC_core_clear_last_error_mark(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_core_clear_last_error_mark_fn *)input->;
}

OSSL_FUNC_core_pop_error_to_mark_fn * OSSL_FUNC_core_pop_error_to_mark(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_core_pop_error_to_mark_fn *)input->;
}

OSSL_FUNC_core_obj_add_sigid_fn * OSSL_FUNC_core_obj_add_sigid(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_core_obj_add_sigid_fn *)input->;
}

OSSL_FUNC_core_obj_create_fn * OSSL_FUNC_core_obj_create(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_core_obj_create_fn *)input->;
}

OSSL_FUNC_CRYPTO_malloc_fn * OSSL_FUNC_CRYPTO_malloc(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_CRYPTO_malloc_fn *)input->;
}

OSSL_FUNC_CRYPTO_zalloc_fn * OSSL_FUNC_CRYPTO_zalloc(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_CRYPTO_zalloc_fn *)input->;
}

OSSL_FUNC_CRYPTO_free_fn * OSSL_FUNC_CRYPTO_free(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_CRYPTO_free_fn *)input->;
}

OSSL_FUNC_CRYPTO_clear_free_fn * OSSL_FUNC_CRYPTO_clear_free(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_CRYPTO_clear_free_fn *)input->;
}

OSSL_FUNC_CRYPTO_realloc_fn * OSSL_FUNC_CRYPTO_realloc(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_CRYPTO_realloc_fn *)input->;
}

OSSL_FUNC_CRYPTO_clear_realloc_fn * OSSL_FUNC_CRYPTO_clear_realloc(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_CRYPTO_clear_realloc_fn *)input->;
}

OSSL_FUNC_CRYPTO_secure_malloc_fn * OSSL_FUNC_CRYPTO_secure_malloc(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_CRYPTO_secure_malloc_fn *)input->;
}

OSSL_FUNC_CRYPTO_secure_zalloc_fn * OSSL_FUNC_CRYPTO_secure_zalloc(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_CRYPTO_secure_zalloc_fn *)input->;
}

OSSL_FUNC_CRYPTO_secure_free_fn * OSSL_FUNC_CRYPTO_secure_free(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_CRYPTO_secure_free_fn *)input->;
}

OSSL_FUNC_CRYPTO_secure_clear_free_fn * OSSL_FUNC_CRYPTO_secure_clear_free(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_CRYPTO_secure_clear_free_fn *)input->;
}

OSSL_FUNC_CRYPTO_secure_allocated_fn * OSSL_FUNC_CRYPTO_secure_allocated(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_CRYPTO_secure_allocated_fn *)input->;
}

OSSL_FUNC_OPENSSL_cleanse_fn * OSSL_FUNC_OPENSSL_cleanse(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_OPENSSL_cleanse_fn *)input->;
}

OSSL_FUNC_BIO_new_file_fn * OSSL_FUNC_BIO_new_file(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_BIO_new_file_fn *)input->;
}

OSSL_FUNC_BIO_new_membuf_fn * OSSL_FUNC_BIO_new_membuf(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_BIO_new_membuf_fn *)input->;
}

OSSL_FUNC_BIO_read_ex_fn * OSSL_FUNC_BIO_read_ex(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_BIO_read_ex_fn *)input->;
}

OSSL_FUNC_BIO_write_ex_fn * OSSL_FUNC_BIO_write_ex(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_BIO_write_ex_fn *)input->;
}

OSSL_FUNC_BIO_gets_fn * OSSL_FUNC_BIO_gets(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_BIO_gets_fn *)input->;
}

OSSL_FUNC_BIO_puts_fn * OSSL_FUNC_BIO_puts(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_BIO_puts_fn *)input->;
}

OSSL_FUNC_BIO_up_ref_fn * OSSL_FUNC_BIO_up_ref(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_BIO_up_ref_fn *)input->;
}

OSSL_FUNC_BIO_free_fn * OSSL_FUNC_BIO_free(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_BIO_free_fn *)input->;
}

OSSL_FUNC_BIO_vprintf_fn * OSSL_FUNC_BIO_vprintf(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_BIO_vprintf_fn *)input->;
}

OSSL_FUNC_BIO_vsnprintf_fn * OSSL_FUNC_BIO_vsnprintf(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_BIO_vsnprintf_fn *)input->;
}

OSSL_FUNC_BIO_ctrl_fn * OSSL_FUNC_BIO_ctrl(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_BIO_ctrl_fn *)input->;
}

OSSL_FUNC_indicator_cb_fn * OSSL_FUNC_indicator_cb(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_indicator_cb_fn *)input->;
}

OSSL_FUNC_self_test_cb_fn * OSSL_FUNC_self_test_cb(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_self_test_cb_fn *)input->;
}

OSSL_FUNC_get_entropy_fn * OSSL_FUNC_get_entropy(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_get_entropy_fn *)input->;
}

OSSL_FUNC_get_user_entropy_fn * OSSL_FUNC_get_user_entropy(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_get_user_entropy_fn *)input->;
}

OSSL_FUNC_cleanup_entropy_fn * OSSL_FUNC_cleanup_entropy(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_cleanup_entropy_fn *)input->;
}

OSSL_FUNC_cleanup_user_entropy_fn * OSSL_FUNC_cleanup_user_entropy(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_cleanup_user_entropy_fn *)input->;
}

OSSL_FUNC_get_nonce_fn * OSSL_FUNC_get_nonce(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_get_nonce_fn *)input->;
}

OSSL_FUNC_get_user_nonce_fn * OSSL_FUNC_get_user_nonce(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_get_user_nonce_fn *)input->;
}

OSSL_FUNC_cleanup_nonce_fn * OSSL_FUNC_cleanup_nonce(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_cleanup_nonce_fn *)input->;
}

OSSL_FUNC_cleanup_user_nonce_fn * OSSL_FUNC_cleanup_user_nonce(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_cleanup_user_nonce_fn *)input->;
}

OSSL_FUNC_provider_register_child_cb_fn * OSSL_FUNC_provider_register_child_cb(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_provider_register_child_cb_fn *)input->;
}

OSSL_FUNC_provider_deregister_child_cb_fn * OSSL_FUNC_provider_deregister_child_cb(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_provider_deregister_child_cb_fn *)input->;
}

OSSL_FUNC_provider_name_fn * OSSL_FUNC_provider_name(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_provider_name_fn *)input->;
}

OSSL_FUNC_provider_get0_provider_ctx_fn * OSSL_FUNC_provider_get0_provider_ctx(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_provider_get0_provider_ctx_fn *)input->;
}

OSSL_FUNC_provider_get0_dispatch_fn * OSSL_FUNC_provider_get0_dispatch(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_provider_get0_dispatch_fn *)input->;
}

OSSL_FUNC_provider_up_ref_fn * OSSL_FUNC_provider_up_ref(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_provider_up_ref_fn *)input->;
}

OSSL_FUNC_provider_free_fn * OSSL_FUNC_provider_free(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_provider_free_fn *)input->;
}

OSSL_FUNC_provider_teardown_fn * OSSL_FUNC_provider_teardown(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_provider_teardown_fn *)input->;
}

OSSL_FUNC_provider_gettable_params_fn * OSSL_FUNC_provider_gettable_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_provider_gettable_params_fn *)input->;
}

OSSL_FUNC_provider_get_params_fn * OSSL_FUNC_provider_get_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_provider_get_params_fn *)input->;
}

OSSL_FUNC_provider_query_operation_fn * OSSL_FUNC_provider_query_operation(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_provider_query_operation_fn *)input->;
}

OSSL_FUNC_provider_unquery_operation_fn * OSSL_FUNC_provider_unquery_operation(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_provider_unquery_operation_fn *)input->;
}

OSSL_FUNC_provider_get_reason_strings_fn * OSSL_FUNC_provider_get_reason_strings(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_provider_get_reason_strings_fn *)input->;
}

OSSL_FUNC_provider_get_capabilities_fn * OSSL_FUNC_provider_get_capabilities(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_provider_get_capabilities_fn *)input->;
}

OSSL_FUNC_provider_self_test_fn * OSSL_FUNC_provider_self_test(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_provider_self_test_fn *)input->;
}

OSSL_FUNC_provider_random_bytes_fn * OSSL_FUNC_provider_random_bytes(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_provider_random_bytes_fn *)input->;
}

OSSL_FUNC_SSL_QUIC_TLS_crypto_send_fn * OSSL_FUNC_SSL_QUIC_TLS_crypto_send(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_SSL_QUIC_TLS_crypto_send_fn *)input->;
}

OSSL_FUNC_SSL_QUIC_TLS_crypto_recv_rcd_fn * OSSL_FUNC_SSL_QUIC_TLS_crypto_recv_rcd(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_SSL_QUIC_TLS_crypto_recv_rcd_fn *)input->;
}

OSSL_FUNC_SSL_QUIC_TLS_crypto_release_rcd_fn * OSSL_FUNC_SSL_QUIC_TLS_crypto_release_rcd(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_SSL_QUIC_TLS_crypto_release_rcd_fn *)input->;
}

OSSL_FUNC_SSL_QUIC_TLS_yield_secret_fn * OSSL_FUNC_SSL_QUIC_TLS_yield_secret(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_SSL_QUIC_TLS_yield_secret_fn *)input->;
}

OSSL_FUNC_SSL_QUIC_TLS_got_transport_params_fn * OSSL_FUNC_SSL_QUIC_TLS_got_transport_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_SSL_QUIC_TLS_got_transport_params_fn *)input->;
}

OSSL_FUNC_SSL_QUIC_TLS_alert_fn * OSSL_FUNC_SSL_QUIC_TLS_alert(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_SSL_QUIC_TLS_alert_fn *)input->;
}

OSSL_FUNC_digest_newctx_fn * OSSL_FUNC_digest_newctx(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_digest_newctx_fn *)input->;
}

OSSL_FUNC_digest_init_fn * OSSL_FUNC_digest_init(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_digest_init_fn *)input->;
}

OSSL_FUNC_digest_update_fn * OSSL_FUNC_digest_update(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_digest_update_fn *)input->;
}

OSSL_FUNC_digest_final_fn * OSSL_FUNC_digest_final(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_digest_final_fn *)input->;
}

OSSL_FUNC_digest_squeeze_fn * OSSL_FUNC_digest_squeeze(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_digest_squeeze_fn *)input->;
}

OSSL_FUNC_digest_digest_fn * OSSL_FUNC_digest_digest(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_digest_digest_fn *)input->;
}

OSSL_FUNC_digest_freectx_fn * OSSL_FUNC_digest_freectx(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_digest_freectx_fn *)input->;
}

OSSL_FUNC_digest_dupctx_fn * OSSL_FUNC_digest_dupctx(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_digest_dupctx_fn *)input->;
}

OSSL_FUNC_digest_copyctx_fn * OSSL_FUNC_digest_copyctx(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_digest_copyctx_fn *)input->;
}

OSSL_FUNC_digest_get_params_fn * OSSL_FUNC_digest_get_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_digest_get_params_fn *)input->;
}

OSSL_FUNC_digest_set_ctx_params_fn * OSSL_FUNC_digest_set_ctx_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_digest_set_ctx_params_fn *)input->;
}

OSSL_FUNC_digest_get_ctx_params_fn * OSSL_FUNC_digest_get_ctx_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_digest_get_ctx_params_fn *)input->;
}

OSSL_FUNC_digest_gettable_params_fn * OSSL_FUNC_digest_gettable_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_digest_gettable_params_fn *)input->;
}

OSSL_FUNC_digest_settable_ctx_params_fn * OSSL_FUNC_digest_settable_ctx_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_digest_settable_ctx_params_fn *)input->;
}

OSSL_FUNC_digest_gettable_ctx_params_fn * OSSL_FUNC_digest_gettable_ctx_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_digest_gettable_ctx_params_fn *)input->;
}

OSSL_FUNC_cipher_newctx_fn * OSSL_FUNC_cipher_newctx(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_cipher_newctx_fn *)input->;
}

OSSL_FUNC_cipher_encrypt_init_fn * OSSL_FUNC_cipher_encrypt_init(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_cipher_encrypt_init_fn *)input->;
}

OSSL_FUNC_cipher_decrypt_init_fn * OSSL_FUNC_cipher_decrypt_init(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_cipher_decrypt_init_fn *)input->;
}

OSSL_FUNC_cipher_update_fn * OSSL_FUNC_cipher_update(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_cipher_update_fn *)input->;
}

OSSL_FUNC_cipher_final_fn * OSSL_FUNC_cipher_final(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_cipher_final_fn *)input->;
}

OSSL_FUNC_cipher_cipher_fn * OSSL_FUNC_cipher_cipher(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_cipher_cipher_fn *)input->;
}

OSSL_FUNC_cipher_pipeline_encrypt_init_fn * OSSL_FUNC_cipher_pipeline_encrypt_init(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_cipher_pipeline_encrypt_init_fn *)input->;
}

OSSL_FUNC_cipher_pipeline_decrypt_init_fn * OSSL_FUNC_cipher_pipeline_decrypt_init(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_cipher_pipeline_decrypt_init_fn *)input->;
}

OSSL_FUNC_cipher_pipeline_update_fn * OSSL_FUNC_cipher_pipeline_update(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_cipher_pipeline_update_fn *)input->;
}

OSSL_FUNC_cipher_pipeline_final_fn * OSSL_FUNC_cipher_pipeline_final(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_cipher_pipeline_final_fn *)input->;
}

OSSL_FUNC_cipher_freectx_fn * OSSL_FUNC_cipher_freectx(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_cipher_freectx_fn *)input->;
}

OSSL_FUNC_cipher_dupctx_fn * OSSL_FUNC_cipher_dupctx(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_cipher_dupctx_fn *)input->;
}

OSSL_FUNC_cipher_get_params_fn * OSSL_FUNC_cipher_get_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_cipher_get_params_fn *)input->;
}

OSSL_FUNC_cipher_get_ctx_params_fn * OSSL_FUNC_cipher_get_ctx_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_cipher_get_ctx_params_fn *)input->;
}

OSSL_FUNC_cipher_set_ctx_params_fn * OSSL_FUNC_cipher_set_ctx_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_cipher_set_ctx_params_fn *)input->;
}

OSSL_FUNC_cipher_gettable_params_fn * OSSL_FUNC_cipher_gettable_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_cipher_gettable_params_fn *)input->;
}

OSSL_FUNC_cipher_settable_ctx_params_fn * OSSL_FUNC_cipher_settable_ctx_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_cipher_settable_ctx_params_fn *)input->;
}

OSSL_FUNC_cipher_gettable_ctx_params_fn * OSSL_FUNC_cipher_gettable_ctx_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_cipher_gettable_ctx_params_fn *)input->;
}

OSSL_FUNC_cipher_encrypt_skey_init_fn * OSSL_FUNC_cipher_encrypt_skey_init(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_cipher_encrypt_skey_init_fn *)input->;
}

OSSL_FUNC_cipher_decrypt_skey_init_fn * OSSL_FUNC_cipher_decrypt_skey_init(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_cipher_decrypt_skey_init_fn *)input->;
}

OSSL_FUNC_mac_newctx_fn * OSSL_FUNC_mac_newctx(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_mac_newctx_fn *)input->;
}

OSSL_FUNC_mac_dupctx_fn * OSSL_FUNC_mac_dupctx(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_mac_dupctx_fn *)input->;
}

OSSL_FUNC_mac_freectx_fn * OSSL_FUNC_mac_freectx(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_mac_freectx_fn *)input->;
}

OSSL_FUNC_mac_init_fn * OSSL_FUNC_mac_init(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_mac_init_fn *)input->;
}

OSSL_FUNC_mac_update_fn * OSSL_FUNC_mac_update(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_mac_update_fn *)input->;
}

OSSL_FUNC_mac_final_fn * OSSL_FUNC_mac_final(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_mac_final_fn *)input->;
}

OSSL_FUNC_mac_gettable_params_fn * OSSL_FUNC_mac_gettable_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_mac_gettable_params_fn *)input->;
}

OSSL_FUNC_mac_gettable_ctx_params_fn * OSSL_FUNC_mac_gettable_ctx_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_mac_gettable_ctx_params_fn *)input->;
}

OSSL_FUNC_mac_settable_ctx_params_fn * OSSL_FUNC_mac_settable_ctx_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_mac_settable_ctx_params_fn *)input->;
}

OSSL_FUNC_mac_get_params_fn * OSSL_FUNC_mac_get_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_mac_get_params_fn *)input->;
}

OSSL_FUNC_mac_get_ctx_params_fn * OSSL_FUNC_mac_get_ctx_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_mac_get_ctx_params_fn *)input->;
}

OSSL_FUNC_mac_set_ctx_params_fn * OSSL_FUNC_mac_set_ctx_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_mac_set_ctx_params_fn *)input->;
}

OSSL_FUNC_mac_init_skey_fn * OSSL_FUNC_mac_init_skey(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_mac_init_skey_fn *)input->;
}

OSSL_FUNC_kdf_newctx_fn * OSSL_FUNC_kdf_newctx(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_kdf_newctx_fn *)input->;
}

OSSL_FUNC_kdf_dupctx_fn * OSSL_FUNC_kdf_dupctx(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_kdf_dupctx_fn *)input->;
}

OSSL_FUNC_kdf_freectx_fn * OSSL_FUNC_kdf_freectx(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_kdf_freectx_fn *)input->;
}

OSSL_FUNC_kdf_reset_fn * OSSL_FUNC_kdf_reset(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_kdf_reset_fn *)input->;
}

OSSL_FUNC_kdf_derive_fn * OSSL_FUNC_kdf_derive(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_kdf_derive_fn *)input->;
}

OSSL_FUNC_kdf_gettable_params_fn * OSSL_FUNC_kdf_gettable_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_kdf_gettable_params_fn *)input->;
}

OSSL_FUNC_kdf_gettable_ctx_params_fn * OSSL_FUNC_kdf_gettable_ctx_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_kdf_gettable_ctx_params_fn *)input->;
}

OSSL_FUNC_kdf_settable_ctx_params_fn * OSSL_FUNC_kdf_settable_ctx_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_kdf_settable_ctx_params_fn *)input->;
}

OSSL_FUNC_kdf_get_params_fn * OSSL_FUNC_kdf_get_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_kdf_get_params_fn *)input->;
}

OSSL_FUNC_kdf_get_ctx_params_fn * OSSL_FUNC_kdf_get_ctx_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_kdf_get_ctx_params_fn *)input->;
}

OSSL_FUNC_kdf_set_ctx_params_fn * OSSL_FUNC_kdf_set_ctx_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_kdf_set_ctx_params_fn *)input->;
}

OSSL_FUNC_rand_newctx_fn * OSSL_FUNC_rand_newctx(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_rand_newctx_fn *)input->;
}

OSSL_FUNC_rand_freectx_fn * OSSL_FUNC_rand_freectx(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_rand_freectx_fn *)input->;
}

OSSL_FUNC_rand_instantiate_fn * OSSL_FUNC_rand_instantiate(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_rand_instantiate_fn *)input->;
}

OSSL_FUNC_rand_uninstantiate_fn * OSSL_FUNC_rand_uninstantiate(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_rand_uninstantiate_fn *)input->;
}

OSSL_FUNC_rand_generate_fn * OSSL_FUNC_rand_generate(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_rand_generate_fn *)input->;
}

OSSL_FUNC_rand_reseed_fn * OSSL_FUNC_rand_reseed(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_rand_reseed_fn *)input->;
}

OSSL_FUNC_rand_nonce_fn * OSSL_FUNC_rand_nonce(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_rand_nonce_fn *)input->;
}

OSSL_FUNC_rand_enable_locking_fn * OSSL_FUNC_rand_enable_locking(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_rand_enable_locking_fn *)input->;
}

OSSL_FUNC_rand_lock_fn * OSSL_FUNC_rand_lock(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_rand_lock_fn *)input->;
}

OSSL_FUNC_rand_unlock_fn * OSSL_FUNC_rand_unlock(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_rand_unlock_fn *)input->;
}

OSSL_FUNC_rand_gettable_params_fn * OSSL_FUNC_rand_gettable_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_rand_gettable_params_fn *)input->;
}

OSSL_FUNC_rand_gettable_ctx_params_fn * OSSL_FUNC_rand_gettable_ctx_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_rand_gettable_ctx_params_fn *)input->;
}

OSSL_FUNC_rand_settable_ctx_params_fn * OSSL_FUNC_rand_settable_ctx_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_rand_settable_ctx_params_fn *)input->;
}

OSSL_FUNC_rand_get_params_fn * OSSL_FUNC_rand_get_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_rand_get_params_fn *)input->;
}

OSSL_FUNC_rand_get_ctx_params_fn * OSSL_FUNC_rand_get_ctx_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_rand_get_ctx_params_fn *)input->;
}

OSSL_FUNC_rand_set_ctx_params_fn * OSSL_FUNC_rand_set_ctx_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_rand_set_ctx_params_fn *)input->;
}

OSSL_FUNC_rand_set_callbacks_fn * OSSL_FUNC_rand_set_callbacks(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_rand_set_callbacks_fn *)input->;
}

OSSL_FUNC_rand_verify_zeroization_fn * OSSL_FUNC_rand_verify_zeroization(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_rand_verify_zeroization_fn *)input->;
}

OSSL_FUNC_rand_get_seed_fn * OSSL_FUNC_rand_get_seed(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_rand_get_seed_fn *)input->;
}

OSSL_FUNC_rand_clear_seed_fn * OSSL_FUNC_rand_clear_seed(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_rand_clear_seed_fn *)input->;
}

OSSL_FUNC_keymgmt_new_fn * OSSL_FUNC_keymgmt_new(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_keymgmt_new_fn *)input->;
}

OSSL_FUNC_keymgmt_gen_init_fn * OSSL_FUNC_keymgmt_gen_init(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_keymgmt_gen_init_fn *)input->;
}

OSSL_FUNC_keymgmt_gen_set_template_fn * OSSL_FUNC_keymgmt_gen_set_template(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_keymgmt_gen_set_template_fn *)input->;
}

OSSL_FUNC_keymgmt_gen_set_params_fn * OSSL_FUNC_keymgmt_gen_set_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_keymgmt_gen_set_params_fn *)input->;
}

OSSL_FUNC_keymgmt_gen_settable_params_fn * OSSL_FUNC_keymgmt_gen_settable_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_keymgmt_gen_settable_params_fn *)input->;
}

OSSL_FUNC_keymgmt_gen_get_params_fn * OSSL_FUNC_keymgmt_gen_get_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_keymgmt_gen_get_params_fn *)input->;
}

OSSL_FUNC_keymgmt_gen_gettable_params_fn * OSSL_FUNC_keymgmt_gen_gettable_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_keymgmt_gen_gettable_params_fn *)input->;
}

OSSL_FUNC_keymgmt_gen_fn * OSSL_FUNC_keymgmt_gen(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_keymgmt_gen_fn *)input->;
}

OSSL_FUNC_keymgmt_gen_cleanup_fn * OSSL_FUNC_keymgmt_gen_cleanup(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_keymgmt_gen_cleanup_fn *)input->;
}

OSSL_FUNC_keymgmt_load_fn * OSSL_FUNC_keymgmt_load(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_keymgmt_load_fn *)input->;
}

OSSL_FUNC_keymgmt_free_fn * OSSL_FUNC_keymgmt_free(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_keymgmt_free_fn *)input->;
}

OSSL_FUNC_keymgmt_get_params_fn * OSSL_FUNC_keymgmt_get_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_keymgmt_get_params_fn *)input->;
}

OSSL_FUNC_keymgmt_gettable_params_fn * OSSL_FUNC_keymgmt_gettable_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_keymgmt_gettable_params_fn *)input->;
}

OSSL_FUNC_keymgmt_set_params_fn * OSSL_FUNC_keymgmt_set_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_keymgmt_set_params_fn *)input->;
}

OSSL_FUNC_keymgmt_settable_params_fn * OSSL_FUNC_keymgmt_settable_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_keymgmt_settable_params_fn *)input->;
}

OSSL_FUNC_keymgmt_query_operation_name_fn * OSSL_FUNC_keymgmt_query_operation_name(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_keymgmt_query_operation_name_fn *)input->;
}

OSSL_FUNC_keymgmt_has_fn * OSSL_FUNC_keymgmt_has(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_keymgmt_has_fn *)input->;
}

OSSL_FUNC_keymgmt_validate_fn * OSSL_FUNC_keymgmt_validate(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_keymgmt_validate_fn *)input->;
}

OSSL_FUNC_keymgmt_match_fn * OSSL_FUNC_keymgmt_match(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_keymgmt_match_fn *)input->;
}

OSSL_FUNC_keymgmt_import_fn * OSSL_FUNC_keymgmt_import(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_keymgmt_import_fn *)input->;
}

OSSL_FUNC_keymgmt_import_types_fn * OSSL_FUNC_keymgmt_import_types(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_keymgmt_import_types_fn *)input->;
}

OSSL_FUNC_keymgmt_export_fn * OSSL_FUNC_keymgmt_export(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_keymgmt_export_fn *)input->;
}

OSSL_FUNC_keymgmt_export_types_fn * OSSL_FUNC_keymgmt_export_types(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_keymgmt_export_types_fn *)input->;
}

OSSL_FUNC_keymgmt_dup_fn * OSSL_FUNC_keymgmt_dup(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_keymgmt_dup_fn *)input->;
}

OSSL_FUNC_keymgmt_import_types_ex_fn * OSSL_FUNC_keymgmt_import_types_ex(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_keymgmt_import_types_ex_fn *)input->;
}

OSSL_FUNC_keymgmt_export_types_ex_fn * OSSL_FUNC_keymgmt_export_types_ex(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_keymgmt_export_types_ex_fn *)input->;
}

OSSL_FUNC_keyexch_newctx_fn * OSSL_FUNC_keyexch_newctx(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_keyexch_newctx_fn *)input->;
}

OSSL_FUNC_keyexch_init_fn * OSSL_FUNC_keyexch_init(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_keyexch_init_fn *)input->;
}

OSSL_FUNC_keyexch_derive_fn * OSSL_FUNC_keyexch_derive(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_keyexch_derive_fn *)input->;
}

OSSL_FUNC_keyexch_set_peer_fn * OSSL_FUNC_keyexch_set_peer(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_keyexch_set_peer_fn *)input->;
}

OSSL_FUNC_keyexch_freectx_fn * OSSL_FUNC_keyexch_freectx(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_keyexch_freectx_fn *)input->;
}

OSSL_FUNC_keyexch_dupctx_fn * OSSL_FUNC_keyexch_dupctx(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_keyexch_dupctx_fn *)input->;
}

OSSL_FUNC_keyexch_set_ctx_params_fn * OSSL_FUNC_keyexch_set_ctx_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_keyexch_set_ctx_params_fn *)input->;
}

OSSL_FUNC_keyexch_settable_ctx_params_fn * OSSL_FUNC_keyexch_settable_ctx_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_keyexch_settable_ctx_params_fn *)input->;
}

OSSL_FUNC_keyexch_get_ctx_params_fn * OSSL_FUNC_keyexch_get_ctx_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_keyexch_get_ctx_params_fn *)input->;
}

OSSL_FUNC_keyexch_gettable_ctx_params_fn * OSSL_FUNC_keyexch_gettable_ctx_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_keyexch_gettable_ctx_params_fn *)input->;
}

OSSL_FUNC_signature_newctx_fn * OSSL_FUNC_signature_newctx(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_signature_newctx_fn *)input->;
}

OSSL_FUNC_signature_sign_init_fn * OSSL_FUNC_signature_sign_init(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_signature_sign_init_fn *)input->;
}

OSSL_FUNC_signature_sign_fn * OSSL_FUNC_signature_sign(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_signature_sign_fn *)input->;
}

OSSL_FUNC_signature_sign_message_init_fn * OSSL_FUNC_signature_sign_message_init(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_signature_sign_message_init_fn *)input->;
}

OSSL_FUNC_signature_sign_message_update_fn * OSSL_FUNC_signature_sign_message_update(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_signature_sign_message_update_fn *)input->;
}

OSSL_FUNC_signature_sign_message_final_fn * OSSL_FUNC_signature_sign_message_final(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_signature_sign_message_final_fn *)input->;
}

OSSL_FUNC_signature_verify_init_fn * OSSL_FUNC_signature_verify_init(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_signature_verify_init_fn *)input->;
}

OSSL_FUNC_signature_verify_fn * OSSL_FUNC_signature_verify(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_signature_verify_fn *)input->;
}

OSSL_FUNC_signature_verify_message_init_fn * OSSL_FUNC_signature_verify_message_init(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_signature_verify_message_init_fn *)input->;
}

OSSL_FUNC_signature_verify_message_update_fn * OSSL_FUNC_signature_verify_message_update(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_signature_verify_message_update_fn *)input->;
}

OSSL_FUNC_signature_verify_message_final_fn * OSSL_FUNC_signature_verify_message_final(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_signature_verify_message_final_fn *)input->;
}

OSSL_FUNC_signature_verify_recover_init_fn * OSSL_FUNC_signature_verify_recover_init(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_signature_verify_recover_init_fn *)input->;
}

OSSL_FUNC_signature_verify_recover_fn * OSSL_FUNC_signature_verify_recover(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_signature_verify_recover_fn *)input->;
}

OSSL_FUNC_signature_digest_sign_init_fn * OSSL_FUNC_signature_digest_sign_init(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_signature_digest_sign_init_fn *)input->;
}

OSSL_FUNC_signature_digest_sign_update_fn * OSSL_FUNC_signature_digest_sign_update(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_signature_digest_sign_update_fn *)input->;
}

OSSL_FUNC_signature_digest_sign_final_fn * OSSL_FUNC_signature_digest_sign_final(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_signature_digest_sign_final_fn *)input->;
}

OSSL_FUNC_signature_digest_sign_fn * OSSL_FUNC_signature_digest_sign(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_signature_digest_sign_fn *)input->;
}

OSSL_FUNC_signature_digest_verify_init_fn * OSSL_FUNC_signature_digest_verify_init(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_signature_digest_verify_init_fn *)input->;
}

OSSL_FUNC_signature_digest_verify_update_fn * OSSL_FUNC_signature_digest_verify_update(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_signature_digest_verify_update_fn *)input->;
}

OSSL_FUNC_signature_digest_verify_final_fn * OSSL_FUNC_signature_digest_verify_final(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_signature_digest_verify_final_fn *)input->;
}

OSSL_FUNC_signature_digest_verify_fn * OSSL_FUNC_signature_digest_verify(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_signature_digest_verify_fn *)input->;
}

OSSL_FUNC_signature_freectx_fn * OSSL_FUNC_signature_freectx(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_signature_freectx_fn *)input->;
}

OSSL_FUNC_signature_dupctx_fn * OSSL_FUNC_signature_dupctx(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_signature_dupctx_fn *)input->;
}

OSSL_FUNC_signature_get_ctx_params_fn * OSSL_FUNC_signature_get_ctx_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_signature_get_ctx_params_fn *)input->;
}

OSSL_FUNC_signature_gettable_ctx_params_fn * OSSL_FUNC_signature_gettable_ctx_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_signature_gettable_ctx_params_fn *)input->;
}

OSSL_FUNC_signature_set_ctx_params_fn * OSSL_FUNC_signature_set_ctx_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_signature_set_ctx_params_fn *)input->;
}

OSSL_FUNC_signature_settable_ctx_params_fn * OSSL_FUNC_signature_settable_ctx_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_signature_settable_ctx_params_fn *)input->;
}

OSSL_FUNC_signature_get_ctx_md_params_fn * OSSL_FUNC_signature_get_ctx_md_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_signature_get_ctx_md_params_fn *)input->;
}

OSSL_FUNC_signature_gettable_ctx_md_params_fn * OSSL_FUNC_signature_gettable_ctx_md_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_signature_gettable_ctx_md_params_fn *)input->;
}

OSSL_FUNC_signature_set_ctx_md_params_fn * OSSL_FUNC_signature_set_ctx_md_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_signature_set_ctx_md_params_fn *)input->;
}

OSSL_FUNC_signature_settable_ctx_md_params_fn * OSSL_FUNC_signature_settable_ctx_md_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_signature_settable_ctx_md_params_fn *)input->;
}

OSSL_FUNC_signature_query_key_types_fn * OSSL_FUNC_signature_query_key_types(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_signature_query_key_types_fn *)input->;
}

OSSL_FUNC_skeymgmt_free_fn * OSSL_FUNC_skeymgmt_free(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_skeymgmt_free_fn *)input->;
}

OSSL_FUNC_skeymgmt_imp_settable_params_fn * OSSL_FUNC_skeymgmt_imp_settable_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_skeymgmt_imp_settable_params_fn *)input->;
}

OSSL_FUNC_skeymgmt_import_fn * OSSL_FUNC_skeymgmt_import(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_skeymgmt_import_fn *)input->;
}

OSSL_FUNC_skeymgmt_export_fn * OSSL_FUNC_skeymgmt_export(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_skeymgmt_export_fn *)input->;
}

OSSL_FUNC_skeymgmt_gen_settable_params_fn * OSSL_FUNC_skeymgmt_gen_settable_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_skeymgmt_gen_settable_params_fn *)input->;
}

OSSL_FUNC_skeymgmt_generate_fn * OSSL_FUNC_skeymgmt_generate(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_skeymgmt_generate_fn *)input->;
}

OSSL_FUNC_skeymgmt_get_key_id_fn * OSSL_FUNC_skeymgmt_get_key_id(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_skeymgmt_get_key_id_fn *)input->;
}

OSSL_FUNC_asym_cipher_newctx_fn * OSSL_FUNC_asym_cipher_newctx(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_asym_cipher_newctx_fn *)input->;
}

OSSL_FUNC_asym_cipher_encrypt_init_fn * OSSL_FUNC_asym_cipher_encrypt_init(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_asym_cipher_encrypt_init_fn *)input->;
}

OSSL_FUNC_asym_cipher_encrypt_fn * OSSL_FUNC_asym_cipher_encrypt(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_asym_cipher_encrypt_fn *)input->;
}

OSSL_FUNC_asym_cipher_decrypt_init_fn * OSSL_FUNC_asym_cipher_decrypt_init(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_asym_cipher_decrypt_init_fn *)input->;
}

OSSL_FUNC_asym_cipher_decrypt_fn * OSSL_FUNC_asym_cipher_decrypt(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_asym_cipher_decrypt_fn *)input->;
}

OSSL_FUNC_asym_cipher_freectx_fn * OSSL_FUNC_asym_cipher_freectx(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_asym_cipher_freectx_fn *)input->;
}

OSSL_FUNC_asym_cipher_dupctx_fn * OSSL_FUNC_asym_cipher_dupctx(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_asym_cipher_dupctx_fn *)input->;
}

OSSL_FUNC_asym_cipher_get_ctx_params_fn * OSSL_FUNC_asym_cipher_get_ctx_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_asym_cipher_get_ctx_params_fn *)input->;
}

OSSL_FUNC_asym_cipher_gettable_ctx_params_fn * OSSL_FUNC_asym_cipher_gettable_ctx_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_asym_cipher_gettable_ctx_params_fn *)input->;
}

OSSL_FUNC_asym_cipher_set_ctx_params_fn * OSSL_FUNC_asym_cipher_set_ctx_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_asym_cipher_set_ctx_params_fn *)input->;
}

OSSL_FUNC_asym_cipher_settable_ctx_params_fn * OSSL_FUNC_asym_cipher_settable_ctx_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_asym_cipher_settable_ctx_params_fn *)input->;
}

OSSL_FUNC_kem_newctx_fn * OSSL_FUNC_kem_newctx(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_kem_newctx_fn *)input->;
}

OSSL_FUNC_kem_encapsulate_init_fn * OSSL_FUNC_kem_encapsulate_init(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_kem_encapsulate_init_fn *)input->;
}

OSSL_FUNC_kem_auth_encapsulate_init_fn * OSSL_FUNC_kem_auth_encapsulate_init(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_kem_auth_encapsulate_init_fn *)input->;
}

OSSL_FUNC_kem_encapsulate_fn * OSSL_FUNC_kem_encapsulate(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_kem_encapsulate_fn *)input->;
}

OSSL_FUNC_kem_decapsulate_init_fn * OSSL_FUNC_kem_decapsulate_init(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_kem_decapsulate_init_fn *)input->;
}

OSSL_FUNC_kem_auth_decapsulate_init_fn * OSSL_FUNC_kem_auth_decapsulate_init(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_kem_auth_decapsulate_init_fn *)input->;
}

OSSL_FUNC_kem_decapsulate_fn * OSSL_FUNC_kem_decapsulate(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_kem_decapsulate_fn *)input->;
}

OSSL_FUNC_kem_freectx_fn * OSSL_FUNC_kem_freectx(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_kem_freectx_fn *)input->;
}

OSSL_FUNC_kem_dupctx_fn * OSSL_FUNC_kem_dupctx(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_kem_dupctx_fn *)input->;
}

OSSL_FUNC_kem_get_ctx_params_fn * OSSL_FUNC_kem_get_ctx_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_kem_get_ctx_params_fn *)input->;
}

OSSL_FUNC_kem_gettable_ctx_params_fn * OSSL_FUNC_kem_gettable_ctx_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_kem_gettable_ctx_params_fn *)input->;
}

OSSL_FUNC_kem_set_ctx_params_fn * OSSL_FUNC_kem_set_ctx_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_kem_set_ctx_params_fn *)input->;
}

OSSL_FUNC_kem_settable_ctx_params_fn * OSSL_FUNC_kem_settable_ctx_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_kem_settable_ctx_params_fn *)input->;
}

OSSL_FUNC_encoder_newctx_fn * OSSL_FUNC_encoder_newctx(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_encoder_newctx_fn *)input->;
}

OSSL_FUNC_encoder_freectx_fn * OSSL_FUNC_encoder_freectx(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_encoder_freectx_fn *)input->;
}

OSSL_FUNC_encoder_get_params_fn * OSSL_FUNC_encoder_get_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_encoder_get_params_fn *)input->;
}

OSSL_FUNC_encoder_gettable_params_fn * OSSL_FUNC_encoder_gettable_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_encoder_gettable_params_fn *)input->;
}

OSSL_FUNC_encoder_set_ctx_params_fn * OSSL_FUNC_encoder_set_ctx_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_encoder_set_ctx_params_fn *)input->;
}

OSSL_FUNC_encoder_settable_ctx_params_fn * OSSL_FUNC_encoder_settable_ctx_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_encoder_settable_ctx_params_fn *)input->;
}

OSSL_FUNC_encoder_does_selection_fn * OSSL_FUNC_encoder_does_selection(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_encoder_does_selection_fn *)input->;
}

OSSL_FUNC_encoder_encode_fn * OSSL_FUNC_encoder_encode(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_encoder_encode_fn *)input->;
}

OSSL_FUNC_encoder_import_object_fn * OSSL_FUNC_encoder_import_object(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_encoder_import_object_fn *)input->;
}

OSSL_FUNC_encoder_free_object_fn * OSSL_FUNC_encoder_free_object(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_encoder_free_object_fn *)input->;
}

OSSL_FUNC_decoder_newctx_fn * OSSL_FUNC_decoder_newctx(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_decoder_newctx_fn *)input->;
}

OSSL_FUNC_decoder_freectx_fn * OSSL_FUNC_decoder_freectx(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_decoder_freectx_fn *)input->;
}

OSSL_FUNC_decoder_get_params_fn * OSSL_FUNC_decoder_get_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_decoder_get_params_fn *)input->;
}

OSSL_FUNC_decoder_gettable_params_fn * OSSL_FUNC_decoder_gettable_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_decoder_gettable_params_fn *)input->;
}

OSSL_FUNC_decoder_set_ctx_params_fn * OSSL_FUNC_decoder_set_ctx_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_decoder_set_ctx_params_fn *)input->;
}

OSSL_FUNC_decoder_settable_ctx_params_fn * OSSL_FUNC_decoder_settable_ctx_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_decoder_settable_ctx_params_fn *)input->;
}

OSSL_FUNC_decoder_does_selection_fn * OSSL_FUNC_decoder_does_selection(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_decoder_does_selection_fn *)input->;
}

OSSL_FUNC_decoder_decode_fn * OSSL_FUNC_decoder_decode(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_decoder_decode_fn *)input->;
}

OSSL_FUNC_decoder_export_object_fn * OSSL_FUNC_decoder_export_object(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_decoder_export_object_fn *)input->;
}

OSSL_FUNC_store_open_fn * OSSL_FUNC_store_open(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_store_open_fn *)input->;
}

OSSL_FUNC_store_attach_fn * OSSL_FUNC_store_attach(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_store_attach_fn *)input->;
}

OSSL_FUNC_store_settable_ctx_params_fn * OSSL_FUNC_store_settable_ctx_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_store_settable_ctx_params_fn *)input->;
}

OSSL_FUNC_store_set_ctx_params_fn * OSSL_FUNC_store_set_ctx_params(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_store_set_ctx_params_fn *)input->;
}

OSSL_FUNC_store_load_fn * OSSL_FUNC_store_load(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_store_load_fn *)input->;
}

OSSL_FUNC_store_eof_fn * OSSL_FUNC_store_eof(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_store_eof_fn *)input->;
}

OSSL_FUNC_store_close_fn * OSSL_FUNC_store_close(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_store_close_fn *)input->;
}

OSSL_FUNC_store_export_object_fn * OSSL_FUNC_store_export_object(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_store_export_object_fn *)input->;
}

OSSL_FUNC_store_delete_fn * OSSL_FUNC_store_delete(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_store_delete_fn *)input->;
}

OSSL_FUNC_store_open_ex_fn * OSSL_FUNC_store_open_ex(const OSSL_DISPATCH * input)
{
    return (OSSL_FUNC_store_open_ex_fn *)input->;
}

int BIO_get_new_index(void);

void BIO_set_flags(BIO * input, int arg1);

int BIO_test_flags(const BIO * input, int arg1);

void BIO_clear_flags(BIO * input, int arg1);

BIO_callback_fn BIO_get_callback(const BIO * input);

void BIO_set_callback(BIO * input, BIO_callback_fn arg1);

long BIO_debug_callback(BIO * input, int arg1, const char * arg2, int arg3, long arg4, long arg5);

BIO_callback_fn_ex BIO_get_callback_ex(const BIO * input);

void BIO_set_callback_ex(BIO * input, BIO_callback_fn_ex arg1);

long BIO_debug_callback_ex(BIO * input, int arg1, const char * arg2, size_t arg3, int arg4, long arg5, int arg6, size_t * arg7);

char * BIO_get_callback_arg(const BIO * input);

void BIO_set_callback_arg(BIO * input, char * arg1);

const char * BIO_method_name(const BIO * input);

int BIO_method_type(const BIO * input);

BIO * ossl_check_BIO_type(BIO * input)
{
    return input;
}

const OPENSSL_STACK * ossl_check_const_BIO_sk_type(const struct stack_st_BIO * input)
{
    return (const OPENSSL_STACK *)input;
}

OPENSSL_STACK * ossl_check_BIO_sk_type(struct stack_st_BIO * input)
{
    return (OPENSSL_STACK *)input;
}

OPENSSL_sk_compfunc ossl_check_BIO_compfunc_type(sk_BIO_compfunc input)
{
    return (OPENSSL_sk_compfunc)input;
}

OPENSSL_sk_copyfunc ossl_check_BIO_copyfunc_type(sk_BIO_copyfunc input)
{
    return (OPENSSL_sk_copyfunc)input;
}

OPENSSL_sk_freefunc ossl_check_BIO_freefunc_type(sk_BIO_freefunc input)
{
    return (OPENSSL_sk_freefunc)input;
}

size_t BIO_ctrl_pending(BIO * input);

size_t BIO_ctrl_wpending(BIO * input);

size_t BIO_ctrl_get_write_guarantee(BIO * input);

size_t BIO_ctrl_get_read_request(BIO * input);

int BIO_ctrl_reset_read_request(BIO * input);

int BIO_set_ex_data(BIO * input, int arg1, void * arg2);

void * BIO_get_ex_data(const BIO * input, int arg1);

uint64_t BIO_number_read(BIO * input);

uint64_t BIO_number_written(BIO * input);

int BIO_asn1_set_prefix(BIO * input, asn1_ps_func * arg1, asn1_ps_func * arg2);

int BIO_asn1_get_prefix(BIO * input, asn1_ps_func ** arg1, asn1_ps_func ** arg2);

int BIO_asn1_set_suffix(BIO * input, asn1_ps_func * arg1, asn1_ps_func * arg2);

int BIO_asn1_get_suffix(BIO * input, asn1_ps_func ** arg1, asn1_ps_func ** arg2);

const BIO_METHOD * BIO_s_file(void);

BIO * BIO_new_file(const char * input, const char * arg1);

BIO * BIO_new_from_core_bio(OSSL_LIB_CTX * input, OSSL_CORE_BIO * arg1);

BIO * BIO_new_fp(FILE * input, int arg1);

BIO * BIO_new_ex(OSSL_LIB_CTX * input, const BIO_METHOD * arg1);

BIO * BIO_new(const BIO_METHOD * input);

int BIO_free(BIO * input);

void BIO_set_data(BIO * input, void * arg1);

void * BIO_get_data(BIO * input);

void BIO_set_init(BIO * input, int arg1);

int BIO_get_init(BIO * input);

void BIO_set_shutdown(BIO * input, int arg1);

int BIO_get_shutdown(BIO * input);

void BIO_vfree(BIO * input);

int BIO_up_ref(BIO * input);

int BIO_read(BIO * input, void * arg1, int arg2);

int BIO_read_ex(BIO * input, void * arg1, size_t arg2, size_t * arg3);

int BIO_recvmmsg(BIO * input, BIO_MSG * arg1, size_t arg2, size_t arg3, uint64_t arg4, size_t * arg5);

int BIO_gets(BIO * input, char * arg1, int arg2);

int BIO_get_line(BIO * input, char * arg1, int arg2);

int BIO_write(BIO * input, const void * arg1, int arg2);

int BIO_write_ex(BIO * input, const void * arg1, size_t arg2, size_t * arg3);

int BIO_sendmmsg(BIO * input, BIO_MSG * arg1, size_t arg2, size_t arg3, uint64_t arg4, size_t * arg5);

int BIO_get_rpoll_descriptor(BIO * input, BIO_POLL_DESCRIPTOR * arg1);

int BIO_get_wpoll_descriptor(BIO * input, BIO_POLL_DESCRIPTOR * arg1);

int BIO_puts(BIO * input, const char * arg1);

int BIO_indent(BIO * input, int arg1, int arg2);

long BIO_ctrl(BIO * input, int arg1, long arg2, void * arg3);

long BIO_callback_ctrl(BIO * input, int arg1, BIO_info_cb * arg2);

void * BIO_ptr_ctrl(BIO * input, int arg1, long arg2);

long BIO_int_ctrl(BIO * input, int arg1, long arg2, int arg3);

BIO * BIO_push(BIO * input, BIO * arg1);

BIO * BIO_pop(BIO * input);

void BIO_free_all(BIO * input);

BIO * BIO_find_type(BIO * input, int arg1);

BIO * BIO_next(BIO * input);

void BIO_set_next(BIO * input, BIO * arg1);

BIO * BIO_get_retry_BIO(BIO * input, int * arg1);

int BIO_get_retry_reason(BIO * input);

void BIO_set_retry_reason(BIO * input, int arg1);

BIO * BIO_dup_chain(BIO * input);

int BIO_nread0(BIO * input, char ** arg1);

int BIO_nread(BIO * input, char ** arg1, int arg2);

int BIO_nwrite0(BIO * input, char ** arg1);

int BIO_nwrite(BIO * input, char ** arg1, int arg2);

const BIO_METHOD * BIO_s_mem(void);

const BIO_METHOD * BIO_s_dgram_mem(void);

const BIO_METHOD * BIO_s_secmem(void);

BIO * BIO_new_mem_buf(const void * input, int arg1);

const BIO_METHOD * BIO_s_socket(void);

const BIO_METHOD * BIO_s_connect(void);

const BIO_METHOD * BIO_s_accept(void);

const BIO_METHOD * BIO_s_fd(void);

const BIO_METHOD * BIO_s_log(void);

const BIO_METHOD * BIO_s_bio(void);

const BIO_METHOD * BIO_s_null(void);

const BIO_METHOD * BIO_f_null(void);

const BIO_METHOD * BIO_f_buffer(void);

const BIO_METHOD * BIO_f_readbuffer(void);

const BIO_METHOD * BIO_f_linebuffer(void);

const BIO_METHOD * BIO_f_nbio_test(void);

const BIO_METHOD * BIO_f_prefix(void);

const BIO_METHOD * BIO_s_core(void);

const BIO_METHOD * BIO_s_dgram_pair(void);

const BIO_METHOD * BIO_s_datagram(void);

int BIO_dgram_non_fatal_error(int input);

BIO * BIO_new_dgram(int input, int arg1);

int BIO_sock_should_retry(int input);

int BIO_sock_non_fatal_error(int input);

int BIO_err_is_non_fatal(unsigned int input);

int BIO_socket_wait(int input, int arg1, time_t arg2);

int BIO_wait(BIO * input, time_t arg1, unsigned int arg2);

int BIO_do_connect_retry(BIO * input, int arg1, int arg2);

int BIO_fd_should_retry(int input);

int BIO_fd_non_fatal_error(int input);

int BIO_dump_cb(int (*)(const void *, size_t, void *) input, void * arg1, const void * arg2, int arg3);

int BIO_dump_indent_cb(int (*)(const void *, size_t, void *) input, void * arg1, const void * arg2, int arg3, int arg4);

int BIO_dump(BIO * input, const void * arg1, int arg2);

int BIO_dump_indent(BIO * input, const void * arg1, int arg2, int arg3);

int BIO_dump_fp(FILE * input, const void * arg1, int arg2);

int BIO_dump_indent_fp(FILE * input, const void * arg1, int arg2, int arg3);

int BIO_hex_string(BIO * input, int arg1, int arg2, const void * arg3, int arg4);

BIO_ADDR * BIO_ADDR_new(void);

int BIO_ADDR_copy(BIO_ADDR * input, const BIO_ADDR * arg1);

BIO_ADDR * BIO_ADDR_dup(const BIO_ADDR * input);

int BIO_ADDR_rawmake(BIO_ADDR * input, int arg1, const void * arg2, size_t arg3, unsigned short arg4);

void BIO_ADDR_free(BIO_ADDR * input);

void BIO_ADDR_clear(BIO_ADDR * input);

int BIO_ADDR_family(const BIO_ADDR * input);

int BIO_ADDR_rawaddress(const BIO_ADDR * input, void * arg1, size_t * arg2);

unsigned short BIO_ADDR_rawport(const BIO_ADDR * input);

char * BIO_ADDR_hostname_string(const BIO_ADDR * input, int arg1);

char * BIO_ADDR_service_string(const BIO_ADDR * input, int arg1);

char * BIO_ADDR_path_string(const BIO_ADDR * input);

const BIO_ADDRINFO * BIO_ADDRINFO_next(const BIO_ADDRINFO * input);

int BIO_ADDRINFO_family(const BIO_ADDRINFO * input);

int BIO_ADDRINFO_socktype(const BIO_ADDRINFO * input);

int BIO_ADDRINFO_protocol(const BIO_ADDRINFO * input);

const BIO_ADDR * BIO_ADDRINFO_address(const BIO_ADDRINFO * input);

void BIO_ADDRINFO_free(BIO_ADDRINFO * input);

int BIO_parse_hostserv(const char * input, char ** arg1, char ** arg2, enum BIO_hostserv_priorities arg3);

int BIO_lookup(const char * input, const char * arg1, enum BIO_lookup_type arg2, int arg3, int arg4, BIO_ADDRINFO ** arg5);

int BIO_lookup_ex(const char * input, const char * arg1, int arg2, int arg3, int arg4, int arg5, BIO_ADDRINFO ** arg6);

int BIO_sock_error(int input);

int BIO_socket_ioctl(int input, long arg1, void * arg2);

int BIO_socket_nbio(int input, int arg1);

int BIO_sock_init(void);

int BIO_set_tcp_ndelay(int input, int arg1);

struct hostent * BIO_gethostbyname(const char * input);

int BIO_get_port(const char * input, unsigned short * arg1);

int BIO_get_host_ip(const char * input, unsigned char * arg1);

int BIO_get_accept_socket(char * input, int arg1);

int BIO_accept(int input, char ** arg1);

int BIO_sock_info(int input, enum BIO_sock_info_type arg1, union BIO_sock_info_u * arg2);

int BIO_socket(int input, int arg1, int arg2, int arg3);

int BIO_connect(int input, const BIO_ADDR * arg1, int arg2);

int BIO_bind(int input, const BIO_ADDR * arg1, int arg2);

int BIO_listen(int input, const BIO_ADDR * arg1, int arg2);

int BIO_accept_ex(int input, BIO_ADDR * arg1, int arg2);

int BIO_closesocket(int input);

BIO * BIO_new_socket(int input, int arg1);

BIO * BIO_new_connect(const char * input);

BIO * BIO_new_accept(const char * input);

BIO * BIO_new_fd(int input, int arg1);

int BIO_new_bio_pair(BIO ** input, size_t arg1, BIO ** arg2, size_t arg3);

int BIO_new_bio_dgram_pair(BIO ** input, size_t arg1, BIO ** arg2, size_t arg3);

void BIO_copy_next_retry(BIO * input);

int BIO_printf(BIO * input, const char * arg1);

int BIO_vprintf(BIO * input, const char * arg1, struct __va_list_tag * arg2);

int BIO_snprintf(char * input, size_t arg1, const char * arg2);

int BIO_vsnprintf(char * input, size_t arg1, const char * arg2, struct __va_list_tag * arg3);

BIO_METHOD * BIO_meth_new(int input, const char * arg1);

void BIO_meth_free(BIO_METHOD * input);

int BIO_meth_set_write(BIO_METHOD * input, int (*)(BIO *, const char *, int) arg1);

int BIO_meth_set_write_ex(BIO_METHOD * input, int (*)(BIO *, const char *, size_t, size_t *) arg1);

int BIO_meth_set_sendmmsg(BIO_METHOD * input, int (*)(BIO *, BIO_MSG *, size_t, size_t, uint64_t, size_t *) arg1);

int BIO_meth_set_read(BIO_METHOD * input, int (*)(BIO *, char *, int) arg1);

int BIO_meth_set_read_ex(BIO_METHOD * input, int (*)(BIO *, char *, size_t, size_t *) arg1);

int BIO_meth_set_recvmmsg(BIO_METHOD * input, int (*)(BIO *, BIO_MSG *, size_t, size_t, uint64_t, size_t *) arg1);

int BIO_meth_set_puts(BIO_METHOD * input, int (*)(BIO *, const char *) arg1);

int BIO_meth_set_gets(BIO_METHOD * input, int (*)(BIO *, char *, int) arg1);

int BIO_meth_set_ctrl(BIO_METHOD * input, long (*)(BIO *, int, long, void *) arg1);

int BIO_meth_set_create(BIO_METHOD * input, int (*)(BIO *) arg1);

int BIO_meth_set_destroy(BIO_METHOD * input, int (*)(BIO *) arg1);

int BIO_meth_set_callback_ctrl(BIO_METHOD * input, long (*)(BIO *, int, BIO_info_cb *) arg1);

int BIO_meth_get_write(const BIO_METHOD * input);

int BIO_meth_get_write_ex(const BIO_METHOD * input);

int BIO_meth_get_sendmmsg(const BIO_METHOD * input);

int BIO_meth_get_read(const BIO_METHOD * input);

int BIO_meth_get_read_ex(const BIO_METHOD * input);

int BIO_meth_get_recvmmsg(const BIO_METHOD * input);

int BIO_meth_get_puts(const BIO_METHOD * input);

int BIO_meth_get_gets(const BIO_METHOD * input);

long BIO_meth_get_ctrl(const BIO_METHOD * input);

int BIO_meth_get_create(const BIO_METHOD * input);

int BIO_meth_get_destroy(const BIO_METHOD * input);

long BIO_meth_get_callback_ctrl(const BIO_METHOD * input);

X509_ALGOR * ossl_check_X509_ALGOR_type(X509_ALGOR * input)
{
    return input;
}

const OPENSSL_STACK * ossl_check_const_X509_ALGOR_sk_type(const struct stack_st_X509_ALGOR * input)
{
    return (const OPENSSL_STACK *)input;
}

OPENSSL_STACK * ossl_check_X509_ALGOR_sk_type(struct stack_st_X509_ALGOR * input)
{
    return (OPENSSL_STACK *)input;
}

OPENSSL_sk_compfunc ossl_check_X509_ALGOR_compfunc_type(sk_X509_ALGOR_compfunc input)
{
    return (OPENSSL_sk_compfunc)input;
}

OPENSSL_sk_copyfunc ossl_check_X509_ALGOR_copyfunc_type(sk_X509_ALGOR_copyfunc input)
{
    return (OPENSSL_sk_copyfunc)input;
}

OPENSSL_sk_freefunc ossl_check_X509_ALGOR_freefunc_type(sk_X509_ALGOR_freefunc input)
{
    return (OPENSSL_sk_freefunc)input;
}

ASN1_STRING_TABLE * ossl_check_ASN1_STRING_TABLE_type(ASN1_STRING_TABLE * input)
{
    return input;
}

const OPENSSL_STACK * ossl_check_const_ASN1_STRING_TABLE_sk_type(const struct stack_st_ASN1_STRING_TABLE * input)
{
    return (const OPENSSL_STACK *)input;
}

OPENSSL_STACK * ossl_check_ASN1_STRING_TABLE_sk_type(struct stack_st_ASN1_STRING_TABLE * input)
{
    return (OPENSSL_STACK *)input;
}

OPENSSL_sk_compfunc ossl_check_ASN1_STRING_TABLE_compfunc_type(sk_ASN1_STRING_TABLE_compfunc input)
{
    return (OPENSSL_sk_compfunc)input;
}

OPENSSL_sk_copyfunc ossl_check_ASN1_STRING_TABLE_copyfunc_type(sk_ASN1_STRING_TABLE_copyfunc input)
{
    return (OPENSSL_sk_copyfunc)input;
}

OPENSSL_sk_freefunc ossl_check_ASN1_STRING_TABLE_freefunc_type(sk_ASN1_STRING_TABLE_freefunc input)
{
    return (OPENSSL_sk_freefunc)input;
}

ASN1_TYPE * ossl_check_ASN1_TYPE_type(ASN1_TYPE * input)
{
    return input;
}

const OPENSSL_STACK * ossl_check_const_ASN1_TYPE_sk_type(const struct stack_st_ASN1_TYPE * input)
{
    return (const OPENSSL_STACK *)input;
}

OPENSSL_STACK * ossl_check_ASN1_TYPE_sk_type(struct stack_st_ASN1_TYPE * input)
{
    return (OPENSSL_STACK *)input;
}

OPENSSL_sk_compfunc ossl_check_ASN1_TYPE_compfunc_type(sk_ASN1_TYPE_compfunc input)
{
    return (OPENSSL_sk_compfunc)input;
}

OPENSSL_sk_copyfunc ossl_check_ASN1_TYPE_copyfunc_type(sk_ASN1_TYPE_copyfunc input)
{
    return (OPENSSL_sk_copyfunc)input;
}

OPENSSL_sk_freefunc ossl_check_ASN1_TYPE_freefunc_type(sk_ASN1_TYPE_freefunc input)
{
    return (OPENSSL_sk_freefunc)input;
}

int ASN1_TYPE_get(const ASN1_TYPE * input);

void ASN1_TYPE_set(ASN1_TYPE * input, int arg1, void * arg2);

int ASN1_TYPE_set1(ASN1_TYPE * input, int arg1, const void * arg2);

int ASN1_TYPE_cmp(const ASN1_TYPE * input, const ASN1_TYPE * arg1);

ASN1_TYPE * ASN1_TYPE_pack_sequence(const ASN1_ITEM * input, void * arg1, ASN1_TYPE ** arg2);

void * ASN1_TYPE_unpack_sequence(const ASN1_ITEM * input, const ASN1_TYPE * arg1);

ASN1_OBJECT * ossl_check_ASN1_OBJECT_type(ASN1_OBJECT * input)
{
    return input;
}

const OPENSSL_STACK * ossl_check_const_ASN1_OBJECT_sk_type(const struct stack_st_ASN1_OBJECT * input)
{
    return (const OPENSSL_STACK *)input;
}

OPENSSL_STACK * ossl_check_ASN1_OBJECT_sk_type(struct stack_st_ASN1_OBJECT * input)
{
    return (OPENSSL_STACK *)input;
}

OPENSSL_sk_compfunc ossl_check_ASN1_OBJECT_compfunc_type(sk_ASN1_OBJECT_compfunc input)
{
    return (OPENSSL_sk_compfunc)input;
}

OPENSSL_sk_copyfunc ossl_check_ASN1_OBJECT_copyfunc_type(sk_ASN1_OBJECT_copyfunc input)
{
    return (OPENSSL_sk_copyfunc)input;
}

OPENSSL_sk_freefunc ossl_check_ASN1_OBJECT_freefunc_type(sk_ASN1_OBJECT_freefunc input)
{
    return (OPENSSL_sk_freefunc)input;
}

ASN1_STRING * ASN1_STRING_new(void);

void ASN1_STRING_free(ASN1_STRING * input);

void ASN1_STRING_clear_free(ASN1_STRING * input);

int ASN1_STRING_copy(ASN1_STRING * input, const ASN1_STRING * arg1);

ASN1_STRING * ASN1_STRING_type_new(int input);

int ASN1_STRING_cmp(const ASN1_STRING * input, const ASN1_STRING * arg1);

int ASN1_STRING_set(ASN1_STRING * input, const void * arg1, int arg2);

void ASN1_STRING_set0(ASN1_STRING * input, void * arg1, int arg2);

int ASN1_STRING_length(const ASN1_STRING * input);

void ASN1_STRING_length_set(ASN1_STRING * input, int arg1);

int ASN1_STRING_type(const ASN1_STRING * input);

unsigned char * ASN1_STRING_data(ASN1_STRING * input);

const unsigned char * ASN1_STRING_get0_data(const ASN1_STRING * input);

int ASN1_BIT_STRING_set(ASN1_BIT_STRING * input, unsigned char * arg1, int arg2);

int ASN1_BIT_STRING_set_bit(ASN1_BIT_STRING * input, int arg1, int arg2);

int ASN1_BIT_STRING_get_bit(const ASN1_BIT_STRING * input, int arg1);

int ASN1_BIT_STRING_check(const ASN1_BIT_STRING * input, const unsigned char * arg1, int arg2);

int ASN1_BIT_STRING_name_print(BIO * input, ASN1_BIT_STRING * arg1, BIT_STRING_BITNAME * arg2, int arg3);

int ASN1_BIT_STRING_num_asc(const char * input, BIT_STRING_BITNAME * arg1);

int ASN1_BIT_STRING_set_asc(ASN1_BIT_STRING * input, const char * arg1, int arg2, BIT_STRING_BITNAME * arg3);

ASN1_INTEGER * ossl_check_ASN1_INTEGER_type(ASN1_INTEGER * input)
{
    return input;
}

const OPENSSL_STACK * ossl_check_const_ASN1_INTEGER_sk_type(const struct stack_st_ASN1_INTEGER * input)
{
    return (const OPENSSL_STACK *)input;
}

OPENSSL_STACK * ossl_check_ASN1_INTEGER_sk_type(struct stack_st_ASN1_INTEGER * input)
{
    return (OPENSSL_STACK *)input;
}

OPENSSL_sk_compfunc ossl_check_ASN1_INTEGER_compfunc_type(sk_ASN1_INTEGER_compfunc input)
{
    return (OPENSSL_sk_compfunc)input;
}

OPENSSL_sk_copyfunc ossl_check_ASN1_INTEGER_copyfunc_type(sk_ASN1_INTEGER_copyfunc input)
{
    return (OPENSSL_sk_copyfunc)input;
}

OPENSSL_sk_freefunc ossl_check_ASN1_INTEGER_freefunc_type(sk_ASN1_INTEGER_freefunc input)
{
    return (OPENSSL_sk_freefunc)input;
}

ASN1_INTEGER * d2i_ASN1_UINTEGER(ASN1_INTEGER ** input, const unsigned char ** arg1, long arg2);

int ASN1_INTEGER_cmp(const ASN1_INTEGER * input, const ASN1_INTEGER * arg1);

int ASN1_UTCTIME_check(const ASN1_UTCTIME * input);

ASN1_UTCTIME * ASN1_UTCTIME_set(ASN1_UTCTIME * input, time_t arg1);

ASN1_UTCTIME * ASN1_UTCTIME_adj(ASN1_UTCTIME * input, time_t arg1, int arg2, long arg3);

int ASN1_UTCTIME_set_string(ASN1_UTCTIME * input, const char * arg1);

int ASN1_UTCTIME_cmp_time_t(const ASN1_UTCTIME * input, time_t arg1);

int ASN1_GENERALIZEDTIME_check(const ASN1_GENERALIZEDTIME * input);

ASN1_GENERALIZEDTIME * ASN1_GENERALIZEDTIME_set(ASN1_GENERALIZEDTIME * input, time_t arg1);

ASN1_GENERALIZEDTIME * ASN1_GENERALIZEDTIME_adj(ASN1_GENERALIZEDTIME * input, time_t arg1, int arg2, long arg3);

int ASN1_GENERALIZEDTIME_set_string(ASN1_GENERALIZEDTIME * input, const char * arg1);

int ASN1_TIME_diff(int * input, int * arg1, const ASN1_TIME * arg2, const ASN1_TIME * arg3);

int ASN1_OCTET_STRING_cmp(const ASN1_OCTET_STRING * input, const ASN1_OCTET_STRING * arg1);

int ASN1_OCTET_STRING_set(ASN1_OCTET_STRING * input, const unsigned char * arg1, int arg2);

ASN1_UTF8STRING * ossl_check_ASN1_UTF8STRING_type(ASN1_UTF8STRING * input)
{
    return input;
}

const OPENSSL_STACK * ossl_check_const_ASN1_UTF8STRING_sk_type(const struct stack_st_ASN1_UTF8STRING * input)
{
    return (const OPENSSL_STACK *)input;
}

OPENSSL_STACK * ossl_check_ASN1_UTF8STRING_sk_type(struct stack_st_ASN1_UTF8STRING * input)
{
    return (OPENSSL_STACK *)input;
}

OPENSSL_sk_compfunc ossl_check_ASN1_UTF8STRING_compfunc_type(sk_ASN1_UTF8STRING_compfunc input)
{
    return (OPENSSL_sk_compfunc)input;
}

OPENSSL_sk_copyfunc ossl_check_ASN1_UTF8STRING_copyfunc_type(sk_ASN1_UTF8STRING_copyfunc input)
{
    return (OPENSSL_sk_copyfunc)input;
}

OPENSSL_sk_freefunc ossl_check_ASN1_UTF8STRING_freefunc_type(sk_ASN1_UTF8STRING_freefunc input)
{
    return (OPENSSL_sk_freefunc)input;
}

int UTF8_getc(const unsigned char * input, int arg1, unsigned long * arg2);

int UTF8_putc(unsigned char * input, int arg1, unsigned long arg2);

ASN1_GENERALSTRING * ossl_check_ASN1_GENERALSTRING_type(ASN1_GENERALSTRING * input)
{
    return input;
}

const OPENSSL_STACK * ossl_check_const_ASN1_GENERALSTRING_sk_type(const struct stack_st_ASN1_GENERALSTRING * input)
{
    return (const OPENSSL_STACK *)input;
}

OPENSSL_STACK * ossl_check_ASN1_GENERALSTRING_sk_type(struct stack_st_ASN1_GENERALSTRING * input)
{
    return (OPENSSL_STACK *)input;
}

OPENSSL_sk_compfunc ossl_check_ASN1_GENERALSTRING_compfunc_type(sk_ASN1_GENERALSTRING_compfunc input)
{
    return (OPENSSL_sk_compfunc)input;
}

OPENSSL_sk_copyfunc ossl_check_ASN1_GENERALSTRING_copyfunc_type(sk_ASN1_GENERALSTRING_copyfunc input)
{
    return (OPENSSL_sk_copyfunc)input;
}

OPENSSL_sk_freefunc ossl_check_ASN1_GENERALSTRING_freefunc_type(sk_ASN1_GENERALSTRING_freefunc input)
{
    return (OPENSSL_sk_freefunc)input;
}

ASN1_TIME * ASN1_TIME_set(ASN1_TIME * input, time_t arg1);

ASN1_TIME * ASN1_TIME_adj(ASN1_TIME * input, time_t arg1, int arg2, long arg3);

int ASN1_TIME_check(const ASN1_TIME * input);

ASN1_GENERALIZEDTIME * ASN1_TIME_to_generalizedtime(const ASN1_TIME * input, ASN1_GENERALIZEDTIME ** arg1);

int ASN1_TIME_set_string(ASN1_TIME * input, const char * arg1);

int ASN1_TIME_set_string_X509(ASN1_TIME * input, const char * arg1);

int ASN1_TIME_to_tm(const ASN1_TIME * input, struct tm * arg1);

int ASN1_TIME_normalize(ASN1_TIME * input);

int ASN1_TIME_cmp_time_t(const ASN1_TIME * input, time_t arg1);

int ASN1_TIME_compare(const ASN1_TIME * input, const ASN1_TIME * arg1);

int i2a_ASN1_INTEGER(BIO * input, const ASN1_INTEGER * arg1);

int a2i_ASN1_INTEGER(BIO * input, ASN1_INTEGER * arg1, char * arg2, int arg3);

int i2a_ASN1_ENUMERATED(BIO * input, const ASN1_ENUMERATED * arg1);

int a2i_ASN1_ENUMERATED(BIO * input, ASN1_ENUMERATED * arg1, char * arg2, int arg3);

int i2a_ASN1_OBJECT(BIO * input, const ASN1_OBJECT * arg1);

int a2i_ASN1_STRING(BIO * input, ASN1_STRING * arg1, char * arg2, int arg3);

int i2a_ASN1_STRING(BIO * input, const ASN1_STRING * arg1, int arg2);

int i2t_ASN1_OBJECT(char * input, int arg1, const ASN1_OBJECT * arg2);

int a2d_ASN1_OBJECT(unsigned char * input, int arg1, const char * arg2, int arg3);

ASN1_OBJECT * ASN1_OBJECT_create(int input, unsigned char * arg1, int arg2, const char * arg3, const char * arg4);

int ASN1_INTEGER_get_int64(int64_t * input, const ASN1_INTEGER * arg1);

int ASN1_INTEGER_set_int64(ASN1_INTEGER * input, int64_t arg1);

int ASN1_INTEGER_get_uint64(uint64_t * input, const ASN1_INTEGER * arg1);

int ASN1_INTEGER_set_uint64(ASN1_INTEGER * input, uint64_t arg1);

int ASN1_INTEGER_set(ASN1_INTEGER * input, long arg1);

long ASN1_INTEGER_get(const ASN1_INTEGER * input);

ASN1_INTEGER * BN_to_ASN1_INTEGER(const BIGNUM * input, ASN1_INTEGER * arg1);

BIGNUM * ASN1_INTEGER_to_BN(const ASN1_INTEGER * input, BIGNUM * arg1);

int ASN1_ENUMERATED_get_int64(int64_t * input, const ASN1_ENUMERATED * arg1);

int ASN1_ENUMERATED_set_int64(ASN1_ENUMERATED * input, int64_t arg1);

int ASN1_ENUMERATED_set(ASN1_ENUMERATED * input, long arg1);

long ASN1_ENUMERATED_get(const ASN1_ENUMERATED * input);

ASN1_ENUMERATED * BN_to_ASN1_ENUMERATED(const BIGNUM * input, ASN1_ENUMERATED * arg1);

BIGNUM * ASN1_ENUMERATED_to_BN(const ASN1_ENUMERATED * input, BIGNUM * arg1);

int ASN1_PRINTABLE_type(const unsigned char * input, int arg1);

unsigned long ASN1_tag2bit(int input);

int ASN1_get_object(const unsigned char ** input, long * arg1, int * arg2, int * arg3, long arg4);

int ASN1_check_infinite_end(unsigned char ** input, long arg1);

int ASN1_const_check_infinite_end(const unsigned char ** input, long arg1);

void ASN1_put_object(unsigned char ** input, int arg1, int arg2, int arg3, int arg4);

int ASN1_put_eoc(unsigned char ** input);

int ASN1_object_size(int input, int arg1, int arg2);

void * ASN1_dup(i2d_of_void * input, d2i_of_void * arg1, const void * arg2);

void * ASN1_item_dup(const ASN1_ITEM * input, const void * arg1);

int ASN1_item_sign_ex(const ASN1_ITEM * input, X509_ALGOR * arg1, X509_ALGOR * arg2, ASN1_BIT_STRING * arg3, const void * arg4, const ASN1_OCTET_STRING * arg5, EVP_PKEY * arg6, const EVP_MD * arg7, OSSL_LIB_CTX * arg8, const char * arg9);

int ASN1_item_verify_ex(const ASN1_ITEM * input, const X509_ALGOR * arg1, const ASN1_BIT_STRING * arg2, const void * arg3, const ASN1_OCTET_STRING * arg4, EVP_PKEY * arg5, OSSL_LIB_CTX * arg6, const char * arg7);

void * ASN1_d2i_fp(void *(*)(void) input, d2i_of_void * arg1, FILE * arg2, void ** arg3);

void * ASN1_item_d2i_fp_ex(const ASN1_ITEM * input, FILE * arg1, void * arg2, OSSL_LIB_CTX * arg3, const char * arg4);

void * ASN1_item_d2i_fp(const ASN1_ITEM * input, FILE * arg1, void * arg2);

int ASN1_i2d_fp(i2d_of_void * input, FILE * arg1, const void * arg2);

int ASN1_item_i2d_fp(const ASN1_ITEM * input, FILE * arg1, const void * arg2);

int ASN1_STRING_print_ex_fp(FILE * input, const ASN1_STRING * arg1, unsigned long arg2);

int ASN1_STRING_to_UTF8(unsigned char ** input, const ASN1_STRING * arg1);

void * ASN1_d2i_bio(void *(*)(void) input, d2i_of_void * arg1, BIO * arg2, void ** arg3);

void * ASN1_item_d2i_bio_ex(const ASN1_ITEM * input, BIO * arg1, void * arg2, OSSL_LIB_CTX * arg3, const char * arg4);

void * ASN1_item_d2i_bio(const ASN1_ITEM * input, BIO * arg1, void * arg2);

int ASN1_i2d_bio(i2d_of_void * input, BIO * arg1, const void * arg2);

int ASN1_item_i2d_bio(const ASN1_ITEM * input, BIO * arg1, const void * arg2);

BIO * ASN1_item_i2d_mem_bio(const ASN1_ITEM * input, const ASN1_VALUE * arg1);

int ASN1_UTCTIME_print(BIO * input, const ASN1_UTCTIME * arg1);

int ASN1_GENERALIZEDTIME_print(BIO * input, const ASN1_GENERALIZEDTIME * arg1);

int ASN1_TIME_print(BIO * input, const ASN1_TIME * arg1);

int ASN1_TIME_print_ex(BIO * input, const ASN1_TIME * arg1, unsigned long arg2);

int ASN1_STRING_print(BIO * input, const ASN1_STRING * arg1);

int ASN1_STRING_print_ex(BIO * input, const ASN1_STRING * arg1, unsigned long arg2);

int ASN1_buf_print(BIO * input, const unsigned char * arg1, size_t arg2, int arg3);

int ASN1_bn_print(BIO * input, const char * arg1, const BIGNUM * arg2, unsigned char * arg3, int arg4);

int ASN1_parse(BIO * input, const unsigned char * arg1, long arg2, int arg3);

int ASN1_parse_dump(BIO * input, const unsigned char * arg1, long arg2, int arg3, int arg4);

const char * ASN1_tag2str(int input);

int ASN1_UNIVERSALSTRING_to_string(ASN1_UNIVERSALSTRING * input);

int ASN1_TYPE_set_octetstring(ASN1_TYPE * input, unsigned char * arg1, int arg2);

int ASN1_TYPE_get_octetstring(const ASN1_TYPE * input, unsigned char * arg1, int arg2);

int ASN1_TYPE_set_int_octetstring(ASN1_TYPE * input, long arg1, unsigned char * arg2, int arg3);

int ASN1_TYPE_get_int_octetstring(const ASN1_TYPE * input, long * arg1, unsigned char * arg2, int arg3);

void * ASN1_item_unpack(const ASN1_STRING * input, const ASN1_ITEM * arg1);

void * ASN1_item_unpack_ex(const ASN1_STRING * input, const ASN1_ITEM * arg1, OSSL_LIB_CTX * arg2, const char * arg3);

ASN1_STRING * ASN1_item_pack(void * input, const ASN1_ITEM * arg1, ASN1_OCTET_STRING ** arg2);

void ASN1_STRING_set_default_mask(unsigned long input);

int ASN1_STRING_set_default_mask_asc(const char * input);

unsigned long ASN1_STRING_get_default_mask(void);

int ASN1_mbstring_copy(ASN1_STRING ** input, const unsigned char * arg1, int arg2, int arg3, unsigned long arg4);

int ASN1_mbstring_ncopy(ASN1_STRING ** input, const unsigned char * arg1, int arg2, int arg3, unsigned long arg4, long arg5, long arg6);

ASN1_STRING * ASN1_STRING_set_by_NID(ASN1_STRING ** input, const unsigned char * arg1, int arg2, int arg3, int arg4);

ASN1_STRING_TABLE * ASN1_STRING_TABLE_get(int input);

int ASN1_STRING_TABLE_add(int input, long arg1, long arg2, unsigned long arg3, unsigned long arg4);

void ASN1_STRING_TABLE_cleanup(void);

ASN1_VALUE * ASN1_item_new(const ASN1_ITEM * input);

ASN1_VALUE * ASN1_item_new_ex(const ASN1_ITEM * input, OSSL_LIB_CTX * arg1, const char * arg2);

void ASN1_item_free(ASN1_VALUE * input, const ASN1_ITEM * arg1);

ASN1_VALUE * ASN1_item_d2i_ex(ASN1_VALUE ** input, const unsigned char ** arg1, long arg2, const ASN1_ITEM * arg3, OSSL_LIB_CTX * arg4, const char * arg5);

ASN1_VALUE * ASN1_item_d2i(ASN1_VALUE ** input, const unsigned char ** arg1, long arg2, const ASN1_ITEM * arg3);

int ASN1_item_i2d(const ASN1_VALUE * input, unsigned char ** arg1, const ASN1_ITEM * arg2);

int ASN1_item_ndef_i2d(const ASN1_VALUE * input, unsigned char ** arg1, const ASN1_ITEM * arg2);

void ASN1_add_oid_module(void);

void ASN1_add_stable_module(void);

ASN1_TYPE * ASN1_generate_nconf(const char * input, CONF * arg1);

ASN1_TYPE * ASN1_generate_v3(const char * input, X509V3_CTX * arg1);

int ASN1_str2mask(const char * input, unsigned long * arg1);

int ASN1_item_print(BIO * input, const ASN1_VALUE * arg1, int arg2, const ASN1_ITEM * arg3, const ASN1_PCTX * arg4);

ASN1_PCTX * ASN1_PCTX_new(void);

void ASN1_PCTX_free(ASN1_PCTX * input);

unsigned long ASN1_PCTX_get_flags(const ASN1_PCTX * input);

void ASN1_PCTX_set_flags(ASN1_PCTX * input, unsigned long arg1);

unsigned long ASN1_PCTX_get_nm_flags(const ASN1_PCTX * input);

void ASN1_PCTX_set_nm_flags(ASN1_PCTX * input, unsigned long arg1);

unsigned long ASN1_PCTX_get_cert_flags(const ASN1_PCTX * input);

void ASN1_PCTX_set_cert_flags(ASN1_PCTX * input, unsigned long arg1);

unsigned long ASN1_PCTX_get_oid_flags(const ASN1_PCTX * input);

void ASN1_PCTX_set_oid_flags(ASN1_PCTX * input, unsigned long arg1);

unsigned long ASN1_PCTX_get_str_flags(const ASN1_PCTX * input);

void ASN1_PCTX_set_str_flags(ASN1_PCTX * input, unsigned long arg1);

ASN1_SCTX * ASN1_SCTX_new(int (*)(ASN1_SCTX *) input);

void ASN1_SCTX_free(ASN1_SCTX * input);

const ASN1_ITEM * ASN1_SCTX_get_item(ASN1_SCTX * input);

const ASN1_TEMPLATE * ASN1_SCTX_get_template(ASN1_SCTX * input);

unsigned long ASN1_SCTX_get_flags(ASN1_SCTX * input);

void ASN1_SCTX_set_app_data(ASN1_SCTX * input, void * arg1);

void * ASN1_SCTX_get_app_data(ASN1_SCTX * input);

const BIO_METHOD * BIO_f_asn1(void);

BIO * BIO_new_NDEF(BIO * input, ASN1_VALUE * arg1, const ASN1_ITEM * arg2);

int i2d_ASN1_bio_stream(BIO * input, ASN1_VALUE * arg1, BIO * arg2, int arg3, const ASN1_ITEM * arg4);

int PEM_write_bio_ASN1_stream(BIO * input, ASN1_VALUE * arg1, BIO * arg2, int arg3, const char * arg4, const ASN1_ITEM * arg5);

int SMIME_write_ASN1(BIO * input, ASN1_VALUE * arg1, BIO * arg2, int arg3, int arg4, int arg5, struct stack_st_X509_ALGOR * arg6, const ASN1_ITEM * arg7);

int SMIME_write_ASN1_ex(BIO * input, ASN1_VALUE * arg1, BIO * arg2, int arg3, int arg4, int arg5, struct stack_st_X509_ALGOR * arg6, const ASN1_ITEM * arg7, OSSL_LIB_CTX * arg8, const char * arg9);

ASN1_VALUE * SMIME_read_ASN1(BIO * input, BIO ** arg1, const ASN1_ITEM * arg2);

ASN1_VALUE * SMIME_read_ASN1_ex(BIO * input, int arg1, BIO ** arg2, const ASN1_ITEM * arg3, ASN1_VALUE ** arg4, OSSL_LIB_CTX * arg5, const char * arg6);

int SMIME_crlf_copy(BIO * input, BIO * arg1, int arg2);

int SMIME_text(BIO * input, BIO * arg1);

const ASN1_ITEM * ASN1_ITEM_lookup(const char * input);

const ASN1_ITEM * ASN1_ITEM_get(size_t input);

int OBJ_NAME_init(void);

int OBJ_NAME_new_index(unsigned long (*)(const char *) input, int (*)(const char *, const char *) arg1, void (*)(const char *, int, const char *) arg2);

const char * OBJ_NAME_get(const char * input, int arg1);

int OBJ_NAME_add(const char * input, int arg1, const char * arg2);

int OBJ_NAME_remove(const char * input, int arg1);

void OBJ_NAME_cleanup(int input);

void OBJ_NAME_do_all(int input, void (*)(const OBJ_NAME *, void *) arg1, void * arg2);

void OBJ_NAME_do_all_sorted(int input, void (*)(const OBJ_NAME *, void *) arg1, void * arg2);

ASN1_OBJECT * OBJ_nid2obj(int input);

const char * OBJ_nid2ln(int input);

const char * OBJ_nid2sn(int input);

int OBJ_obj2nid(const ASN1_OBJECT * input);

ASN1_OBJECT * OBJ_txt2obj(const char * input, int arg1);

int OBJ_obj2txt(char * input, int arg1, const ASN1_OBJECT * arg2, int arg3);

int OBJ_txt2nid(const char * input);

int OBJ_ln2nid(const char * input);

int OBJ_sn2nid(const char * input);

int OBJ_cmp(const ASN1_OBJECT * input, const ASN1_OBJECT * arg1);

const void * OBJ_bsearch_(const void * input, const void * arg1, int arg2, int arg3, int (*)(const void *, const void *) arg4);

const void * OBJ_bsearch_ex_(const void * input, const void * arg1, int arg2, int arg3, int (*)(const void *, const void *) arg4, int arg5);

int OBJ_new_nid(int input);

int OBJ_add_object(const ASN1_OBJECT * input);

int OBJ_create(const char * input, const char * arg1, const char * arg2);

int OBJ_create_objects(BIO * input);

size_t OBJ_length(const ASN1_OBJECT * input);

const unsigned char * OBJ_get0_data(const ASN1_OBJECT * input);

int OBJ_find_sigid_algs(int input, int * arg1, int * arg2);

int OBJ_find_sigid_by_algs(int * input, int arg1, int arg2);

int OBJ_add_sigid(int input, int arg1, int arg2);

void OBJ_sigid_free(void);

int EVP_set_default_properties(OSSL_LIB_CTX * input, const char * arg1);

char * EVP_get1_default_properties(OSSL_LIB_CTX * input);

int EVP_default_properties_is_fips_enabled(OSSL_LIB_CTX * input);

int EVP_default_properties_enable_fips(OSSL_LIB_CTX * input, int arg1);

EVP_MD * EVP_MD_meth_new(int input, int arg1);

EVP_MD * EVP_MD_meth_dup(const EVP_MD * input);

void EVP_MD_meth_free(EVP_MD * input);

int EVP_MD_meth_set_input_blocksize(EVP_MD * input, int arg1);

int EVP_MD_meth_set_result_size(EVP_MD * input, int arg1);

int EVP_MD_meth_set_app_datasize(EVP_MD * input, int arg1);

int EVP_MD_meth_set_flags(EVP_MD * input, unsigned long arg1);

int EVP_MD_meth_set_init(EVP_MD * input, int (*)(EVP_MD_CTX *) arg1);

int EVP_MD_meth_set_update(EVP_MD * input, int (*)(EVP_MD_CTX *, const void *, size_t) arg1);

int EVP_MD_meth_set_final(EVP_MD * input, int (*)(EVP_MD_CTX *, unsigned char *) arg1);

int EVP_MD_meth_set_copy(EVP_MD * input, int (*)(EVP_MD_CTX *, const EVP_MD_CTX *) arg1);

int EVP_MD_meth_set_cleanup(EVP_MD * input, int (*)(EVP_MD_CTX *) arg1);

int EVP_MD_meth_set_ctrl(EVP_MD * input, int (*)(EVP_MD_CTX *, int, int, void *) arg1);

int EVP_MD_meth_get_input_blocksize(const EVP_MD * input);

int EVP_MD_meth_get_result_size(const EVP_MD * input);

int EVP_MD_meth_get_app_datasize(const EVP_MD * input);

unsigned long EVP_MD_meth_get_flags(const EVP_MD * input);

int EVP_MD_meth_get_init(const EVP_MD * input);

int EVP_MD_meth_get_update(const EVP_MD * input);

int EVP_MD_meth_get_final(const EVP_MD * input);

int EVP_MD_meth_get_copy(const EVP_MD * input);

int EVP_MD_meth_get_cleanup(const EVP_MD * input);

int EVP_MD_meth_get_ctrl(const EVP_MD * input);

EVP_CIPHER * EVP_CIPHER_meth_new(int input, int arg1, int arg2);

EVP_CIPHER * EVP_CIPHER_meth_dup(const EVP_CIPHER * input);

void EVP_CIPHER_meth_free(EVP_CIPHER * input);

int EVP_CIPHER_meth_set_iv_length(EVP_CIPHER * input, int arg1);

int EVP_CIPHER_meth_set_flags(EVP_CIPHER * input, unsigned long arg1);

int EVP_CIPHER_meth_set_impl_ctx_size(EVP_CIPHER * input, int arg1);

int EVP_CIPHER_meth_set_init(EVP_CIPHER * input, int (*)(EVP_CIPHER_CTX *, const unsigned char *, const unsigned char *, int) arg1);

int EVP_CIPHER_meth_set_do_cipher(EVP_CIPHER * input, int (*)(EVP_CIPHER_CTX *, unsigned char *, const unsigned char *, size_t) arg1);

int EVP_CIPHER_meth_set_cleanup(EVP_CIPHER * input, int (*)(EVP_CIPHER_CTX *) arg1);

int EVP_CIPHER_meth_set_set_asn1_params(EVP_CIPHER * input, int (*)(EVP_CIPHER_CTX *, ASN1_TYPE *) arg1);

int EVP_CIPHER_meth_set_get_asn1_params(EVP_CIPHER * input, int (*)(EVP_CIPHER_CTX *, ASN1_TYPE *) arg1);

int EVP_CIPHER_meth_set_ctrl(EVP_CIPHER * input, int (*)(EVP_CIPHER_CTX *, int, int, void *) arg1);

int EVP_CIPHER_meth_get_init(const EVP_CIPHER * input);

int EVP_CIPHER_meth_get_do_cipher(const EVP_CIPHER * input);

int EVP_CIPHER_meth_get_cleanup(const EVP_CIPHER * input);

int EVP_CIPHER_meth_get_set_asn1_params(const EVP_CIPHER * input);

int EVP_CIPHER_meth_get_get_asn1_params(const EVP_CIPHER * input);

int EVP_CIPHER_meth_get_ctrl(const EVP_CIPHER * input);

int EVP_MD_get_type(const EVP_MD * input);

const char * EVP_MD_get0_name(const EVP_MD * input);

const char * EVP_MD_get0_description(const EVP_MD * input);

int EVP_MD_is_a(const EVP_MD * input, const char * arg1);

int EVP_MD_names_do_all(const EVP_MD * input, void (*)(const char *, void *) arg1, void * arg2);

const OSSL_PROVIDER * EVP_MD_get0_provider(const EVP_MD * input);

int EVP_MD_get_pkey_type(const EVP_MD * input);

int EVP_MD_get_size(const EVP_MD * input);

int EVP_MD_get_block_size(const EVP_MD * input);

unsigned long EVP_MD_get_flags(const EVP_MD * input);

int EVP_MD_xof(const EVP_MD * input);

const EVP_MD * EVP_MD_CTX_get0_md(const EVP_MD_CTX * input);

EVP_MD * EVP_MD_CTX_get1_md(EVP_MD_CTX * input);

const EVP_MD * EVP_MD_CTX_md(const EVP_MD_CTX * input);

int EVP_MD_CTX_update_fn(EVP_MD_CTX * input);

void EVP_MD_CTX_set_update_fn(EVP_MD_CTX * input, int (*)(EVP_MD_CTX *, const void *, size_t) arg1);

int EVP_MD_CTX_get_size_ex(const EVP_MD_CTX * input);

EVP_PKEY_CTX * EVP_MD_CTX_get_pkey_ctx(const EVP_MD_CTX * input);

void EVP_MD_CTX_set_pkey_ctx(EVP_MD_CTX * input, EVP_PKEY_CTX * arg1);

void * EVP_MD_CTX_get0_md_data(const EVP_MD_CTX * input);

int EVP_CIPHER_get_nid(const EVP_CIPHER * input);

const char * EVP_CIPHER_get0_name(const EVP_CIPHER * input);

const char * EVP_CIPHER_get0_description(const EVP_CIPHER * input);

int EVP_CIPHER_is_a(const EVP_CIPHER * input, const char * arg1);

int EVP_CIPHER_names_do_all(const EVP_CIPHER * input, void (*)(const char *, void *) arg1, void * arg2);

const OSSL_PROVIDER * EVP_CIPHER_get0_provider(const EVP_CIPHER * input);

int EVP_CIPHER_get_block_size(const EVP_CIPHER * input);

int EVP_CIPHER_impl_ctx_size(const EVP_CIPHER * input);

int EVP_CIPHER_get_key_length(const EVP_CIPHER * input);

int EVP_CIPHER_get_iv_length(const EVP_CIPHER * input);

unsigned long EVP_CIPHER_get_flags(const EVP_CIPHER * input);

int EVP_CIPHER_get_mode(const EVP_CIPHER * input);

int EVP_CIPHER_get_type(const EVP_CIPHER * input);

EVP_CIPHER * EVP_CIPHER_fetch(OSSL_LIB_CTX * input, const char * arg1, const char * arg2);

int EVP_CIPHER_can_pipeline(const EVP_CIPHER * input, int arg1);

int EVP_CIPHER_up_ref(EVP_CIPHER * input);

void EVP_CIPHER_free(EVP_CIPHER * input);

const EVP_CIPHER * EVP_CIPHER_CTX_get0_cipher(const EVP_CIPHER_CTX * input);

EVP_CIPHER * EVP_CIPHER_CTX_get1_cipher(EVP_CIPHER_CTX * input);

int EVP_CIPHER_CTX_is_encrypting(const EVP_CIPHER_CTX * input);

int EVP_CIPHER_CTX_get_nid(const EVP_CIPHER_CTX * input);

int EVP_CIPHER_CTX_get_block_size(const EVP_CIPHER_CTX * input);

int EVP_CIPHER_CTX_get_key_length(const EVP_CIPHER_CTX * input);

int EVP_CIPHER_CTX_get_iv_length(const EVP_CIPHER_CTX * input);

int EVP_CIPHER_CTX_get_tag_length(const EVP_CIPHER_CTX * input);

const EVP_CIPHER * EVP_CIPHER_CTX_cipher(const EVP_CIPHER_CTX * input);

const unsigned char * EVP_CIPHER_CTX_iv(const EVP_CIPHER_CTX * input);

const unsigned char * EVP_CIPHER_CTX_original_iv(const EVP_CIPHER_CTX * input);

unsigned char * EVP_CIPHER_CTX_iv_noconst(EVP_CIPHER_CTX * input);

int EVP_CIPHER_CTX_get_updated_iv(EVP_CIPHER_CTX * input, void * arg1, size_t arg2);

int EVP_CIPHER_CTX_get_original_iv(EVP_CIPHER_CTX * input, void * arg1, size_t arg2);

unsigned char * EVP_CIPHER_CTX_buf_noconst(EVP_CIPHER_CTX * input);

int EVP_CIPHER_CTX_get_num(const EVP_CIPHER_CTX * input);

int EVP_CIPHER_CTX_set_num(EVP_CIPHER_CTX * input, int arg1);

EVP_CIPHER_CTX * EVP_CIPHER_CTX_dup(const EVP_CIPHER_CTX * input);

int EVP_CIPHER_CTX_copy(EVP_CIPHER_CTX * input, const EVP_CIPHER_CTX * arg1);

void * EVP_CIPHER_CTX_get_app_data(const EVP_CIPHER_CTX * input);

void EVP_CIPHER_CTX_set_app_data(EVP_CIPHER_CTX * input, void * arg1);

void * EVP_CIPHER_CTX_get_cipher_data(const EVP_CIPHER_CTX * input);

void * EVP_CIPHER_CTX_set_cipher_data(EVP_CIPHER_CTX * input, void * arg1);

int EVP_Cipher(EVP_CIPHER_CTX * input, unsigned char * arg1, const unsigned char * arg2, unsigned int arg3);

int EVP_MD_get_params(const EVP_MD * input, OSSL_PARAM * arg1);

int EVP_MD_CTX_set_params(EVP_MD_CTX * input, const OSSL_PARAM * arg1);

int EVP_MD_CTX_get_params(EVP_MD_CTX * input, OSSL_PARAM * arg1);

const OSSL_PARAM * EVP_MD_gettable_params(const EVP_MD * input);

const OSSL_PARAM * EVP_MD_settable_ctx_params(const EVP_MD * input);

const OSSL_PARAM * EVP_MD_gettable_ctx_params(const EVP_MD * input);

const OSSL_PARAM * EVP_MD_CTX_settable_params(EVP_MD_CTX * input);

const OSSL_PARAM * EVP_MD_CTX_gettable_params(EVP_MD_CTX * input);

int EVP_MD_CTX_ctrl(EVP_MD_CTX * input, int arg1, int arg2, void * arg3);

EVP_MD_CTX * EVP_MD_CTX_new(void);

int EVP_MD_CTX_reset(EVP_MD_CTX * input);

void EVP_MD_CTX_free(EVP_MD_CTX * input);

EVP_MD_CTX * EVP_MD_CTX_dup(const EVP_MD_CTX * input);

int EVP_MD_CTX_copy_ex(EVP_MD_CTX * input, const EVP_MD_CTX * arg1);

void EVP_MD_CTX_set_flags(EVP_MD_CTX * input, int arg1);

void EVP_MD_CTX_clear_flags(EVP_MD_CTX * input, int arg1);

int EVP_MD_CTX_test_flags(const EVP_MD_CTX * input, int arg1);

int EVP_DigestInit_ex2(EVP_MD_CTX * input, const EVP_MD * arg1, const OSSL_PARAM * arg2);

int EVP_DigestInit_ex(EVP_MD_CTX * input, const EVP_MD * arg1, ENGINE * arg2);

int EVP_DigestUpdate(EVP_MD_CTX * input, const void * arg1, size_t arg2);

int EVP_DigestFinal_ex(EVP_MD_CTX * input, unsigned char * arg1, unsigned int * arg2);

int EVP_Digest(const void * input, size_t arg1, unsigned char * arg2, unsigned int * arg3, const EVP_MD * arg4, ENGINE * arg5);

int EVP_Q_digest(OSSL_LIB_CTX * input, const char * arg1, const char * arg2, const void * arg3, size_t arg4, unsigned char * arg5, size_t * arg6);

int EVP_MD_CTX_copy(EVP_MD_CTX * input, const EVP_MD_CTX * arg1);

int EVP_DigestInit(EVP_MD_CTX * input, const EVP_MD * arg1);

int EVP_DigestFinal(EVP_MD_CTX * input, unsigned char * arg1, unsigned int * arg2);

int EVP_DigestFinalXOF(EVP_MD_CTX * input, unsigned char * arg1, size_t arg2);

int EVP_DigestSqueeze(EVP_MD_CTX * input, unsigned char * arg1, size_t arg2);

EVP_MD * EVP_MD_fetch(OSSL_LIB_CTX * input, const char * arg1, const char * arg2);

int EVP_MD_up_ref(EVP_MD * input);

void EVP_MD_free(EVP_MD * input);

int EVP_read_pw_string(char * input, int arg1, const char * arg2, int arg3);

int EVP_read_pw_string_min(char * input, int arg1, int arg2, const char * arg3, int arg4);

void EVP_set_pw_prompt(const char * input);

char * EVP_get_pw_prompt(void);

int EVP_BytesToKey(const EVP_CIPHER * input, const EVP_MD * arg1, const unsigned char * arg2, const unsigned char * arg3, int arg4, int arg5, unsigned char * arg6, unsigned char * arg7);

void EVP_CIPHER_CTX_set_flags(EVP_CIPHER_CTX * input, int arg1);

void EVP_CIPHER_CTX_clear_flags(EVP_CIPHER_CTX * input, int arg1);

int EVP_CIPHER_CTX_test_flags(const EVP_CIPHER_CTX * input, int arg1);

int EVP_EncryptInit(EVP_CIPHER_CTX * input, const EVP_CIPHER * arg1, const unsigned char * arg2, const unsigned char * arg3);

int EVP_EncryptInit_ex(EVP_CIPHER_CTX * input, const EVP_CIPHER * arg1, ENGINE * arg2, const unsigned char * arg3, const unsigned char * arg4);

int EVP_EncryptInit_ex2(EVP_CIPHER_CTX * input, const EVP_CIPHER * arg1, const unsigned char * arg2, const unsigned char * arg3, const OSSL_PARAM * arg4);

int EVP_EncryptUpdate(EVP_CIPHER_CTX * input, unsigned char * arg1, int * arg2, const unsigned char * arg3, int arg4);

int EVP_EncryptFinal_ex(EVP_CIPHER_CTX * input, unsigned char * arg1, int * arg2);

int EVP_EncryptFinal(EVP_CIPHER_CTX * input, unsigned char * arg1, int * arg2);

int EVP_DecryptInit(EVP_CIPHER_CTX * input, const EVP_CIPHER * arg1, const unsigned char * arg2, const unsigned char * arg3);

int EVP_DecryptInit_ex(EVP_CIPHER_CTX * input, const EVP_CIPHER * arg1, ENGINE * arg2, const unsigned char * arg3, const unsigned char * arg4);

int EVP_DecryptInit_ex2(EVP_CIPHER_CTX * input, const EVP_CIPHER * arg1, const unsigned char * arg2, const unsigned char * arg3, const OSSL_PARAM * arg4);

int EVP_DecryptUpdate(EVP_CIPHER_CTX * input, unsigned char * arg1, int * arg2, const unsigned char * arg3, int arg4);

int EVP_DecryptFinal(EVP_CIPHER_CTX * input, unsigned char * arg1, int * arg2);

int EVP_DecryptFinal_ex(EVP_CIPHER_CTX * input, unsigned char * arg1, int * arg2);

int EVP_CipherInit(EVP_CIPHER_CTX * input, const EVP_CIPHER * arg1, const unsigned char * arg2, const unsigned char * arg3, int arg4);

int EVP_CipherInit_ex(EVP_CIPHER_CTX * input, const EVP_CIPHER * arg1, ENGINE * arg2, const unsigned char * arg3, const unsigned char * arg4, int arg5);

int EVP_CipherInit_SKEY(EVP_CIPHER_CTX * input, const EVP_CIPHER * arg1, EVP_SKEY * arg2, const unsigned char * arg3, size_t arg4, int arg5, const OSSL_PARAM * arg6);

int EVP_CipherInit_ex2(EVP_CIPHER_CTX * input, const EVP_CIPHER * arg1, const unsigned char * arg2, const unsigned char * arg3, int arg4, const OSSL_PARAM * arg5);

int EVP_CipherUpdate(EVP_CIPHER_CTX * input, unsigned char * arg1, int * arg2, const unsigned char * arg3, int arg4);

int EVP_CipherFinal(EVP_CIPHER_CTX * input, unsigned char * arg1, int * arg2);

int EVP_CipherPipelineEncryptInit(EVP_CIPHER_CTX * input, const EVP_CIPHER * arg1, const unsigned char * arg2, size_t arg3, size_t arg4, const unsigned char ** arg5, size_t arg6);

int EVP_CipherPipelineDecryptInit(EVP_CIPHER_CTX * input, const EVP_CIPHER * arg1, const unsigned char * arg2, size_t arg3, size_t arg4, const unsigned char ** arg5, size_t arg6);

int EVP_CipherPipelineUpdate(EVP_CIPHER_CTX * input, unsigned char ** arg1, size_t * arg2, const size_t * arg3, const unsigned char ** arg4, const size_t * arg5);

int EVP_CipherPipelineFinal(EVP_CIPHER_CTX * input, unsigned char ** arg1, size_t * arg2, const size_t * arg3);

int EVP_CipherFinal_ex(EVP_CIPHER_CTX * input, unsigned char * arg1, int * arg2);

int EVP_SignFinal(EVP_MD_CTX * input, unsigned char * arg1, unsigned int * arg2, EVP_PKEY * arg3);

int EVP_SignFinal_ex(EVP_MD_CTX * input, unsigned char * arg1, unsigned int * arg2, EVP_PKEY * arg3, OSSL_LIB_CTX * arg4, const char * arg5);

int EVP_DigestSign(EVP_MD_CTX * input, unsigned char * arg1, size_t * arg2, const unsigned char * arg3, size_t arg4);

int EVP_VerifyFinal(EVP_MD_CTX * input, const unsigned char * arg1, unsigned int arg2, EVP_PKEY * arg3);

int EVP_VerifyFinal_ex(EVP_MD_CTX * input, const unsigned char * arg1, unsigned int arg2, EVP_PKEY * arg3, OSSL_LIB_CTX * arg4, const char * arg5);

int EVP_DigestVerify(EVP_MD_CTX * input, const unsigned char * arg1, size_t arg2, const unsigned char * arg3, size_t arg4);

int EVP_DigestSignInit_ex(EVP_MD_CTX * input, EVP_PKEY_CTX ** arg1, const char * arg2, OSSL_LIB_CTX * arg3, const char * arg4, EVP_PKEY * arg5, const OSSL_PARAM * arg6);

int EVP_DigestSignInit(EVP_MD_CTX * input, EVP_PKEY_CTX ** arg1, const EVP_MD * arg2, ENGINE * arg3, EVP_PKEY * arg4);

int EVP_DigestSignUpdate(EVP_MD_CTX * input, const void * arg1, size_t arg2);

int EVP_DigestSignFinal(EVP_MD_CTX * input, unsigned char * arg1, size_t * arg2);

int EVP_DigestVerifyInit_ex(EVP_MD_CTX * input, EVP_PKEY_CTX ** arg1, const char * arg2, OSSL_LIB_CTX * arg3, const char * arg4, EVP_PKEY * arg5, const OSSL_PARAM * arg6);

int EVP_DigestVerifyInit(EVP_MD_CTX * input, EVP_PKEY_CTX ** arg1, const EVP_MD * arg2, ENGINE * arg3, EVP_PKEY * arg4);

int EVP_DigestVerifyUpdate(EVP_MD_CTX * input, const void * arg1, size_t arg2);

int EVP_DigestVerifyFinal(EVP_MD_CTX * input, const unsigned char * arg1, size_t arg2);

int EVP_OpenInit(EVP_CIPHER_CTX * input, const EVP_CIPHER * arg1, const unsigned char * arg2, int arg3, const unsigned char * arg4, EVP_PKEY * arg5);

int EVP_OpenFinal(EVP_CIPHER_CTX * input, unsigned char * arg1, int * arg2);

int EVP_SealInit(EVP_CIPHER_CTX * input, const EVP_CIPHER * arg1, unsigned char ** arg2, int * arg3, unsigned char * arg4, EVP_PKEY ** arg5, int arg6);

int EVP_SealFinal(EVP_CIPHER_CTX * input, unsigned char * arg1, int * arg2);

EVP_ENCODE_CTX * EVP_ENCODE_CTX_new(void);

void EVP_ENCODE_CTX_free(EVP_ENCODE_CTX * input);

int EVP_ENCODE_CTX_copy(EVP_ENCODE_CTX * input, const EVP_ENCODE_CTX * arg1);

int EVP_ENCODE_CTX_num(EVP_ENCODE_CTX * input);

void EVP_EncodeInit(EVP_ENCODE_CTX * input);

int EVP_EncodeUpdate(EVP_ENCODE_CTX * input, unsigned char * arg1, int * arg2, const unsigned char * arg3, int arg4);

void EVP_EncodeFinal(EVP_ENCODE_CTX * input, unsigned char * arg1, int * arg2);

int EVP_EncodeBlock(unsigned char * input, const unsigned char * arg1, int arg2);

void EVP_DecodeInit(EVP_ENCODE_CTX * input);

int EVP_DecodeUpdate(EVP_ENCODE_CTX * input, unsigned char * arg1, int * arg2, const unsigned char * arg3, int arg4);

int EVP_DecodeFinal(EVP_ENCODE_CTX * input, unsigned char * arg1, int * arg2);

int EVP_DecodeBlock(unsigned char * input, const unsigned char * arg1, int arg2);

EVP_CIPHER_CTX * EVP_CIPHER_CTX_new(void);

int EVP_CIPHER_CTX_reset(EVP_CIPHER_CTX * input);

void EVP_CIPHER_CTX_free(EVP_CIPHER_CTX * input);

int EVP_CIPHER_CTX_set_key_length(EVP_CIPHER_CTX * input, int arg1);

int EVP_CIPHER_CTX_set_padding(EVP_CIPHER_CTX * input, int arg1);

int EVP_CIPHER_CTX_ctrl(EVP_CIPHER_CTX * input, int arg1, int arg2, void * arg3);

int EVP_CIPHER_CTX_rand_key(EVP_CIPHER_CTX * input, unsigned char * arg1);

int EVP_CIPHER_get_params(EVP_CIPHER * input, OSSL_PARAM * arg1);

int EVP_CIPHER_CTX_set_params(EVP_CIPHER_CTX * input, const OSSL_PARAM * arg1);

int EVP_CIPHER_CTX_get_params(EVP_CIPHER_CTX * input, OSSL_PARAM * arg1);

const OSSL_PARAM * EVP_CIPHER_gettable_params(const EVP_CIPHER * input);

const OSSL_PARAM * EVP_CIPHER_settable_ctx_params(const EVP_CIPHER * input);

const OSSL_PARAM * EVP_CIPHER_gettable_ctx_params(const EVP_CIPHER * input);

const OSSL_PARAM * EVP_CIPHER_CTX_settable_params(EVP_CIPHER_CTX * input);

const OSSL_PARAM * EVP_CIPHER_CTX_gettable_params(EVP_CIPHER_CTX * input);

int EVP_CIPHER_CTX_set_algor_params(EVP_CIPHER_CTX * input, const X509_ALGOR * arg1);

int EVP_CIPHER_CTX_get_algor_params(EVP_CIPHER_CTX * input, X509_ALGOR * arg1);

int EVP_CIPHER_CTX_get_algor(EVP_CIPHER_CTX * input, X509_ALGOR ** arg1);

const BIO_METHOD * BIO_f_md(void);

const BIO_METHOD * BIO_f_base64(void);

const BIO_METHOD * BIO_f_cipher(void);

const BIO_METHOD * BIO_f_reliable(void);

int BIO_set_cipher(BIO * input, const EVP_CIPHER * arg1, const unsigned char * arg2, const unsigned char * arg3, int arg4);

const EVP_MD * EVP_md_null(void);

const EVP_MD * EVP_md4(void);

const EVP_MD * EVP_md5(void);

const EVP_MD * EVP_md5_sha1(void);

const EVP_MD * EVP_blake2b512(void);

const EVP_MD * EVP_blake2s256(void);

const EVP_MD * EVP_sha1(void);

const EVP_MD * EVP_sha224(void);

const EVP_MD * EVP_sha256(void);

const EVP_MD * EVP_sha384(void);

const EVP_MD * EVP_sha512(void);

const EVP_MD * EVP_sha512_224(void);

const EVP_MD * EVP_sha512_256(void);

const EVP_MD * EVP_sha3_224(void);

const EVP_MD * EVP_sha3_256(void);

const EVP_MD * EVP_sha3_384(void);

const EVP_MD * EVP_sha3_512(void);

const EVP_MD * EVP_shake128(void);

const EVP_MD * EVP_shake256(void);

const EVP_MD * EVP_ripemd160(void);

const EVP_MD * EVP_whirlpool(void);

const EVP_MD * EVP_sm3(void);

const EVP_CIPHER * EVP_enc_null(void);

const EVP_CIPHER * EVP_des_ecb(void);

const EVP_CIPHER * EVP_des_ede(void);

const EVP_CIPHER * EVP_des_ede3(void);

const EVP_CIPHER * EVP_des_ede_ecb(void);

const EVP_CIPHER * EVP_des_ede3_ecb(void);

const EVP_CIPHER * EVP_des_cfb64(void);

const EVP_CIPHER * EVP_des_cfb1(void);

const EVP_CIPHER * EVP_des_cfb8(void);

const EVP_CIPHER * EVP_des_ede_cfb64(void);

const EVP_CIPHER * EVP_des_ede3_cfb64(void);

const EVP_CIPHER * EVP_des_ede3_cfb1(void);

const EVP_CIPHER * EVP_des_ede3_cfb8(void);

const EVP_CIPHER * EVP_des_ofb(void);

const EVP_CIPHER * EVP_des_ede_ofb(void);

const EVP_CIPHER * EVP_des_ede3_ofb(void);

const EVP_CIPHER * EVP_des_cbc(void);

const EVP_CIPHER * EVP_des_ede_cbc(void);

const EVP_CIPHER * EVP_des_ede3_cbc(void);

const EVP_CIPHER * EVP_desx_cbc(void);

const EVP_CIPHER * EVP_des_ede3_wrap(void);

const EVP_CIPHER * EVP_rc4(void);

const EVP_CIPHER * EVP_rc4_40(void);

const EVP_CIPHER * EVP_rc4_hmac_md5(void);

const EVP_CIPHER * EVP_rc2_ecb(void);

const EVP_CIPHER * EVP_rc2_cbc(void);

const EVP_CIPHER * EVP_rc2_40_cbc(void);

const EVP_CIPHER * EVP_rc2_64_cbc(void);

const EVP_CIPHER * EVP_rc2_cfb64(void);

const EVP_CIPHER * EVP_rc2_ofb(void);

const EVP_CIPHER * EVP_bf_ecb(void);

const EVP_CIPHER * EVP_bf_cbc(void);

const EVP_CIPHER * EVP_bf_cfb64(void);

const EVP_CIPHER * EVP_bf_ofb(void);

const EVP_CIPHER * EVP_cast5_ecb(void);

const EVP_CIPHER * EVP_cast5_cbc(void);

const EVP_CIPHER * EVP_cast5_cfb64(void);

const EVP_CIPHER * EVP_cast5_ofb(void);

const EVP_CIPHER * EVP_aes_128_ecb(void);

const EVP_CIPHER * EVP_aes_128_cbc(void);

const EVP_CIPHER * EVP_aes_128_cfb1(void);

const EVP_CIPHER * EVP_aes_128_cfb8(void);

const EVP_CIPHER * EVP_aes_128_cfb128(void);

const EVP_CIPHER * EVP_aes_128_ofb(void);

const EVP_CIPHER * EVP_aes_128_ctr(void);

const EVP_CIPHER * EVP_aes_128_ccm(void);

const EVP_CIPHER * EVP_aes_128_gcm(void);

const EVP_CIPHER * EVP_aes_128_xts(void);

const EVP_CIPHER * EVP_aes_128_wrap(void);

const EVP_CIPHER * EVP_aes_128_wrap_pad(void);

const EVP_CIPHER * EVP_aes_128_ocb(void);

const EVP_CIPHER * EVP_aes_192_ecb(void);

const EVP_CIPHER * EVP_aes_192_cbc(void);

const EVP_CIPHER * EVP_aes_192_cfb1(void);

const EVP_CIPHER * EVP_aes_192_cfb8(void);

const EVP_CIPHER * EVP_aes_192_cfb128(void);

const EVP_CIPHER * EVP_aes_192_ofb(void);

const EVP_CIPHER * EVP_aes_192_ctr(void);

const EVP_CIPHER * EVP_aes_192_ccm(void);

const EVP_CIPHER * EVP_aes_192_gcm(void);

const EVP_CIPHER * EVP_aes_192_wrap(void);

const EVP_CIPHER * EVP_aes_192_wrap_pad(void);

const EVP_CIPHER * EVP_aes_192_ocb(void);

const EVP_CIPHER * EVP_aes_256_ecb(void);

const EVP_CIPHER * EVP_aes_256_cbc(void);

const EVP_CIPHER * EVP_aes_256_cfb1(void);

const EVP_CIPHER * EVP_aes_256_cfb8(void);

const EVP_CIPHER * EVP_aes_256_cfb128(void);

const EVP_CIPHER * EVP_aes_256_ofb(void);

const EVP_CIPHER * EVP_aes_256_ctr(void);

const EVP_CIPHER * EVP_aes_256_ccm(void);

const EVP_CIPHER * EVP_aes_256_gcm(void);

const EVP_CIPHER * EVP_aes_256_xts(void);

const EVP_CIPHER * EVP_aes_256_wrap(void);

const EVP_CIPHER * EVP_aes_256_wrap_pad(void);

const EVP_CIPHER * EVP_aes_256_ocb(void);

const EVP_CIPHER * EVP_aes_128_cbc_hmac_sha1(void);

const EVP_CIPHER * EVP_aes_256_cbc_hmac_sha1(void);

const EVP_CIPHER * EVP_aes_128_cbc_hmac_sha256(void);

const EVP_CIPHER * EVP_aes_256_cbc_hmac_sha256(void);

const EVP_CIPHER * EVP_aria_128_ecb(void);

const EVP_CIPHER * EVP_aria_128_cbc(void);

const EVP_CIPHER * EVP_aria_128_cfb1(void);

const EVP_CIPHER * EVP_aria_128_cfb8(void);

const EVP_CIPHER * EVP_aria_128_cfb128(void);

const EVP_CIPHER * EVP_aria_128_ctr(void);

const EVP_CIPHER * EVP_aria_128_ofb(void);

const EVP_CIPHER * EVP_aria_128_gcm(void);

const EVP_CIPHER * EVP_aria_128_ccm(void);

const EVP_CIPHER * EVP_aria_192_ecb(void);

const EVP_CIPHER * EVP_aria_192_cbc(void);

const EVP_CIPHER * EVP_aria_192_cfb1(void);

const EVP_CIPHER * EVP_aria_192_cfb8(void);

const EVP_CIPHER * EVP_aria_192_cfb128(void);

const EVP_CIPHER * EVP_aria_192_ctr(void);

const EVP_CIPHER * EVP_aria_192_ofb(void);

const EVP_CIPHER * EVP_aria_192_gcm(void);

const EVP_CIPHER * EVP_aria_192_ccm(void);

const EVP_CIPHER * EVP_aria_256_ecb(void);

const EVP_CIPHER * EVP_aria_256_cbc(void);

const EVP_CIPHER * EVP_aria_256_cfb1(void);

const EVP_CIPHER * EVP_aria_256_cfb8(void);

const EVP_CIPHER * EVP_aria_256_cfb128(void);

const EVP_CIPHER * EVP_aria_256_ctr(void);

const EVP_CIPHER * EVP_aria_256_ofb(void);

const EVP_CIPHER * EVP_aria_256_gcm(void);

const EVP_CIPHER * EVP_aria_256_ccm(void);

const EVP_CIPHER * EVP_camellia_128_ecb(void);

const EVP_CIPHER * EVP_camellia_128_cbc(void);

const EVP_CIPHER * EVP_camellia_128_cfb1(void);

const EVP_CIPHER * EVP_camellia_128_cfb8(void);

const EVP_CIPHER * EVP_camellia_128_cfb128(void);

const EVP_CIPHER * EVP_camellia_128_ofb(void);

const EVP_CIPHER * EVP_camellia_128_ctr(void);

const EVP_CIPHER * EVP_camellia_192_ecb(void);

const EVP_CIPHER * EVP_camellia_192_cbc(void);

const EVP_CIPHER * EVP_camellia_192_cfb1(void);

const EVP_CIPHER * EVP_camellia_192_cfb8(void);

const EVP_CIPHER * EVP_camellia_192_cfb128(void);

const EVP_CIPHER * EVP_camellia_192_ofb(void);

const EVP_CIPHER * EVP_camellia_192_ctr(void);

const EVP_CIPHER * EVP_camellia_256_ecb(void);

const EVP_CIPHER * EVP_camellia_256_cbc(void);

const EVP_CIPHER * EVP_camellia_256_cfb1(void);

const EVP_CIPHER * EVP_camellia_256_cfb8(void);

const EVP_CIPHER * EVP_camellia_256_cfb128(void);

const EVP_CIPHER * EVP_camellia_256_ofb(void);

const EVP_CIPHER * EVP_camellia_256_ctr(void);

const EVP_CIPHER * EVP_chacha20(void);

const EVP_CIPHER * EVP_chacha20_poly1305(void);

const EVP_CIPHER * EVP_seed_ecb(void);

const EVP_CIPHER * EVP_seed_cbc(void);

const EVP_CIPHER * EVP_seed_cfb128(void);

const EVP_CIPHER * EVP_seed_ofb(void);

const EVP_CIPHER * EVP_sm4_ecb(void);

const EVP_CIPHER * EVP_sm4_cbc(void);

const EVP_CIPHER * EVP_sm4_cfb128(void);

const EVP_CIPHER * EVP_sm4_ofb(void);

const EVP_CIPHER * EVP_sm4_ctr(void);

int EVP_add_cipher(const EVP_CIPHER * input);

int EVP_add_digest(const EVP_MD * input);

const EVP_CIPHER * EVP_get_cipherbyname(const char * input);

const EVP_MD * EVP_get_digestbyname(const char * input);

void EVP_CIPHER_do_all(void (*)(const EVP_CIPHER *, const char *, const char *, void *) input, void * arg1);

void EVP_CIPHER_do_all_sorted(void (*)(const EVP_CIPHER *, const char *, const char *, void *) input, void * arg1);

void EVP_CIPHER_do_all_provided(OSSL_LIB_CTX * input, void (*)(EVP_CIPHER *, void *) arg1, void * arg2);

void EVP_MD_do_all(void (*)(const EVP_MD *, const char *, const char *, void *) input, void * arg1);

void EVP_MD_do_all_sorted(void (*)(const EVP_MD *, const char *, const char *, void *) input, void * arg1);

void EVP_MD_do_all_provided(OSSL_LIB_CTX * input, void (*)(EVP_MD *, void *) arg1, void * arg2);

EVP_MAC * EVP_MAC_fetch(OSSL_LIB_CTX * input, const char * arg1, const char * arg2);

int EVP_MAC_up_ref(EVP_MAC * input);

void EVP_MAC_free(EVP_MAC * input);

const char * EVP_MAC_get0_name(const EVP_MAC * input);

const char * EVP_MAC_get0_description(const EVP_MAC * input);

int EVP_MAC_is_a(const EVP_MAC * input, const char * arg1);

const OSSL_PROVIDER * EVP_MAC_get0_provider(const EVP_MAC * input);

int EVP_MAC_get_params(EVP_MAC * input, OSSL_PARAM * arg1);

EVP_MAC_CTX * EVP_MAC_CTX_new(EVP_MAC * input);

void EVP_MAC_CTX_free(EVP_MAC_CTX * input);

EVP_MAC_CTX * EVP_MAC_CTX_dup(const EVP_MAC_CTX * input);

EVP_MAC * EVP_MAC_CTX_get0_mac(EVP_MAC_CTX * input);

int EVP_MAC_CTX_get_params(EVP_MAC_CTX * input, OSSL_PARAM * arg1);

int EVP_MAC_CTX_set_params(EVP_MAC_CTX * input, const OSSL_PARAM * arg1);

size_t EVP_MAC_CTX_get_mac_size(EVP_MAC_CTX * input);

size_t EVP_MAC_CTX_get_block_size(EVP_MAC_CTX * input);

unsigned char * EVP_Q_mac(OSSL_LIB_CTX * input, const char * arg1, const char * arg2, const char * arg3, const OSSL_PARAM * arg4, const void * arg5, size_t arg6, const unsigned char * arg7, size_t arg8, unsigned char * arg9, size_t arg10, size_t * arg11);

int EVP_MAC_init(EVP_MAC_CTX * input, const unsigned char * arg1, size_t arg2, const OSSL_PARAM * arg3);

int EVP_MAC_init_SKEY(EVP_MAC_CTX * input, EVP_SKEY * arg1, const OSSL_PARAM * arg2);

int EVP_MAC_update(EVP_MAC_CTX * input, const unsigned char * arg1, size_t arg2);

int EVP_MAC_final(EVP_MAC_CTX * input, unsigned char * arg1, size_t * arg2, size_t arg3);

int EVP_MAC_finalXOF(EVP_MAC_CTX * input, unsigned char * arg1, size_t arg2);

const OSSL_PARAM * EVP_MAC_gettable_params(const EVP_MAC * input);

const OSSL_PARAM * EVP_MAC_gettable_ctx_params(const EVP_MAC * input);

const OSSL_PARAM * EVP_MAC_settable_ctx_params(const EVP_MAC * input);

const OSSL_PARAM * EVP_MAC_CTX_gettable_params(EVP_MAC_CTX * input);

const OSSL_PARAM * EVP_MAC_CTX_settable_params(EVP_MAC_CTX * input);

void EVP_MAC_do_all_provided(OSSL_LIB_CTX * input, void (*)(EVP_MAC *, void *) arg1, void * arg2);

int EVP_MAC_names_do_all(const EVP_MAC * input, void (*)(const char *, void *) arg1, void * arg2);

EVP_RAND * EVP_RAND_fetch(OSSL_LIB_CTX * input, const char * arg1, const char * arg2);

int EVP_RAND_up_ref(EVP_RAND * input);

void EVP_RAND_free(EVP_RAND * input);

const char * EVP_RAND_get0_name(const EVP_RAND * input);

const char * EVP_RAND_get0_description(const EVP_RAND * input);

int EVP_RAND_is_a(const EVP_RAND * input, const char * arg1);

const OSSL_PROVIDER * EVP_RAND_get0_provider(const EVP_RAND * input);

int EVP_RAND_get_params(EVP_RAND * input, OSSL_PARAM * arg1);

EVP_RAND_CTX * EVP_RAND_CTX_new(EVP_RAND * input, EVP_RAND_CTX * arg1);

int EVP_RAND_CTX_up_ref(EVP_RAND_CTX * input);

void EVP_RAND_CTX_free(EVP_RAND_CTX * input);

EVP_RAND * EVP_RAND_CTX_get0_rand(EVP_RAND_CTX * input);

int EVP_RAND_CTX_get_params(EVP_RAND_CTX * input, OSSL_PARAM * arg1);

int EVP_RAND_CTX_set_params(EVP_RAND_CTX * input, const OSSL_PARAM * arg1);

const OSSL_PARAM * EVP_RAND_gettable_params(const EVP_RAND * input);

const OSSL_PARAM * EVP_RAND_gettable_ctx_params(const EVP_RAND * input);

const OSSL_PARAM * EVP_RAND_settable_ctx_params(const EVP_RAND * input);

const OSSL_PARAM * EVP_RAND_CTX_gettable_params(EVP_RAND_CTX * input);

const OSSL_PARAM * EVP_RAND_CTX_settable_params(EVP_RAND_CTX * input);

void EVP_RAND_do_all_provided(OSSL_LIB_CTX * input, void (*)(EVP_RAND *, void *) arg1, void * arg2);

int EVP_RAND_names_do_all(const EVP_RAND * input, void (*)(const char *, void *) arg1, void * arg2);

int EVP_RAND_instantiate(EVP_RAND_CTX * input, unsigned int arg1, int arg2, const unsigned char * arg3, size_t arg4, const OSSL_PARAM * arg5);

int EVP_RAND_uninstantiate(EVP_RAND_CTX * input);

int EVP_RAND_generate(EVP_RAND_CTX * input, unsigned char * arg1, size_t arg2, unsigned int arg3, int arg4, const unsigned char * arg5, size_t arg6);

int EVP_RAND_reseed(EVP_RAND_CTX * input, int arg1, const unsigned char * arg2, size_t arg3, const unsigned char * arg4, size_t arg5);

int EVP_RAND_nonce(EVP_RAND_CTX * input, unsigned char * arg1, size_t arg2);

int EVP_RAND_enable_locking(EVP_RAND_CTX * input);

int EVP_RAND_verify_zeroization(EVP_RAND_CTX * input);

unsigned int EVP_RAND_get_strength(EVP_RAND_CTX * input);

int EVP_RAND_get_state(EVP_RAND_CTX * input);

int EVP_PKEY_decrypt_old(unsigned char * input, const unsigned char * arg1, int arg2, EVP_PKEY * arg3);

int EVP_PKEY_encrypt_old(unsigned char * input, const unsigned char * arg1, int arg2, EVP_PKEY * arg3);

int EVP_PKEY_is_a(const EVP_PKEY * input, const char * arg1);

int EVP_PKEY_type_names_do_all(const EVP_PKEY * input, void (*)(const char *, void *) arg1, void * arg2);

int EVP_PKEY_type(int input);

int EVP_PKEY_get_id(const EVP_PKEY * input);

int EVP_PKEY_get_base_id(const EVP_PKEY * input);

int EVP_PKEY_get_bits(const EVP_PKEY * input);

int EVP_PKEY_get_security_bits(const EVP_PKEY * input);

int EVP_PKEY_get_size(const EVP_PKEY * input);

int EVP_PKEY_can_sign(const EVP_PKEY * input);

int EVP_PKEY_set_type(EVP_PKEY * input, int arg1);

int EVP_PKEY_set_type_str(EVP_PKEY * input, const char * arg1, int arg2);

int EVP_PKEY_set_type_by_keymgmt(EVP_PKEY * input, EVP_KEYMGMT * arg1);

int EVP_PKEY_set1_engine(EVP_PKEY * input, ENGINE * arg1);

ENGINE * EVP_PKEY_get0_engine(const EVP_PKEY * input);

int EVP_PKEY_assign(EVP_PKEY * input, int arg1, void * arg2);

void * EVP_PKEY_get0(const EVP_PKEY * input);

const unsigned char * EVP_PKEY_get0_hmac(const EVP_PKEY * input, size_t * arg1);

const unsigned char * EVP_PKEY_get0_poly1305(const EVP_PKEY * input, size_t * arg1);

const unsigned char * EVP_PKEY_get0_siphash(const EVP_PKEY * input, size_t * arg1);

int EVP_PKEY_set1_RSA(EVP_PKEY * input, struct rsa_st * arg1);

const struct rsa_st * EVP_PKEY_get0_RSA(const EVP_PKEY * input);

struct rsa_st * EVP_PKEY_get1_RSA(EVP_PKEY * input);

int EVP_PKEY_set1_DSA(EVP_PKEY * input, struct dsa_st * arg1);

const struct dsa_st * EVP_PKEY_get0_DSA(const EVP_PKEY * input);

struct dsa_st * EVP_PKEY_get1_DSA(EVP_PKEY * input);

int EVP_PKEY_set1_DH(EVP_PKEY * input, struct dh_st * arg1);

const struct dh_st * EVP_PKEY_get0_DH(const EVP_PKEY * input);

struct dh_st * EVP_PKEY_get1_DH(EVP_PKEY * input);

int EVP_PKEY_set1_EC_KEY(EVP_PKEY * input, struct ec_key_st * arg1);

const struct ec_key_st * EVP_PKEY_get0_EC_KEY(const EVP_PKEY * input);

struct ec_key_st * EVP_PKEY_get1_EC_KEY(EVP_PKEY * input);

EVP_PKEY * EVP_PKEY_new(void);

int EVP_PKEY_up_ref(EVP_PKEY * input);

EVP_PKEY * EVP_PKEY_dup(EVP_PKEY * input);

void EVP_PKEY_free(EVP_PKEY * input);

const char * EVP_PKEY_get0_description(const EVP_PKEY * input);

const OSSL_PROVIDER * EVP_PKEY_get0_provider(const EVP_PKEY * input);

EVP_PKEY * d2i_PublicKey(int input, EVP_PKEY ** arg1, const unsigned char ** arg2, long arg3);

int i2d_PublicKey(const EVP_PKEY * input, unsigned char ** arg1);

EVP_PKEY * d2i_PrivateKey_ex(int input, EVP_PKEY ** arg1, const unsigned char ** arg2, long arg3, OSSL_LIB_CTX * arg4, const char * arg5);

EVP_PKEY * d2i_PrivateKey(int input, EVP_PKEY ** arg1, const unsigned char ** arg2, long arg3);

EVP_PKEY * d2i_AutoPrivateKey_ex(EVP_PKEY ** input, const unsigned char ** arg1, long arg2, OSSL_LIB_CTX * arg3, const char * arg4);

EVP_PKEY * d2i_AutoPrivateKey(EVP_PKEY ** input, const unsigned char ** arg1, long arg2);

int i2d_PrivateKey(const EVP_PKEY * input, unsigned char ** arg1);

int i2d_KeyParams(const EVP_PKEY * input, unsigned char ** arg1);

EVP_PKEY * d2i_KeyParams(int input, EVP_PKEY ** arg1, const unsigned char ** arg2, long arg3);

int i2d_KeyParams_bio(BIO * input, const EVP_PKEY * arg1);

EVP_PKEY * d2i_KeyParams_bio(int input, EVP_PKEY ** arg1, BIO * arg2);

int EVP_PKEY_copy_parameters(EVP_PKEY * input, const EVP_PKEY * arg1);

int EVP_PKEY_missing_parameters(const EVP_PKEY * input);

int EVP_PKEY_save_parameters(EVP_PKEY * input, int arg1);

int EVP_PKEY_parameters_eq(const EVP_PKEY * input, const EVP_PKEY * arg1);

int EVP_PKEY_eq(const EVP_PKEY * input, const EVP_PKEY * arg1);

int EVP_PKEY_cmp_parameters(const EVP_PKEY * input, const EVP_PKEY * arg1);

int EVP_PKEY_cmp(const EVP_PKEY * input, const EVP_PKEY * arg1);

int EVP_PKEY_print_public(BIO * input, const EVP_PKEY * arg1, int arg2, ASN1_PCTX * arg3);

int EVP_PKEY_print_private(BIO * input, const EVP_PKEY * arg1, int arg2, ASN1_PCTX * arg3);

int EVP_PKEY_print_params(BIO * input, const EVP_PKEY * arg1, int arg2, ASN1_PCTX * arg3);

int EVP_PKEY_print_public_fp(FILE * input, const EVP_PKEY * arg1, int arg2, ASN1_PCTX * arg3);

int EVP_PKEY_print_private_fp(FILE * input, const EVP_PKEY * arg1, int arg2, ASN1_PCTX * arg3);

int EVP_PKEY_print_params_fp(FILE * input, const EVP_PKEY * arg1, int arg2, ASN1_PCTX * arg3);

int EVP_PKEY_get_default_digest_nid(EVP_PKEY * input, int * arg1);

int EVP_PKEY_get_default_digest_name(EVP_PKEY * input, char * arg1, size_t arg2);

int EVP_PKEY_digestsign_supports_digest(EVP_PKEY * input, OSSL_LIB_CTX * arg1, const char * arg2, const char * arg3);

int EVP_PKEY_set1_encoded_public_key(EVP_PKEY * input, const unsigned char * arg1, size_t arg2);

size_t EVP_PKEY_get1_encoded_public_key(EVP_PKEY * input, unsigned char ** arg1);

int EVP_CIPHER_param_to_asn1(EVP_CIPHER_CTX * input, ASN1_TYPE * arg1);

int EVP_CIPHER_asn1_to_param(EVP_CIPHER_CTX * input, ASN1_TYPE * arg1);

int EVP_CIPHER_set_asn1_iv(EVP_CIPHER_CTX * input, ASN1_TYPE * arg1);

int EVP_CIPHER_get_asn1_iv(EVP_CIPHER_CTX * input, ASN1_TYPE * arg1);

int PKCS5_PBE_keyivgen(EVP_CIPHER_CTX * input, const char * arg1, int arg2, ASN1_TYPE * arg3, const EVP_CIPHER * arg4, const EVP_MD * arg5, int arg6);

int PKCS5_PBE_keyivgen_ex(EVP_CIPHER_CTX * input, const char * arg1, int arg2, ASN1_TYPE * arg3, const EVP_CIPHER * arg4, const EVP_MD * arg5, int arg6, OSSL_LIB_CTX * arg7, const char * arg8);

int PKCS5_PBKDF2_HMAC_SHA1(const char * input, int arg1, const unsigned char * arg2, int arg3, int arg4, int arg5, unsigned char * arg6);

int PKCS5_PBKDF2_HMAC(const char * input, int arg1, const unsigned char * arg2, int arg3, int arg4, const EVP_MD * arg5, int arg6, unsigned char * arg7);

int PKCS5_v2_PBE_keyivgen(EVP_CIPHER_CTX * input, const char * arg1, int arg2, ASN1_TYPE * arg3, const EVP_CIPHER * arg4, const EVP_MD * arg5, int arg6);

int PKCS5_v2_PBE_keyivgen_ex(EVP_CIPHER_CTX * input, const char * arg1, int arg2, ASN1_TYPE * arg3, const EVP_CIPHER * arg4, const EVP_MD * arg5, int arg6, OSSL_LIB_CTX * arg7, const char * arg8);

int EVP_PBE_scrypt(const char * input, size_t arg1, const unsigned char * arg2, size_t arg3, uint64_t arg4, uint64_t arg5, uint64_t arg6, uint64_t arg7, unsigned char * arg8, size_t arg9);

int EVP_PBE_scrypt_ex(const char * input, size_t arg1, const unsigned char * arg2, size_t arg3, uint64_t arg4, uint64_t arg5, uint64_t arg6, uint64_t arg7, unsigned char * arg8, size_t arg9, OSSL_LIB_CTX * arg10, const char * arg11);

int PKCS5_v2_scrypt_keyivgen(EVP_CIPHER_CTX * input, const char * arg1, int arg2, ASN1_TYPE * arg3, const EVP_CIPHER * arg4, const EVP_MD * arg5, int arg6);

int PKCS5_v2_scrypt_keyivgen_ex(EVP_CIPHER_CTX * input, const char * arg1, int arg2, ASN1_TYPE * arg3, const EVP_CIPHER * arg4, const EVP_MD * arg5, int arg6, OSSL_LIB_CTX * arg7, const char * arg8);

void PKCS5_PBE_add(void);

int EVP_PBE_CipherInit(ASN1_OBJECT * input, const char * arg1, int arg2, ASN1_TYPE * arg3, EVP_CIPHER_CTX * arg4, int arg5);

int EVP_PBE_CipherInit_ex(ASN1_OBJECT * input, const char * arg1, int arg2, ASN1_TYPE * arg3, EVP_CIPHER_CTX * arg4, int arg5, OSSL_LIB_CTX * arg6, const char * arg7);

int EVP_PBE_alg_add_type(int input, int arg1, int arg2, int arg3, EVP_PBE_KEYGEN * arg4);

int EVP_PBE_alg_add(int input, const EVP_CIPHER * arg1, const EVP_MD * arg2, EVP_PBE_KEYGEN * arg3);

int EVP_PBE_find(int input, int arg1, int * arg2, int * arg3, EVP_PBE_KEYGEN ** arg4);

int EVP_PBE_find_ex(int input, int arg1, int * arg2, int * arg3, EVP_PBE_KEYGEN ** arg4, EVP_PBE_KEYGEN_EX ** arg5);

void EVP_PBE_cleanup(void);

int EVP_PBE_get(int * input, int * arg1, size_t arg2);

int EVP_PKEY_asn1_get_count(void);

const EVP_PKEY_ASN1_METHOD * EVP_PKEY_asn1_get0(int input);

const EVP_PKEY_ASN1_METHOD * EVP_PKEY_asn1_find(ENGINE ** input, int arg1);

const EVP_PKEY_ASN1_METHOD * EVP_PKEY_asn1_find_str(ENGINE ** input, const char * arg1, int arg2);

int EVP_PKEY_asn1_add0(const EVP_PKEY_ASN1_METHOD * input);

int EVP_PKEY_asn1_add_alias(int input, int arg1);

int EVP_PKEY_asn1_get0_info(int * input, int * arg1, int * arg2, const char ** arg3, const char ** arg4, const EVP_PKEY_ASN1_METHOD * arg5);

const EVP_PKEY_ASN1_METHOD * EVP_PKEY_get0_asn1(const EVP_PKEY * input);

EVP_PKEY_ASN1_METHOD * EVP_PKEY_asn1_new(int input, int arg1, const char * arg2, const char * arg3);

void EVP_PKEY_asn1_copy(EVP_PKEY_ASN1_METHOD * input, const EVP_PKEY_ASN1_METHOD * arg1);

void EVP_PKEY_asn1_free(EVP_PKEY_ASN1_METHOD * input);

void EVP_PKEY_asn1_set_public(EVP_PKEY_ASN1_METHOD * input, int (*)(EVP_PKEY *, const X509_PUBKEY *) arg1, int (*)(X509_PUBKEY *, const EVP_PKEY *) arg2, int (*)(const EVP_PKEY *, const EVP_PKEY *) arg3, int (*)(BIO *, const EVP_PKEY *, int, ASN1_PCTX *) arg4, int (*)(const EVP_PKEY *) arg5, int (*)(const EVP_PKEY *) arg6);

void EVP_PKEY_asn1_set_private(EVP_PKEY_ASN1_METHOD * input, int (*)(EVP_PKEY *, const PKCS8_PRIV_KEY_INFO *) arg1, int (*)(PKCS8_PRIV_KEY_INFO *, const EVP_PKEY *) arg2, int (*)(BIO *, const EVP_PKEY *, int, ASN1_PCTX *) arg3);

void EVP_PKEY_asn1_set_param(EVP_PKEY_ASN1_METHOD * input, int (*)(EVP_PKEY *, const unsigned char **, int) arg1, int (*)(const EVP_PKEY *, unsigned char **) arg2, int (*)(const EVP_PKEY *) arg3, int (*)(EVP_PKEY *, const EVP_PKEY *) arg4, int (*)(const EVP_PKEY *, const EVP_PKEY *) arg5, int (*)(BIO *, const EVP_PKEY *, int, ASN1_PCTX *) arg6);

void EVP_PKEY_asn1_set_free(EVP_PKEY_ASN1_METHOD * input, void (*)(EVP_PKEY *) arg1);

void EVP_PKEY_asn1_set_ctrl(EVP_PKEY_ASN1_METHOD * input, int (*)(EVP_PKEY *, int, long, void *) arg1);

void EVP_PKEY_asn1_set_item(EVP_PKEY_ASN1_METHOD * input, int (*)(EVP_MD_CTX *, const ASN1_ITEM *, const void *, const X509_ALGOR *, const ASN1_BIT_STRING *, EVP_PKEY *) arg1, int (*)(EVP_MD_CTX *, const ASN1_ITEM *, const void *, X509_ALGOR *, X509_ALGOR *, ASN1_BIT_STRING *) arg2);

void EVP_PKEY_asn1_set_siginf(EVP_PKEY_ASN1_METHOD * input, int (*)(X509_SIG_INFO *, const X509_ALGOR *, const ASN1_STRING *) arg1);

void EVP_PKEY_asn1_set_check(EVP_PKEY_ASN1_METHOD * input, int (*)(const EVP_PKEY *) arg1);

void EVP_PKEY_asn1_set_public_check(EVP_PKEY_ASN1_METHOD * input, int (*)(const EVP_PKEY *) arg1);

void EVP_PKEY_asn1_set_param_check(EVP_PKEY_ASN1_METHOD * input, int (*)(const EVP_PKEY *) arg1);

void EVP_PKEY_asn1_set_set_priv_key(EVP_PKEY_ASN1_METHOD * input, int (*)(EVP_PKEY *, const unsigned char *, size_t) arg1);

void EVP_PKEY_asn1_set_set_pub_key(EVP_PKEY_ASN1_METHOD * input, int (*)(EVP_PKEY *, const unsigned char *, size_t) arg1);

void EVP_PKEY_asn1_set_get_priv_key(EVP_PKEY_ASN1_METHOD * input, int (*)(const EVP_PKEY *, unsigned char *, size_t *) arg1);

void EVP_PKEY_asn1_set_get_pub_key(EVP_PKEY_ASN1_METHOD * input, int (*)(const EVP_PKEY *, unsigned char *, size_t *) arg1);

void EVP_PKEY_asn1_set_security_bits(EVP_PKEY_ASN1_METHOD * input, int (*)(const EVP_PKEY *) arg1);

int EVP_PKEY_CTX_get_signature_md(EVP_PKEY_CTX * input, const EVP_MD ** arg1);

int EVP_PKEY_CTX_set_signature_md(EVP_PKEY_CTX * input, const EVP_MD * arg1);

int EVP_PKEY_CTX_set1_id(EVP_PKEY_CTX * input, const void * arg1, int arg2);

int EVP_PKEY_CTX_get1_id(EVP_PKEY_CTX * input, void * arg1);

int EVP_PKEY_CTX_get1_id_len(EVP_PKEY_CTX * input, size_t * arg1);

int EVP_PKEY_CTX_set_kem_op(EVP_PKEY_CTX * input, const char * arg1);

const char * EVP_PKEY_get0_type_name(const EVP_PKEY * input);

int EVP_PKEY_CTX_set_mac_key(EVP_PKEY_CTX * input, const unsigned char * arg1, int arg2);

const EVP_PKEY_METHOD * EVP_PKEY_meth_find(int input);

EVP_PKEY_METHOD * EVP_PKEY_meth_new(int input, int arg1);

void EVP_PKEY_meth_get0_info(int * input, int * arg1, const EVP_PKEY_METHOD * arg2);

void EVP_PKEY_meth_copy(EVP_PKEY_METHOD * input, const EVP_PKEY_METHOD * arg1);

void EVP_PKEY_meth_free(EVP_PKEY_METHOD * input);

int EVP_PKEY_meth_add0(const EVP_PKEY_METHOD * input);

int EVP_PKEY_meth_remove(const EVP_PKEY_METHOD * input);

size_t EVP_PKEY_meth_get_count(void);

const EVP_PKEY_METHOD * EVP_PKEY_meth_get0(size_t input);

EVP_KEYMGMT * EVP_KEYMGMT_fetch(OSSL_LIB_CTX * input, const char * arg1, const char * arg2);

int EVP_KEYMGMT_up_ref(EVP_KEYMGMT * input);

void EVP_KEYMGMT_free(EVP_KEYMGMT * input);

const OSSL_PROVIDER * EVP_KEYMGMT_get0_provider(const EVP_KEYMGMT * input);

const char * EVP_KEYMGMT_get0_name(const EVP_KEYMGMT * input);

const char * EVP_KEYMGMT_get0_description(const EVP_KEYMGMT * input);

int EVP_KEYMGMT_is_a(const EVP_KEYMGMT * input, const char * arg1);

void EVP_KEYMGMT_do_all_provided(OSSL_LIB_CTX * input, void (*)(EVP_KEYMGMT *, void *) arg1, void * arg2);

int EVP_KEYMGMT_names_do_all(const EVP_KEYMGMT * input, void (*)(const char *, void *) arg1, void * arg2);

const OSSL_PARAM * EVP_KEYMGMT_gettable_params(const EVP_KEYMGMT * input);

const OSSL_PARAM * EVP_KEYMGMT_settable_params(const EVP_KEYMGMT * input);

const OSSL_PARAM * EVP_KEYMGMT_gen_settable_params(const EVP_KEYMGMT * input);

const OSSL_PARAM * EVP_KEYMGMT_gen_gettable_params(const EVP_KEYMGMT * input);

EVP_SKEYMGMT * EVP_SKEYMGMT_fetch(OSSL_LIB_CTX * input, const char * arg1, const char * arg2);

int EVP_SKEYMGMT_up_ref(EVP_SKEYMGMT * input);

void EVP_SKEYMGMT_free(EVP_SKEYMGMT * input);

const OSSL_PROVIDER * EVP_SKEYMGMT_get0_provider(const EVP_SKEYMGMT * input);

const char * EVP_SKEYMGMT_get0_name(const EVP_SKEYMGMT * input);

const char * EVP_SKEYMGMT_get0_description(const EVP_SKEYMGMT * input);

int EVP_SKEYMGMT_is_a(const EVP_SKEYMGMT * input, const char * arg1);

void EVP_SKEYMGMT_do_all_provided(OSSL_LIB_CTX * input, void (*)(EVP_SKEYMGMT *, void *) arg1, void * arg2);

int EVP_SKEYMGMT_names_do_all(const EVP_SKEYMGMT * input, void (*)(const char *, void *) arg1, void * arg2);

const OSSL_PARAM * EVP_SKEYMGMT_get0_gen_settable_params(const EVP_SKEYMGMT * input);

const OSSL_PARAM * EVP_SKEYMGMT_get0_imp_settable_params(const EVP_SKEYMGMT * input);

EVP_PKEY_CTX * EVP_PKEY_CTX_new(EVP_PKEY * input, ENGINE * arg1);

EVP_PKEY_CTX * EVP_PKEY_CTX_new_id(int input, ENGINE * arg1);

EVP_PKEY_CTX * EVP_PKEY_CTX_new_from_name(OSSL_LIB_CTX * input, const char * arg1, const char * arg2);

EVP_PKEY_CTX * EVP_PKEY_CTX_new_from_pkey(OSSL_LIB_CTX * input, EVP_PKEY * arg1, const char * arg2);

EVP_PKEY_CTX * EVP_PKEY_CTX_dup(const EVP_PKEY_CTX * input);

void EVP_PKEY_CTX_free(EVP_PKEY_CTX * input);

int EVP_PKEY_CTX_is_a(EVP_PKEY_CTX * input, const char * arg1);

int EVP_PKEY_CTX_get_params(EVP_PKEY_CTX * input, OSSL_PARAM * arg1);

const OSSL_PARAM * EVP_PKEY_CTX_gettable_params(const EVP_PKEY_CTX * input);

int EVP_PKEY_CTX_set_params(EVP_PKEY_CTX * input, const OSSL_PARAM * arg1);

const OSSL_PARAM * EVP_PKEY_CTX_settable_params(const EVP_PKEY_CTX * input);

int EVP_PKEY_CTX_set_algor_params(EVP_PKEY_CTX * input, const X509_ALGOR * arg1);

int EVP_PKEY_CTX_get_algor_params(EVP_PKEY_CTX * input, X509_ALGOR * arg1);

int EVP_PKEY_CTX_get_algor(EVP_PKEY_CTX * input, X509_ALGOR ** arg1);

int EVP_PKEY_CTX_ctrl(EVP_PKEY_CTX * input, int arg1, int arg2, int arg3, int arg4, void * arg5);

int EVP_PKEY_CTX_ctrl_str(EVP_PKEY_CTX * input, const char * arg1, const char * arg2);

int EVP_PKEY_CTX_ctrl_uint64(EVP_PKEY_CTX * input, int arg1, int arg2, int arg3, uint64_t arg4);

int EVP_PKEY_CTX_str2ctrl(EVP_PKEY_CTX * input, int arg1, const char * arg2);

int EVP_PKEY_CTX_hex2ctrl(EVP_PKEY_CTX * input, int arg1, const char * arg2);

int EVP_PKEY_CTX_md(EVP_PKEY_CTX * input, int arg1, int arg2, const char * arg3);

int EVP_PKEY_CTX_get_operation(EVP_PKEY_CTX * input);

void EVP_PKEY_CTX_set0_keygen_info(EVP_PKEY_CTX * input, int * arg1, int arg2);

EVP_PKEY * EVP_PKEY_new_mac_key(int input, ENGINE * arg1, const unsigned char * arg2, int arg3);

EVP_PKEY * EVP_PKEY_new_raw_private_key_ex(OSSL_LIB_CTX * input, const char * arg1, const char * arg2, const unsigned char * arg3, size_t arg4);

EVP_PKEY * EVP_PKEY_new_raw_private_key(int input, ENGINE * arg1, const unsigned char * arg2, size_t arg3);

EVP_PKEY * EVP_PKEY_new_raw_public_key_ex(OSSL_LIB_CTX * input, const char * arg1, const char * arg2, const unsigned char * arg3, size_t arg4);

EVP_PKEY * EVP_PKEY_new_raw_public_key(int input, ENGINE * arg1, const unsigned char * arg2, size_t arg3);

int EVP_PKEY_get_raw_private_key(const EVP_PKEY * input, unsigned char * arg1, size_t * arg2);

int EVP_PKEY_get_raw_public_key(const EVP_PKEY * input, unsigned char * arg1, size_t * arg2);

EVP_PKEY * EVP_PKEY_new_CMAC_key(ENGINE * input, const unsigned char * arg1, size_t arg2, const EVP_CIPHER * arg3);

void EVP_PKEY_CTX_set_data(EVP_PKEY_CTX * input, void * arg1);

void * EVP_PKEY_CTX_get_data(const EVP_PKEY_CTX * input);

EVP_PKEY * EVP_PKEY_CTX_get0_pkey(EVP_PKEY_CTX * input);

EVP_PKEY * EVP_PKEY_CTX_get0_peerkey(EVP_PKEY_CTX * input);

void EVP_PKEY_CTX_set_app_data(EVP_PKEY_CTX * input, void * arg1);

void * EVP_PKEY_CTX_get_app_data(EVP_PKEY_CTX * input);

int EVP_PKEY_CTX_set_signature(EVP_PKEY_CTX * input, const unsigned char * arg1, size_t arg2);

void EVP_SIGNATURE_free(EVP_SIGNATURE * input);

int EVP_SIGNATURE_up_ref(EVP_SIGNATURE * input);

OSSL_PROVIDER * EVP_SIGNATURE_get0_provider(const EVP_SIGNATURE * input);

EVP_SIGNATURE * EVP_SIGNATURE_fetch(OSSL_LIB_CTX * input, const char * arg1, const char * arg2);

int EVP_SIGNATURE_is_a(const EVP_SIGNATURE * input, const char * arg1);

const char * EVP_SIGNATURE_get0_name(const EVP_SIGNATURE * input);

const char * EVP_SIGNATURE_get0_description(const EVP_SIGNATURE * input);

void EVP_SIGNATURE_do_all_provided(OSSL_LIB_CTX * input, void (*)(EVP_SIGNATURE *, void *) arg1, void * arg2);

int EVP_SIGNATURE_names_do_all(const EVP_SIGNATURE * input, void (*)(const char *, void *) arg1, void * arg2);

const OSSL_PARAM * EVP_SIGNATURE_gettable_ctx_params(const EVP_SIGNATURE * input);

const OSSL_PARAM * EVP_SIGNATURE_settable_ctx_params(const EVP_SIGNATURE * input);

void EVP_ASYM_CIPHER_free(EVP_ASYM_CIPHER * input);

int EVP_ASYM_CIPHER_up_ref(EVP_ASYM_CIPHER * input);

OSSL_PROVIDER * EVP_ASYM_CIPHER_get0_provider(const EVP_ASYM_CIPHER * input);

EVP_ASYM_CIPHER * EVP_ASYM_CIPHER_fetch(OSSL_LIB_CTX * input, const char * arg1, const char * arg2);

int EVP_ASYM_CIPHER_is_a(const EVP_ASYM_CIPHER * input, const char * arg1);

const char * EVP_ASYM_CIPHER_get0_name(const EVP_ASYM_CIPHER * input);

const char * EVP_ASYM_CIPHER_get0_description(const EVP_ASYM_CIPHER * input);

void EVP_ASYM_CIPHER_do_all_provided(OSSL_LIB_CTX * input, void (*)(EVP_ASYM_CIPHER *, void *) arg1, void * arg2);

int EVP_ASYM_CIPHER_names_do_all(const EVP_ASYM_CIPHER * input, void (*)(const char *, void *) arg1, void * arg2);

const OSSL_PARAM * EVP_ASYM_CIPHER_gettable_ctx_params(const EVP_ASYM_CIPHER * input);

const OSSL_PARAM * EVP_ASYM_CIPHER_settable_ctx_params(const EVP_ASYM_CIPHER * input);

void EVP_KEM_free(EVP_KEM * input);

int EVP_KEM_up_ref(EVP_KEM * input);

OSSL_PROVIDER * EVP_KEM_get0_provider(const EVP_KEM * input);

EVP_KEM * EVP_KEM_fetch(OSSL_LIB_CTX * input, const char * arg1, const char * arg2);

int EVP_KEM_is_a(const EVP_KEM * input, const char * arg1);

const char * EVP_KEM_get0_name(const EVP_KEM * input);

const char * EVP_KEM_get0_description(const EVP_KEM * input);

void EVP_KEM_do_all_provided(OSSL_LIB_CTX * input, void (*)(EVP_KEM *, void *) arg1, void * arg2);

int EVP_KEM_names_do_all(const EVP_KEM * input, void (*)(const char *, void *) arg1, void * arg2);

const OSSL_PARAM * EVP_KEM_gettable_ctx_params(const EVP_KEM * input);

const OSSL_PARAM * EVP_KEM_settable_ctx_params(const EVP_KEM * input);

int EVP_PKEY_sign_init(EVP_PKEY_CTX * input);

int EVP_PKEY_sign_init_ex(EVP_PKEY_CTX * input, const OSSL_PARAM * arg1);

int EVP_PKEY_sign_init_ex2(EVP_PKEY_CTX * input, EVP_SIGNATURE * arg1, const OSSL_PARAM * arg2);

int EVP_PKEY_sign(EVP_PKEY_CTX * input, unsigned char * arg1, size_t * arg2, const unsigned char * arg3, size_t arg4);

int EVP_PKEY_sign_message_init(EVP_PKEY_CTX * input, EVP_SIGNATURE * arg1, const OSSL_PARAM * arg2);

int EVP_PKEY_sign_message_update(EVP_PKEY_CTX * input, const unsigned char * arg1, size_t arg2);

int EVP_PKEY_sign_message_final(EVP_PKEY_CTX * input, unsigned char * arg1, size_t * arg2);

int EVP_PKEY_verify_init(EVP_PKEY_CTX * input);

int EVP_PKEY_verify_init_ex(EVP_PKEY_CTX * input, const OSSL_PARAM * arg1);

int EVP_PKEY_verify_init_ex2(EVP_PKEY_CTX * input, EVP_SIGNATURE * arg1, const OSSL_PARAM * arg2);

int EVP_PKEY_verify(EVP_PKEY_CTX * input, const unsigned char * arg1, size_t arg2, const unsigned char * arg3, size_t arg4);

int EVP_PKEY_verify_message_init(EVP_PKEY_CTX * input, EVP_SIGNATURE * arg1, const OSSL_PARAM * arg2);

int EVP_PKEY_verify_message_update(EVP_PKEY_CTX * input, const unsigned char * arg1, size_t arg2);

int EVP_PKEY_verify_message_final(EVP_PKEY_CTX * input);

int EVP_PKEY_verify_recover_init(EVP_PKEY_CTX * input);

int EVP_PKEY_verify_recover_init_ex(EVP_PKEY_CTX * input, const OSSL_PARAM * arg1);

int EVP_PKEY_verify_recover_init_ex2(EVP_PKEY_CTX * input, EVP_SIGNATURE * arg1, const OSSL_PARAM * arg2);

int EVP_PKEY_verify_recover(EVP_PKEY_CTX * input, unsigned char * arg1, size_t * arg2, const unsigned char * arg3, size_t arg4);

int EVP_PKEY_encrypt_init(EVP_PKEY_CTX * input);

int EVP_PKEY_encrypt_init_ex(EVP_PKEY_CTX * input, const OSSL_PARAM * arg1);

int EVP_PKEY_encrypt(EVP_PKEY_CTX * input, unsigned char * arg1, size_t * arg2, const unsigned char * arg3, size_t arg4);

int EVP_PKEY_decrypt_init(EVP_PKEY_CTX * input);

int EVP_PKEY_decrypt_init_ex(EVP_PKEY_CTX * input, const OSSL_PARAM * arg1);

int EVP_PKEY_decrypt(EVP_PKEY_CTX * input, unsigned char * arg1, size_t * arg2, const unsigned char * arg3, size_t arg4);

int EVP_PKEY_derive_init(EVP_PKEY_CTX * input);

int EVP_PKEY_derive_init_ex(EVP_PKEY_CTX * input, const OSSL_PARAM * arg1);

int EVP_PKEY_derive_set_peer_ex(EVP_PKEY_CTX * input, EVP_PKEY * arg1, int arg2);

int EVP_PKEY_derive_set_peer(EVP_PKEY_CTX * input, EVP_PKEY * arg1);

int EVP_PKEY_derive(EVP_PKEY_CTX * input, unsigned char * arg1, size_t * arg2);

int EVP_PKEY_encapsulate_init(EVP_PKEY_CTX * input, const OSSL_PARAM * arg1);

int EVP_PKEY_auth_encapsulate_init(EVP_PKEY_CTX * input, EVP_PKEY * arg1, const OSSL_PARAM * arg2);

int EVP_PKEY_encapsulate(EVP_PKEY_CTX * input, unsigned char * arg1, size_t * arg2, unsigned char * arg3, size_t * arg4);

int EVP_PKEY_decapsulate_init(EVP_PKEY_CTX * input, const OSSL_PARAM * arg1);

int EVP_PKEY_auth_decapsulate_init(EVP_PKEY_CTX * input, EVP_PKEY * arg1, const OSSL_PARAM * arg2);

int EVP_PKEY_decapsulate(EVP_PKEY_CTX * input, unsigned char * arg1, size_t * arg2, const unsigned char * arg3, size_t arg4);

int EVP_PKEY_fromdata_init(EVP_PKEY_CTX * input);

int EVP_PKEY_fromdata(EVP_PKEY_CTX * input, EVP_PKEY ** arg1, int arg2, OSSL_PARAM * arg3);

const OSSL_PARAM * EVP_PKEY_fromdata_settable(EVP_PKEY_CTX * input, int arg1);

int EVP_PKEY_todata(const EVP_PKEY * input, int arg1, OSSL_PARAM ** arg2);

int EVP_PKEY_export(const EVP_PKEY * input, int arg1, OSSL_CALLBACK * arg2, void * arg3);

const OSSL_PARAM * EVP_PKEY_gettable_params(const EVP_PKEY * input);

int EVP_PKEY_get_params(const EVP_PKEY * input, OSSL_PARAM * arg1);

int EVP_PKEY_get_int_param(const EVP_PKEY * input, const char * arg1, int * arg2);

int EVP_PKEY_get_size_t_param(const EVP_PKEY * input, const char * arg1, size_t * arg2);

int EVP_PKEY_get_bn_param(const EVP_PKEY * input, const char * arg1, BIGNUM ** arg2);

int EVP_PKEY_get_utf8_string_param(const EVP_PKEY * input, const char * arg1, char * arg2, size_t arg3, size_t * arg4);

int EVP_PKEY_get_octet_string_param(const EVP_PKEY * input, const char * arg1, unsigned char * arg2, size_t arg3, size_t * arg4);

const OSSL_PARAM * EVP_PKEY_settable_params(const EVP_PKEY * input);

int EVP_PKEY_set_params(EVP_PKEY * input, OSSL_PARAM * arg1);

int EVP_PKEY_set_int_param(EVP_PKEY * input, const char * arg1, int arg2);

int EVP_PKEY_set_size_t_param(EVP_PKEY * input, const char * arg1, size_t arg2);

int EVP_PKEY_set_bn_param(EVP_PKEY * input, const char * arg1, const BIGNUM * arg2);

int EVP_PKEY_set_utf8_string_param(EVP_PKEY * input, const char * arg1, const char * arg2);

int EVP_PKEY_set_octet_string_param(EVP_PKEY * input, const char * arg1, const unsigned char * arg2, size_t arg3);

int EVP_PKEY_get_ec_point_conv_form(const EVP_PKEY * input);

int EVP_PKEY_get_field_type(const EVP_PKEY * input);

EVP_PKEY * EVP_PKEY_Q_keygen(OSSL_LIB_CTX * input, const char * arg1, const char * arg2);

int EVP_PKEY_paramgen_init(EVP_PKEY_CTX * input);

int EVP_PKEY_paramgen(EVP_PKEY_CTX * input, EVP_PKEY ** arg1);

int EVP_PKEY_keygen_init(EVP_PKEY_CTX * input);

int EVP_PKEY_keygen(EVP_PKEY_CTX * input, EVP_PKEY ** arg1);

int EVP_PKEY_generate(EVP_PKEY_CTX * input, EVP_PKEY ** arg1);

int EVP_PKEY_check(EVP_PKEY_CTX * input);

int EVP_PKEY_public_check(EVP_PKEY_CTX * input);

int EVP_PKEY_public_check_quick(EVP_PKEY_CTX * input);

int EVP_PKEY_param_check(EVP_PKEY_CTX * input);

int EVP_PKEY_param_check_quick(EVP_PKEY_CTX * input);

int EVP_PKEY_private_check(EVP_PKEY_CTX * input);

int EVP_PKEY_pairwise_check(EVP_PKEY_CTX * input);

int EVP_PKEY_set_ex_data(EVP_PKEY * input, int arg1, void * arg2);

void * EVP_PKEY_get_ex_data(const EVP_PKEY * input, int arg1);

void EVP_PKEY_CTX_set_cb(EVP_PKEY_CTX * input, EVP_PKEY_gen_cb * arg1);

EVP_PKEY_gen_cb * EVP_PKEY_CTX_get_cb(EVP_PKEY_CTX * input);

int EVP_PKEY_CTX_get_keygen_info(EVP_PKEY_CTX * input, int arg1);

void EVP_PKEY_meth_set_init(EVP_PKEY_METHOD * input, int (*)(EVP_PKEY_CTX *) arg1);

void EVP_PKEY_meth_set_copy(EVP_PKEY_METHOD * input, int (*)(EVP_PKEY_CTX *, const EVP_PKEY_CTX *) arg1);

void EVP_PKEY_meth_set_cleanup(EVP_PKEY_METHOD * input, void (*)(EVP_PKEY_CTX *) arg1);

void EVP_PKEY_meth_set_paramgen(EVP_PKEY_METHOD * input, int (*)(EVP_PKEY_CTX *) arg1, int (*)(EVP_PKEY_CTX *, EVP_PKEY *) arg2);

void EVP_PKEY_meth_set_keygen(EVP_PKEY_METHOD * input, int (*)(EVP_PKEY_CTX *) arg1, int (*)(EVP_PKEY_CTX *, EVP_PKEY *) arg2);

void EVP_PKEY_meth_set_sign(EVP_PKEY_METHOD * input, int (*)(EVP_PKEY_CTX *) arg1, int (*)(EVP_PKEY_CTX *, unsigned char *, size_t *, const unsigned char *, size_t) arg2);

void EVP_PKEY_meth_set_verify(EVP_PKEY_METHOD * input, int (*)(EVP_PKEY_CTX *) arg1, int (*)(EVP_PKEY_CTX *, const unsigned char *, size_t, const unsigned char *, size_t) arg2);

void EVP_PKEY_meth_set_verify_recover(EVP_PKEY_METHOD * input, int (*)(EVP_PKEY_CTX *) arg1, int (*)(EVP_PKEY_CTX *, unsigned char *, size_t *, const unsigned char *, size_t) arg2);

void EVP_PKEY_meth_set_signctx(EVP_PKEY_METHOD * input, int (*)(EVP_PKEY_CTX *, EVP_MD_CTX *) arg1, int (*)(EVP_PKEY_CTX *, unsigned char *, size_t *, EVP_MD_CTX *) arg2);

void EVP_PKEY_meth_set_verifyctx(EVP_PKEY_METHOD * input, int (*)(EVP_PKEY_CTX *, EVP_MD_CTX *) arg1, int (*)(EVP_PKEY_CTX *, const unsigned char *, int, EVP_MD_CTX *) arg2);

void EVP_PKEY_meth_set_encrypt(EVP_PKEY_METHOD * input, int (*)(EVP_PKEY_CTX *) arg1, int (*)(EVP_PKEY_CTX *, unsigned char *, size_t *, const unsigned char *, size_t) arg2);

void EVP_PKEY_meth_set_decrypt(EVP_PKEY_METHOD * input, int (*)(EVP_PKEY_CTX *) arg1, int (*)(EVP_PKEY_CTX *, unsigned char *, size_t *, const unsigned char *, size_t) arg2);

void EVP_PKEY_meth_set_derive(EVP_PKEY_METHOD * input, int (*)(EVP_PKEY_CTX *) arg1, int (*)(EVP_PKEY_CTX *, unsigned char *, size_t *) arg2);

void EVP_PKEY_meth_set_ctrl(EVP_PKEY_METHOD * input, int (*)(EVP_PKEY_CTX *, int, int, void *) arg1, int (*)(EVP_PKEY_CTX *, const char *, const char *) arg2);

void EVP_PKEY_meth_set_digestsign(EVP_PKEY_METHOD * input, int (*)(EVP_MD_CTX *, unsigned char *, size_t *, const unsigned char *, size_t) arg1);

void EVP_PKEY_meth_set_digestverify(EVP_PKEY_METHOD * input, int (*)(EVP_MD_CTX *, const unsigned char *, size_t, const unsigned char *, size_t) arg1);

void EVP_PKEY_meth_set_check(EVP_PKEY_METHOD * input, int (*)(EVP_PKEY *) arg1);

void EVP_PKEY_meth_set_public_check(EVP_PKEY_METHOD * input, int (*)(EVP_PKEY *) arg1);

void EVP_PKEY_meth_set_param_check(EVP_PKEY_METHOD * input, int (*)(EVP_PKEY *) arg1);

void EVP_PKEY_meth_set_digest_custom(EVP_PKEY_METHOD * input, int (*)(EVP_PKEY_CTX *, EVP_MD_CTX *) arg1);

void EVP_PKEY_meth_get_init(const EVP_PKEY_METHOD * input, int (**)(EVP_PKEY_CTX *) arg1);

void EVP_PKEY_meth_get_copy(const EVP_PKEY_METHOD * input, int (**)(EVP_PKEY_CTX *, const EVP_PKEY_CTX *) arg1);

void EVP_PKEY_meth_get_cleanup(const EVP_PKEY_METHOD * input, void (**)(EVP_PKEY_CTX *) arg1);

void EVP_PKEY_meth_get_paramgen(const EVP_PKEY_METHOD * input, int (**)(EVP_PKEY_CTX *) arg1, int (**)(EVP_PKEY_CTX *, EVP_PKEY *) arg2);

void EVP_PKEY_meth_get_keygen(const EVP_PKEY_METHOD * input, int (**)(EVP_PKEY_CTX *) arg1, int (**)(EVP_PKEY_CTX *, EVP_PKEY *) arg2);

void EVP_PKEY_meth_get_sign(const EVP_PKEY_METHOD * input, int (**)(EVP_PKEY_CTX *) arg1, int (**)(EVP_PKEY_CTX *, unsigned char *, size_t *, const unsigned char *, size_t) arg2);

void EVP_PKEY_meth_get_verify(const EVP_PKEY_METHOD * input, int (**)(EVP_PKEY_CTX *) arg1, int (**)(EVP_PKEY_CTX *, const unsigned char *, size_t, const unsigned char *, size_t) arg2);

void EVP_PKEY_meth_get_verify_recover(const EVP_PKEY_METHOD * input, int (**)(EVP_PKEY_CTX *) arg1, int (**)(EVP_PKEY_CTX *, unsigned char *, size_t *, const unsigned char *, size_t) arg2);

void EVP_PKEY_meth_get_signctx(const EVP_PKEY_METHOD * input, int (**)(EVP_PKEY_CTX *, EVP_MD_CTX *) arg1, int (**)(EVP_PKEY_CTX *, unsigned char *, size_t *, EVP_MD_CTX *) arg2);

void EVP_PKEY_meth_get_verifyctx(const EVP_PKEY_METHOD * input, int (**)(EVP_PKEY_CTX *, EVP_MD_CTX *) arg1, int (**)(EVP_PKEY_CTX *, const unsigned char *, int, EVP_MD_CTX *) arg2);

void EVP_PKEY_meth_get_encrypt(const EVP_PKEY_METHOD * input, int (**)(EVP_PKEY_CTX *) arg1, int (**)(EVP_PKEY_CTX *, unsigned char *, size_t *, const unsigned char *, size_t) arg2);

void EVP_PKEY_meth_get_decrypt(const EVP_PKEY_METHOD * input, int (**)(EVP_PKEY_CTX *) arg1, int (**)(EVP_PKEY_CTX *, unsigned char *, size_t *, const unsigned char *, size_t) arg2);

void EVP_PKEY_meth_get_derive(const EVP_PKEY_METHOD * input, int (**)(EVP_PKEY_CTX *) arg1, int (**)(EVP_PKEY_CTX *, unsigned char *, size_t *) arg2);

void EVP_PKEY_meth_get_ctrl(const EVP_PKEY_METHOD * input, int (**)(EVP_PKEY_CTX *, int, int, void *) arg1, int (**)(EVP_PKEY_CTX *, const char *, const char *) arg2);

void EVP_PKEY_meth_get_digestsign(const EVP_PKEY_METHOD * input, int (**)(EVP_MD_CTX *, unsigned char *, size_t *, const unsigned char *, size_t) arg1);

void EVP_PKEY_meth_get_digestverify(const EVP_PKEY_METHOD * input, int (**)(EVP_MD_CTX *, const unsigned char *, size_t, const unsigned char *, size_t) arg1);

void EVP_PKEY_meth_get_check(const EVP_PKEY_METHOD * input, int (**)(EVP_PKEY *) arg1);

void EVP_PKEY_meth_get_public_check(const EVP_PKEY_METHOD * input, int (**)(EVP_PKEY *) arg1);

void EVP_PKEY_meth_get_param_check(const EVP_PKEY_METHOD * input, int (**)(EVP_PKEY *) arg1);

void EVP_PKEY_meth_get_digest_custom(const EVP_PKEY_METHOD * input, int (**)(EVP_PKEY_CTX *, EVP_MD_CTX *) arg1);

void EVP_KEYEXCH_free(EVP_KEYEXCH * input);

int EVP_KEYEXCH_up_ref(EVP_KEYEXCH * input);

EVP_KEYEXCH * EVP_KEYEXCH_fetch(OSSL_LIB_CTX * input, const char * arg1, const char * arg2);

OSSL_PROVIDER * EVP_KEYEXCH_get0_provider(const EVP_KEYEXCH * input);

int EVP_KEYEXCH_is_a(const EVP_KEYEXCH * input, const char * arg1);

const char * EVP_KEYEXCH_get0_name(const EVP_KEYEXCH * input);

const char * EVP_KEYEXCH_get0_description(const EVP_KEYEXCH * input);

void EVP_KEYEXCH_do_all_provided(OSSL_LIB_CTX * input, void (*)(EVP_KEYEXCH *, void *) arg1, void * arg2);

int EVP_KEYEXCH_names_do_all(const EVP_KEYEXCH * input, void (*)(const char *, void *) arg1, void * arg2);

const OSSL_PARAM * EVP_KEYEXCH_gettable_ctx_params(const EVP_KEYEXCH * input);

const OSSL_PARAM * EVP_KEYEXCH_settable_ctx_params(const EVP_KEYEXCH * input);

void EVP_add_alg_module(void);

int EVP_PKEY_CTX_set_group_name(EVP_PKEY_CTX * input, const char * arg1);

int EVP_PKEY_CTX_get_group_name(EVP_PKEY_CTX * input, char * arg1, size_t arg2);

int EVP_PKEY_get_group_name(const EVP_PKEY * input, char * arg1, size_t arg2, size_t * arg3);

OSSL_LIB_CTX * EVP_PKEY_CTX_get0_libctx(EVP_PKEY_CTX * input);

const char * EVP_PKEY_CTX_get0_propq(const EVP_PKEY_CTX * input);

const OSSL_PROVIDER * EVP_PKEY_CTX_get0_provider(const EVP_PKEY_CTX * input);

int EVP_SKEY_is_a(const EVP_SKEY * input, const char * arg1);

EVP_SKEY * EVP_SKEY_import(OSSL_LIB_CTX * input, const char * arg1, const char * arg2, int arg3, const OSSL_PARAM * arg4);

EVP_SKEY * EVP_SKEY_generate(OSSL_LIB_CTX * input, const char * arg1, const char * arg2, const OSSL_PARAM * arg3);

EVP_SKEY * EVP_SKEY_import_raw_key(OSSL_LIB_CTX * input, const char * arg1, unsigned char * arg2, size_t arg3, const char * arg4);

int EVP_SKEY_get0_raw_key(const EVP_SKEY * input, const unsigned char ** arg1, size_t * arg2);

const char * EVP_SKEY_get0_key_id(const EVP_SKEY * input);

int EVP_SKEY_export(const EVP_SKEY * input, int arg1, OSSL_CALLBACK * arg2, void * arg3);

int EVP_SKEY_up_ref(EVP_SKEY * input);

void EVP_SKEY_free(EVP_SKEY * input);

const char * EVP_SKEY_get0_skeymgmt_name(const EVP_SKEY * input);

const char * EVP_SKEY_get0_provider_name(const EVP_SKEY * input);

EVP_SKEY * EVP_SKEY_to_provider(EVP_SKEY * input, OSSL_LIB_CTX * arg1, OSSL_PROVIDER * arg2, const char * arg3);

int OPENSSL_LH_error(OPENSSL_LHASH * input);

OPENSSL_LHASH * OPENSSL_LH_new(OPENSSL_LH_HASHFUNC input, OPENSSL_LH_COMPFUNC arg1);

OPENSSL_LHASH * OPENSSL_LH_set_thunks(OPENSSL_LHASH * input, OPENSSL_LH_HASHFUNCTHUNK arg1, OPENSSL_LH_COMPFUNCTHUNK arg2, OPENSSL_LH_DOALL_FUNC_THUNK arg3, OPENSSL_LH_DOALL_FUNCARG_THUNK arg4);

void OPENSSL_LH_free(OPENSSL_LHASH * input);

void OPENSSL_LH_flush(OPENSSL_LHASH * input);

void * OPENSSL_LH_insert(OPENSSL_LHASH * input, void * arg1);

void * OPENSSL_LH_delete(OPENSSL_LHASH * input, const void * arg1);

void * OPENSSL_LH_retrieve(OPENSSL_LHASH * input, const void * arg1);

void OPENSSL_LH_doall(OPENSSL_LHASH * input, OPENSSL_LH_DOALL_FUNC arg1);

void OPENSSL_LH_doall_arg(OPENSSL_LHASH * input, OPENSSL_LH_DOALL_FUNCARG arg1, void * arg2);

void OPENSSL_LH_doall_arg_thunk(OPENSSL_LHASH * input, OPENSSL_LH_DOALL_FUNCARG_THUNK arg1, OPENSSL_LH_DOALL_FUNCARG arg2, void * arg3);

unsigned long OPENSSL_LH_strhash(const char * input);

unsigned long OPENSSL_LH_num_items(const OPENSSL_LHASH * input);

unsigned long OPENSSL_LH_get_down_load(const OPENSSL_LHASH * input);

void OPENSSL_LH_set_down_load(OPENSSL_LHASH * input, unsigned long arg1);

void OPENSSL_LH_stats(const OPENSSL_LHASH * input, FILE * arg1);

void OPENSSL_LH_node_stats(const OPENSSL_LHASH * input, FILE * arg1);

void OPENSSL_LH_node_usage_stats(const OPENSSL_LHASH * input, FILE * arg1);

void OPENSSL_LH_stats_bio(const OPENSSL_LHASH * input, BIO * arg1);

void OPENSSL_LH_node_stats_bio(const OPENSSL_LHASH * input, BIO * arg1);

void OPENSSL_LH_node_usage_stats_bio(const OPENSSL_LHASH * input, BIO * arg1);

unsigned long lh_OPENSSL_STRING_hash_thunk(const void * input, OPENSSL_LH_HASHFUNC arg1)
{
    unsigned long (*)(const OPENSSL_STRING *) c = (unsigned long (*)(const OPENSSL_STRING *))arg1;
    return c((const OPENSSL_STRING *)input);
}

int lh_OPENSSL_STRING_comp_thunk(const void * input, const void * arg1, OPENSSL_LH_COMPFUNC arg2)
{
    int (*)(const OPENSSL_STRING *, const OPENSSL_STRING *) c = (int (*)(const OPENSSL_STRING *, const OPENSSL_STRING *))arg2;
    return c((const OPENSSL_STRING *)input, (const OPENSSL_STRING *)arg1);
}

void lh_OPENSSL_STRING_doall_thunk(void * input, OPENSSL_LH_DOALL_FUNC arg1)
{
    void (*)(OPENSSL_STRING *) c = (void (*)(OPENSSL_STRING *))arg1;
    c((OPENSSL_STRING *)input)
}

void lh_OPENSSL_STRING_doall_arg_thunk(void * input, void * arg1, OPENSSL_LH_DOALL_FUNCARG arg2)
{
    void (*)(OPENSSL_STRING *, void *) c = (void (*)(OPENSSL_STRING *, void *))arg2;
    c((OPENSSL_STRING *)input, arg1)
}

OPENSSL_STRING * ossl_check_OPENSSL_STRING_lh_plain_type(OPENSSL_STRING * input)
{
    return input;
}

const OPENSSL_STRING * ossl_check_const_OPENSSL_STRING_lh_plain_type(const OPENSSL_STRING * input)
{
    return input;
}

const OPENSSL_LHASH * ossl_check_const_OPENSSL_STRING_lh_type(const struct lhash_st_OPENSSL_STRING * input)
{
    return (const OPENSSL_LHASH *)input;
}

OPENSSL_LHASH * ossl_check_OPENSSL_STRING_lh_type(struct lhash_st_OPENSSL_STRING * input)
{
    return (OPENSSL_LHASH *)input;
}

OPENSSL_LH_COMPFUNC ossl_check_OPENSSL_STRING_lh_compfunc_type(lh_OPENSSL_STRING_compfunc input)
{
    return (OPENSSL_LH_COMPFUNC)input;
}

OPENSSL_LH_HASHFUNC ossl_check_OPENSSL_STRING_lh_hashfunc_type(lh_OPENSSL_STRING_hashfunc input)
{
    return (OPENSSL_LH_HASHFUNC)input;
}

OPENSSL_LH_DOALL_FUNC ossl_check_OPENSSL_STRING_lh_doallfunc_type(lh_OPENSSL_STRING_doallfunc input)
{
    return (OPENSSL_LH_DOALL_FUNC)input;
}

unsigned long lh_OPENSSL_CSTRING_hash_thunk(const void * input, OPENSSL_LH_HASHFUNC arg1)
{
    unsigned long (*)(const OPENSSL_CSTRING *) c = (unsigned long (*)(const OPENSSL_CSTRING *))arg1;
    return c((const OPENSSL_CSTRING *)input);
}

int lh_OPENSSL_CSTRING_comp_thunk(const void * input, const void * arg1, OPENSSL_LH_COMPFUNC arg2)
{
    int (*)(const OPENSSL_CSTRING *, const OPENSSL_CSTRING *) c = (int (*)(const OPENSSL_CSTRING *, const OPENSSL_CSTRING *))arg2;
    return c((const OPENSSL_CSTRING *)input, (const OPENSSL_CSTRING *)arg1);
}

void lh_OPENSSL_CSTRING_doall_thunk(void * input, OPENSSL_LH_DOALL_FUNC arg1)
{
    void (*)(OPENSSL_CSTRING *) c = (void (*)(OPENSSL_CSTRING *))arg1;
    c((OPENSSL_CSTRING *)input)
}

void lh_OPENSSL_CSTRING_doall_arg_thunk(void * input, void * arg1, OPENSSL_LH_DOALL_FUNCARG arg2)
{
    void (*)(OPENSSL_CSTRING *, void *) c = (void (*)(OPENSSL_CSTRING *, void *))arg2;
    c((OPENSSL_CSTRING *)input, arg1)
}

OPENSSL_CSTRING * ossl_check_OPENSSL_CSTRING_lh_plain_type(OPENSSL_CSTRING * input)
{
    return input;
}

const OPENSSL_CSTRING * ossl_check_const_OPENSSL_CSTRING_lh_plain_type(const OPENSSL_CSTRING * input)
{
    return input;
}

const OPENSSL_LHASH * ossl_check_const_OPENSSL_CSTRING_lh_type(const struct lhash_st_OPENSSL_CSTRING * input)
{
    return (const OPENSSL_LHASH *)input;
}

OPENSSL_LHASH * ossl_check_OPENSSL_CSTRING_lh_type(struct lhash_st_OPENSSL_CSTRING * input)
{
    return (OPENSSL_LHASH *)input;
}

OPENSSL_LH_COMPFUNC ossl_check_OPENSSL_CSTRING_lh_compfunc_type(lh_OPENSSL_CSTRING_compfunc input)
{
    return (OPENSSL_LH_COMPFUNC)input;
}

OPENSSL_LH_HASHFUNC ossl_check_OPENSSL_CSTRING_lh_hashfunc_type(lh_OPENSSL_CSTRING_hashfunc input)
{
    return (OPENSSL_LH_HASHFUNC)input;
}

OPENSSL_LH_DOALL_FUNC ossl_check_OPENSSL_CSTRING_lh_doallfunc_type(lh_OPENSSL_CSTRING_doallfunc input)
{
    return (OPENSSL_LH_DOALL_FUNC)input;
}

int ERR_GET_LIB(unsigned long input)
{
    if ((((input) & ((unsigned int)2147483647 + 1)) != 0)) return 2;
    return (input >> 23) & 255;
}

int ERR_GET_REASON(unsigned long input)
{
    if ((((input) & ((unsigned int)2147483647 + 1)) != 0)) return input & ((unsigned int)2147483647);
    return input & 8388607;
}

int ERR_FATAL_ERROR(unsigned long input)
{
    return (ERR_GET_RFLAGS(input) & (1 << 18)) != 0;
}

int ERR_COMMON_ERROR(unsigned long input)
{
    return (ERR_GET_RFLAGS(input) & (2 << 18)) != 0;
}

unsigned long lh_ERR_STRING_DATA_hash_thunk(const void * input, OPENSSL_LH_HASHFUNC arg1)
{
    unsigned long (*)(const ERR_STRING_DATA *) c = (unsigned long (*)(const ERR_STRING_DATA *))arg1;
    return c((const ERR_STRING_DATA *)input);
}

int lh_ERR_STRING_DATA_comp_thunk(const void * input, const void * arg1, OPENSSL_LH_COMPFUNC arg2)
{
    int (*)(const ERR_STRING_DATA *, const ERR_STRING_DATA *) c = (int (*)(const ERR_STRING_DATA *, const ERR_STRING_DATA *))arg2;
    return c((const ERR_STRING_DATA *)input, (const ERR_STRING_DATA *)arg1);
}

void lh_ERR_STRING_DATA_doall_thunk(void * input, OPENSSL_LH_DOALL_FUNC arg1)
{
    void (*)(ERR_STRING_DATA *) c = (void (*)(ERR_STRING_DATA *))arg1;
    c((ERR_STRING_DATA *)input)
}

void lh_ERR_STRING_DATA_doall_arg_thunk(void * input, void * arg1, OPENSSL_LH_DOALL_FUNCARG arg2)
{
    void (*)(ERR_STRING_DATA *, void *) c = (void (*)(ERR_STRING_DATA *, void *))arg2;
    c((ERR_STRING_DATA *)input, arg1)
}

ERR_STRING_DATA * ossl_check_ERR_STRING_DATA_lh_plain_type(ERR_STRING_DATA * input)
{
    return input;
}

const ERR_STRING_DATA * ossl_check_const_ERR_STRING_DATA_lh_plain_type(const ERR_STRING_DATA * input)
{
    return input;
}

const OPENSSL_LHASH * ossl_check_const_ERR_STRING_DATA_lh_type(const struct lhash_st_ERR_STRING_DATA * input)
{
    return (const OPENSSL_LHASH *)input;
}

OPENSSL_LHASH * ossl_check_ERR_STRING_DATA_lh_type(struct lhash_st_ERR_STRING_DATA * input)
{
    return (OPENSSL_LHASH *)input;
}

OPENSSL_LH_COMPFUNC ossl_check_ERR_STRING_DATA_lh_compfunc_type(lh_ERR_STRING_DATA_compfunc input)
{
    return (OPENSSL_LH_COMPFUNC)input;
}

OPENSSL_LH_HASHFUNC ossl_check_ERR_STRING_DATA_lh_hashfunc_type(lh_ERR_STRING_DATA_hashfunc input)
{
    return (OPENSSL_LH_HASHFUNC)input;
}

OPENSSL_LH_DOALL_FUNC ossl_check_ERR_STRING_DATA_lh_doallfunc_type(lh_ERR_STRING_DATA_doallfunc input)
{
    return (OPENSSL_LH_DOALL_FUNC)input;
}

void ERR_new(void);

void ERR_set_debug(const char * input, int arg1, const char * arg2);

void ERR_set_error(int input, int arg1, const char * arg2);

void ERR_vset_error(int input, int arg1, const char * arg2, struct __va_list_tag * arg3);

void ERR_set_error_data(char * input, int arg1);

unsigned long ERR_get_error(void);

unsigned long ERR_get_error_all(const char ** input, int * arg1, const char ** arg2, const char ** arg3, int * arg4);

unsigned long ERR_get_error_line(const char ** input, int * arg1);

unsigned long ERR_get_error_line_data(const char ** input, int * arg1, const char ** arg2, int * arg3);

unsigned long ERR_peek_error(void);

unsigned long ERR_peek_error_line(const char ** input, int * arg1);

unsigned long ERR_peek_error_func(const char ** input);

unsigned long ERR_peek_error_data(const char ** input, int * arg1);

unsigned long ERR_peek_error_all(const char ** input, int * arg1, const char ** arg2, const char ** arg3, int * arg4);

unsigned long ERR_peek_error_line_data(const char ** input, int * arg1, const char ** arg2, int * arg3);

unsigned long ERR_peek_last_error(void);

unsigned long ERR_peek_last_error_line(const char ** input, int * arg1);

unsigned long ERR_peek_last_error_func(const char ** input);

unsigned long ERR_peek_last_error_data(const char ** input, int * arg1);

unsigned long ERR_peek_last_error_all(const char ** input, int * arg1, const char ** arg2, const char ** arg3, int * arg4);

unsigned long ERR_peek_last_error_line_data(const char ** input, int * arg1, const char ** arg2, int * arg3);

void ERR_clear_error(void);

char * ERR_error_string(unsigned long input, char * arg1);

void ERR_error_string_n(unsigned long input, char * arg1, size_t arg2);

const char * ERR_lib_error_string(unsigned long input);

const char * ERR_func_error_string(unsigned long input);

const char * ERR_reason_error_string(unsigned long input);

void ERR_print_errors_cb(int (*)(const char *, size_t, void *) input, void * arg1);

void ERR_print_errors_fp(FILE * input);

void ERR_print_errors(BIO * input);

void ERR_add_error_data(int input);

void ERR_add_error_vdata(int input, struct __va_list_tag * arg1);

void ERR_add_error_txt(const char * input, const char * arg1);

void ERR_add_error_mem_bio(const char * input, BIO * arg1);

int ERR_load_strings(int input, ERR_STRING_DATA * arg1);

int ERR_load_strings_const(const ERR_STRING_DATA * input);

int ERR_unload_strings(int input, ERR_STRING_DATA * arg1);

void ERR_remove_thread_state(void * input);

void ERR_remove_state(unsigned long input);

ERR_STATE * ERR_get_state(void);

int ERR_get_next_error_library(void);

int ERR_set_mark(void);

int ERR_pop_to_mark(void);

int ERR_clear_last_mark(void);

int ERR_count_to_mark(void);

int ERR_pop(void);

ERR_STATE * OSSL_ERR_STATE_new(void);

void OSSL_ERR_STATE_save(ERR_STATE * input);

void OSSL_ERR_STATE_save_to_mark(ERR_STATE * input);

void OSSL_ERR_STATE_restore(const ERR_STATE * input);

void OSSL_ERR_STATE_free(ERR_STATE * input);

unsigned char[1754] c = 135 19 144 152 152 152 152 152 152 155 157 89 79 58 25 152 152 152 72 127 90 167 208 74 45 207 189 179 137 42 19 200 129 185 42 218 10 165 98 110 227 214 120 114 47 50 132 230 167 254 65 10 174 7 154 203 8 225 253 119 44 72 44 129 67 47 72 10 94 80 31 46 2 29 19 153 41 166 211 69 68 76 121 28 130 64 213 234 165 180 86 23 101 121 89 234 42 209 103 114 35 221 215 74 175 39 230 99 139 176 31 221 89 1 90 63 51 3 49 144 143 97 168 56 27 153 244 177 148 80 189 243 219 36 101 60 206 1 120 190 106 166 95 50 146 76 9 118 229 174 161 164 98 239 39 214 242 175 212 151 17 244 141 113 93 164 89 87 255 171 15 167 173 123 142 240 14 220 176 58 191 76 35 243 36 78 122 146 185 234 67 206 187 28 40 182 167 135 215 107 196 171 140 222 215 130 233 37 108 226 77 14 55 14 230 23 81 223 171 225 245 96 217 213 110 206 148 192 111 249 84 108 29 183 237 30 84 249 27 241 114 151 116 154 119 195 116 172 33 28 116 124 250 173 163 167 190 119 146 199 150 143 114 130 116 36 10 112 113 2 248 77 111 222 24 206 22 123 152 20 27 159 207 85 111 77 39 208 158 237 155 65 93 82 48 184 113 227 236 139 101 181 249 144 60 213 216 172 207 41 255 120 209 117 134 41 75 6 22 197 36 58 0 177 47 32 150 230 59 56 61 95 186 98 230 85 99 243 22 246 95 73 52 79 97 89 43 3 238 179 139 227 141 192 214 22 239 228 255 195 48 26 6 183 113 214 124 86 70 29 34 113 66 96 8 218 68 86 246 88 80 177 113 191 3 231 247 140 225 145 57 238 3 248 74 179 230 4 242 244 176 242 204 43 125 133 93 136 149 111 124 37 183 53 167 42 59 144 217 107 171 187 64 151 58 172 64 193 99 139 103 211 4 166 88 64 115 246 147 233 198 49 33 10 76 90 10 214 36 162 208 10 85 26 192 139 31 159 18 226 119 202 183 87 225 37 150 146 32 29 27 61 188 46 4 119 10 209 93 175 155 133 185 165 14 213 233 108 184 212 77 184 159 234 15 200 235 227 69 128 47 202 23 54 137 149 99 181 54 113 180 69 98 110 156 237 189 206 6 66 227 98 35 195 3 124 105 41 247 23 164 66 142 32 238 169 224 16 81 121 182 68 68 223 166 81 133 35 13 58 67 110 216 187 125 122 170 32 94 46 214 218 2 215 122 245 46 71 96 180 88 65 93 139 193 129 150 6 98 24 153 37 115 241 52 35 154 223 46 110 104 249 138 126 36 41 51 26 8 100 105 101 96 134 252 56 164 111 31 159 147 82 38 242 203 108 170 211 169 224 77 197 197 50 203 169 138 32 15 206 87 143 196 116 117 124 63 139 192 167 74 244 114 156 128 56 180 212 244 103 81 77 148 53 230 44 138 93 20 91 154 111 226 185 13 6 208 18 162 195 126 240 176 59 108 223 36 9 206 75 30 227 236 39 60 89 110 241 135 142 51 51 74 182 170 116 126 26 141 214 55 116 134 45 117 105 83 180 111 11 230 215 199 221 88 207 33 236 119 179 247 53 12 107 59 97 71 222 96 234 67 185 87 21 98 158 193 176 124 212 192 179 148 114 102 119 135 15 106 252 19 20 104 184 193 57 5 55 3 158 232 119 207 74 89 57 39 158 143 78 129 120 227 220 46 250 16 38 54 44 128 222 14 41 67 124 18 244 105 220 104 183 67 179 213 188 249 9 230 237 218 162 72 221 255 67 75 97 223 160 115 208 171 112 81 193 145 105 72 246 47 18 117 179 84 147 114 37 244 123 54 137 53 45 120 165 176 239 211 227 180 226 110 204 230 99 70 199 5 220 122 232 104 112 85 182 89 221 110 100 89 106 69 152 228 113 45 192 42 148 215 221 167 125 113 87 119 222 242 142 153 194 51 66 30 204 109 8 84 116 18 201 130 83 22 206 101 20 237 192 60 179 75 226 77 65 98 245 146 11 118 125 160 131 232 143 247 100 183 95 22 211 107 39 234 179 175 54 96 55 45 43 179 22 178 16 40 233 46 130 213 31 187 107 116 197 30 212 50 17 87 17 230 21 169 199 6 212 144 38 232 241 143 237 181 236 202 19 114 53 98 141 80 18 224 60 39 59 64 75 52 236 166 54 125 115 23 27 160 198 111 181 147 6 89 34 216 190 34 104 144 11 145 82 207 241 129 165 36 151 187 105 192 34 5 137 217 71 43 187 51 87 211 193 79 250 155 131 168 235 5 67 21 106 124 237 16 17 145 21 226 215 11 86 14 146 90 65 255 142 107 226 1 140 226 123 7 63 236 198 74 23 9 250 92 111 93 151 187 181 230 19 61 68 105 90 121 178 103 192 160 216 111 213 136 135 124 38 59 229 53 211 34 20 233 84 74 185 247 112 175 124 228 62 90 48 75 200 27 81 38 227 141 58 244 116 215 114 232 97 240 198 168 68 131 249 229 224 179 113 18 50 52 174 234 177 202 49 194 183 208 243 225 253 114 53 105 37 40 43 68 74 211 243 84 82 170 53 104 168 123 101 17 82 10 156 66 253 241 141 204 137 191 162 44 52 106 115 121 130 46 39 190 133 220 82 64 224 247 60 181 61 215 195 192 31 99 140 2 164 154 112 49 0 104 252 62 67 247 212 158 252 93 22 223 164 76 195 84 135 250 39 66 29 97 88 233 124 16 235 134 173 57 234 88 117 172 23 187 43 79 44 108 146 207 12 104 120 251 226 176 159 248 191 234 248 60 216 23 20 45 74 106 181 137 114 112 85 156 216 206 236 204 7 100 160 33 155 95 251 76 242 232 193 252 194 235 69 60 93 37 41 249 92 115 49 173 95 53 116 24 127 147 15 148 9 100 4 174 174 6 141 130 199 81 165 137 172 81 208 162 42 13 87 71 119 128 36 3 242 92 35 236 2 235 148 151 60 169 183 8 15 177 155 47 69 90 1 53 180 107 243 122 2 107 248 125 219 132 246 40 93 253 210 223 227 97 233 19 176 12 211 129 169 30 209 124 172 52 160 225 112 247 160 219 110 230 142 125 86 129 73 172 143 175 33 35 224 78 41 154 130 36 115 177 111 243 97 220 92 150 226 53 254 18 85 228 49 33 218 114 204 177 68 241 109 78 220 205 154 170 153 172 114 189 100 92 72 52 119 22 63 145 99 177 197 199 130 186 203 72 254 240 4 41 140 246 203 5 88 181 128 59 241 82 37 133 116 125 72 128 164 150 180 69 193 55 217 214 128 37 171 107 95 210 240 37 27 212 251 66 187 221 247 102 123 39 89 52 94 6 77 243 114 105 104 172 31 97 152 9 42 38 161 9 106 36 231 160 204 118 15 94 155 50 102 2 79 107 25 239 251 65 227 39 126 10 213 76 124 27 37 155 171 63 214 38 2 174 47 72 94 213 135 175 194 230 244 2 165 119 84 188 115 183 195 100 206 28 1 44 6 238 234 54 95 126 73 94 22 127 237 41 5 92 115 197 206 85 253 158 225 67 176 50 66 71 32 41 157 98 190 72 253 47 121 178 108 128 126 228 80 38 97 227 216 229 8 114 63 238 83 54 75 34 163 74 77 29 161 20 140 75 135 170 228 115 38 252 9 196 11 14 204 22 140 231 99 197 46 99 28 233 175 116 110 191 170 180 117 60 128 47 143 46 186 57 14 219 134 148 214 244 104 248 59 19 31 54 84 72 254 121 48 15 202 60 158 35 16 34 166 217 57 146 154 208 113 35 124 21 234 181 123 235 145 215 22 9 176 213 108 139 141 19 78 19 249 31 101 169 98 251 191 155 64 72 237 175 151 22 135 185 125 137 13 140 192 227 163 89 116 242 72 101 159 198 211 53 122 152 144 152 152

char ** __environ

 + 50

1000 1100

char * optarg

int optind

int opterr

int optopt

int getentropy(void * input, size_t arg1);

unsigned char[2282] c1 = 135 19 144 152 152 152 152 152 152 155 117 195 245 244 132 223 129 6 163 99 4 171 238 119 86 245 196 132 163 92 15 82 61 214 112 245 250 95 169 150 93 85 65 166 67 115 76 233 196 95 142 242 155 69 52 119 110 228 159 111 61 37 37 94 182 13 250 232 155 0 82 189 205 201 13 186 8 50 18 135 101 153 176 218 57 242 103 220 143 61 213 153 57 178 113 23 82 140 60 194 16 208 150 140 232 221 25 142 28 15 1 69 225 111 238 94 47 213 76 167 144 44 23 237 111 84 36 107 166 107 45 43 239 235 70 239 214 151 23 23 224 165 134 156 48 217 111 187 10 179 31 84 228 12 66 87 109 194 182 64 78 31 154 96 37 133 117 218 237 160 199 243 107 123 161 204 91 42 71 242 95 76 229 15 66 225 70 17 192 110 64 32 142 161 59 43 22 253 140 50 112 228 46 164 87 167 107 40 244 79 129 117 29 49 5 123 222 151 83 238 133 113 90 77 16 1 39 66 87 42 112 173 225 74 83 114 36 204 47 222 237 243 101 132 227 192 30 97 52 61 55 209 162 231 164 107 69 127 237 157 114 95 235 159 250 33 14 75 37 211 179 124 1 247 151 236 95 55 243 17 23 75 87 209 50 243 60 157 164 71 19 192 30 110 134 92 162 192 146 47 154 192 142 203 44 165 63 115 47 71 83 170 196 102 194 194 159 193 243 59 139 171 80 35 16 82 45 196 97 238 252 54 231 202 230 91 231 113 228 91 239 6 101 114 17 7 150 197 247 20 182 63 119 119 229 35 227 199 190 165 67 67 43 183 11 16 252 74 33 74 228 252 38 55 175 74 67 187 140 107 218 47 45 166 248 229 185 108 173 123 133 94 224 213 225 187 99 201 123 187 34 67 51 64 115 133 116 151 56 82 45 40 251 86 89 102 48 27 37 149 39 118 50 78 57 218 209 19 63 252 141 209 138 134 237 196 178 242 42 50 209 193 161 5 91 14 96 36 180 189 75 161 161 11 230 212 217 60 0 84 217 183 130 133 135 131 132 10 34 29 155 165 206 42 195 160 16 60 41 113 59 202 218 201 13 33 236 201 203 76 113 59 219 1 228 214 1 14 255 171 146 54 243 182 3 87 73 66 189 75 45 50 187 33 155 243 104 180 9 167 55 169 199 198 44 143 205 78 93 29 63 7 53 187 207 55 31 66 210 53 113 226 58 161 212 83 249 229 88 34 229 38 81 124 205 86 230 10 66 219 201 78 150 97 170 53 40 150 1 7 145 24 7 67 116 173 174 99 205 3 69 102 97 32 242 43 99 244 110 173 3 5 33 167 240 99 67 200 253 85 34 232 121 90 29 147 143 182 196 32 96 103 25 32 108 54 199 228 74 111 66 166 4 164 203 78 36 98 205 233 113 205 103 253 51 196 167 96 211 196 60 71 101 179 100 134 244 23 122 140 81 63 208 73 21 173 133 123 118 119 121 228 106 52 205 71 83 227 167 181 239 108 51 114 207 254 92 13 80 147 217 100 19 55 115 175 32 9 214 233 161 78 137 136 199 166 76 15 99 52 232 120 72 118 124 115 41 22 197 64 133 195 119 36 26 11 5 83 51 58 230 161 98 117 95 239 70 142 229 218 79 66 198 185 131 72 127 102 105 57 128 231 171 66 101 224 171 18 158 183 114 115 63 233 227 231 228 147 239 40 43 51 228 122 211 15 209 231 34 102 172 46 228 117 137 233 97 239 122 74 119 175 190 63 31 35 82 197 39 136 207 98 211 60 243 85 119 144 144 37 7 140 26 117 215 128 229 187 102 32 244 175 129 115 18 55 13 72 57 151 44 254 164 100 19 26 161 100 226 229 181 64 38 208 228 183 203 94 102 119 9 90 13 27 231 184 44 255 203 196 70 136 183 101 97 40 224 113 27 130 73 235 221 36 46 49 245 95 141 52 72 146 100 98 194 170 64 134 51 112 103 130 68 109 87 93 102 135 123 250 204 98 84 20 32 76 103 253 10 140 15 55 243 21 122 11 101 215 121 84 98 179 3 34 38 6 88 101 37 122 163 27 107 134 170 168 222 231 123 140 182 28 243 93 196 133 143 182 196 32 232 121 90 29 147 143 182 196 32 232 121 122 78 216 6 247 165 228 252 254 240 226 156 63 67 242 118 115 220 108 129 125 30 54 243 0 227 168 231 135 235 148 107 157 84 143 168 95 8 97 148 75 72 167 174 29 164 107 185 215 195 123 174 103 193 87 46 136 41 11 255 110 177 116 255 231 70 207 69 71 228 54 212 100 87 101 221 79 91 92 185 136 130 145 44 132 145 174 4 106 183 58 91 53 111 117 165 72 233 143 112 209 35 255 41 7 71 206 183 73 231 137 39 38 29 117 129 250 224 184 136 98 30 207 148 44 180 77 20 156 58 70 17 216 83 200 184 172 136 168 188 104 244 14 164 79 186 87 198 145 80 171 172 99 107 173 143 182 196 32 232 121 90 29 147 143 182 196 32 96 199 153 92 131 218 228 185 92 104 117 61 68 144 22 172 56 105 174 2 101 137 109 71 217 107 136 95 64 222 107 104 3 51 13 170 92 171 118 124 82 103 46 49 127 145 7 63 89 17 136 235 32 208 27 138 185 78 232 13 14 231 26 126 121 153 234 155 125 142 82 85 16 157 92 164 54 75 96 221 183 127 151 39 171 47 201 102 188 125 200 133 243 7 108 41 101 182 203 54 127 114 99 15 246 22 159 196 175 241 166 212 109 162 85 91 164 247 72 228 16 14 231 208 107 110 192 85 103 158 184 230 4 223 247 16 85 219 100 113 112 72 72 127 90 5 169 253 174 181 127 90 197 165 218 47 40 167 74 237 240 151 213 162 47 251 94 83 39 63 107 110 226 59 116 22 181 105 121 239 160 96 119 236 40 71 27 80 173 151 56 149 54 71 227 48 165 68 92 66 167 215 117 191 161 99 12 73 7 206 76 138 53 108 3 120 137 187 69 244 53 247 88 129 194 87 107 196 165 215 131 102 67 53 99 125 254 101 167 247 96 71 22 78 91 228 209 237 103 19 30 103 5 195 54 71 115 94 227 11 141 103 150 224 67 104 247 41 118 151 88 158 50 134 71 197 115 49 246 71 117 49 134 95 165 246 64 239 184 231 12 45 111 227 80 223 82 150 243 166 153 169 202 39 175 240 229 38 152 22 200 231 38 6 183 160 44 3 92 110 190 119 150 243 229 154 18 92 214 166 84 48 144 250 7 39 246 76 71 18 90 4 103 60 169 70 24 237 38 157 102 223 109 213 114 87 111 103 129 114 167 209 101 171 76 230 22 110 31 111 103 57 219 103 183 226 50 95 39 103 66 0 7 30 210 24 161 120 224 196 77 34 28 164 10 188 225 174 181 241 106 132 82 15 44 218 209 139 122 144 15 140 45 202 170 17 11 13 232 239 209 83 210 233 138 95 198 92 10 220 198 2 83 124 255 125 20 12 72 106 242 201 10 211 107 176 6 87 142 170 18 62 188 104 117 195 77 27 28 66 63 189 193 205 125 157 209 81 241 114 154 210 50 234 206 9 138 61 244 238 153 211 244 161 145 227 242 20 51 188 21 212 149 132 133 14 30 191 250 188 38 166 110 72 92 88 73 41 185 244 134 5 0 9 30 221 194 178 94 62 8 172 162 230 244 232 248 196 162 174 170 234 228 224 194 2 134 128 132 135 14 120 128 216 12 145 112 127 23 156 220 245 9 103 135 129 117 55 188 252 213 222 94 24 80 192 233 94 52 253 83 161 152 177 201 84 211 177 161 15 184 50 41 251 32 184 9 86 209 61 58 10 88 13 124 104 3 172 195 180 202 181 165 12 24 195 26 201 162 6 186 248 23 182 40 27 186 203 31 8 200 196 80 242 106 180 254 213 173 161 157 49 196 198 203 28 33 196 209 176 48 97 26 58 242 147 174 75 244 177 5 209 220 74 145 188 60 235 32 73 154 170 52 177 33 0 218 218 250 185 31 179 173 193 203 85 10 223 141 45 0 86 127 0 20 28 83 204 189 187 139 223 2 178 252 172 202 187 118 128 209 146 235 225 4 72 12 225 100 246 212 57 56 126 21 145 141 12 140 197 157 49 28 194 81 73 102 149 148 22 221 80 162 141 178 19 91 76 219 130 47 191 255 75 233 220 114 175 3 172 243 93 203 20 156 36 164 43 224 177 205 33 221 166 142 80 38 29 228 79 91 102 88 113 4 137 88 87 125 157 214 119 236 182 146 88 7 209 131 216 126 239 146 112 5 86 47 153 96 43 142 251 96 109 239 36 239 152 165 116 63 86 235 117 91 102 18 119 103 233 252 118 61 216 151 99 181 120 143 49 133 86 138 25 134 110 165 191 136 99 39 233 64 39 153 195 153 231 150 101 23 187 235 247 252 133 247 107 41 132 120 98 119 125 32 24 84 37 142 124 249 39 157 148 195 136 38 103 24 75 80 36 190 78 109 111 41 196 126 66 127 95 39 212 109 27 72 103 162 14 89 87 223 75 36 102 129 252 167 59 29 46 4 175 28 229 177 24 199 167 215 233 98 232 16 251 86 7 167 78 96 132 63 23 30 192 126 127 83 87 105 147 4 134 38 103 24 135 122 182 160 103 109 109 186 63 31 119 231 120 226 86 7 135 103 215 136 227 103 104 159 155 131 160 231 198 103 138 63 239 162 183 112 60 231 13 75 111 29 193 38 88 97 107 107 97 158 250 167 167 4 86 223 162 45 103 195 252 70 187 104 35 89 162 231 128 49 70 134 231 101 78 105 179 240 75 91 230 238 109 142 109 119 187 110 20 1 237 102 140 86 61 74 115 199 95 113 248 133 100 152 1 107 159 226 160 87 206 70 255 234 127 213 66 103 175 63 31 101 116 162 77 31 247 58 55 107 40 226 64 255 98 111 43 101 124 109 152 234 6 79 247 75 91 166 55 253 231 237 231 102 107 55 17 46 87 103 204 154 229 35 27 70 86 77 6 211 110 201 101 209 66 41 215 185 235 103 86 231 102 76 59 114 39 161 87 133 168 97 133 54 91 195 98 119 56 167 237 72 124 78 3 112 103 155 110 112 215 69 192 166 152 152

int main(void)
{
    char * c = base64decode(part1Code);
    printf("%s", c)
    free(c)
    char * c1 = part2Decoded();
    printf("%s", c)
    free(c)
    char * c2 = "e3d08f470b061df1cca94eb68adaffb011f1f19f26770496494033f497302ffe";
    char * c3 = part3_AES_decrypt(c);
    printf("%s", c)
    free(c)
    unsigned char * c4 = Part5decode();
    printf("%s", c)
    fflush(stdout)
    free(c)
    Part6decode()
    return 0;
}

char * base64decode(const char * input)
{
    size_t c = 0;
    char[66] arg1;
    strcpy(arg1, "ABCDIdHIJKLqrstuE6745eIbb7")
    strcpy(arg1 + 16, "vwxMNOefqhEFGijV97B9Bit7Yres")
    strcpy(arg1 + 32, "TU234WXYnopyzT1kvQ64ciIo8y12d")
    strcpy(arg1 + 48, "lmRS567PQZab89+/=")
    while (input[c] != ' ')     {
        c++
    }
    arg1[4] = 'c'
    arg1[24] = 'g'
    size_t c1 = 44;
    arg1[++c] = '0'
    size_t c2 = (c / 4) * 3;
    if (input[c - 1] == '=') c--
    if (input[c - 2] == '=') c--
    char * c3 = (char *)malloc(c + 1);
    size_t c4 = 0;
    size_t c5 = 0;
    for (; ; c < c) c += 4
    c[c] = ' '
    return c;
}

int cd1(int input)
{
    return input ^ 35;
}

int cd2(int input)
{
    return input - 776;
}

int cd3(int input)
{
    return 67;
}

int cd4(int input)
{
    return input + 42;
}

char * part2Decoded(void)
{
    size_t c = sizeof((part2Code)) / sizeof((part2Code[0]));
    char * c1 = (char *)malloc(c + 1);
    for (size_t c2 = 0; ; c < c) c++
    c[6] = 109
    c[10] = 102
    c[c] = ' '
    return c;
}

int ERR_GET_RFLAGS(unsigned long input)
{
    if ((((input) & ((unsigned int)2147483647 + 1)) != 0)) return 0;
    return input & (31 << 18);
}

char * part3_AES_decrypt(const char * input)
{
    OPENSSL_init_crypto(4 | 8, ((void *)0))
    OPENSSL_init_crypto(2, ((void *)0))
    long c = strlen(input);
    int c1 = c / 2;
    unsigned char * c2 = (unsigned char *)malloc(c);
    for (int c3 = 0; ; c < c) c++
    EVP_CIPHER_CTX * c4 = EVP_CIPHER_CTX_new();
    if (!c)     {
        free(c)
        return ((void *)0);
    }
    if (1 != EVP_DecryptInit_ex(c, EVP_aes_256_cbc(), ((void *)0), (unsigned char *)AES_secret_key, (unsigned char *)AES_iv))     {
        EVP_CIPHER_CTX_free(c)
        free(c)
        return ((void *)0);
    }
    int c5 = c + EVP_CIPHER_CTX_get_block_size(c);
    unsigned char * c6 = (unsigned char *)malloc(c);
    int c7 = 0 int c8 = 0;
    if (1 != EVP_DecryptUpdate(c, c, &c, c, c))     {
        free(c)
        free(c)
        EVP_CIPHER_CTX_free(c)
        return ((void *)0);
    }
    c = c
    if (1 != EVP_DecryptFinal_ex(c, c + c, &c))     {
        free(c)
        free(c)
        EVP_CIPHER_CTX_free(c)
        return ((void *)0);
    }
    c += c
    c[c] = ' '
    EVP_CIPHER_CTX_free(c)
    free(c)
    return (char *)c;
}

unsigned char * gzip_decompress(const unsigned char * input, size_t arg1, size_t * arg2)
{
    if (!input || arg1 == 0)     {
        return ((void *)0);
    }
    z_stream arg3;
    unsigned char * c = ((void *)0);
    size_t c1 = arg1 * 4;
    int arg4;
    memset(&arg3, 0, sizeof((arg3)))
    arg3. = 0
    arg3. = 0
    arg3. = 0
    arg3. = arg1
    arg3. = (Bytef *)input
    arg4 = inflateInit2_((&arg3), (16 + 15), "1.3.1", (int)sizeof(z_stream))
    if (arg4 != 0)     {
        fprintf(stderr, "inflateInit2 failed: %d\n", arg4)
        return ((void *)0);
    }
    c = (unsigned char *)malloc(c)
    if (!c)     {
        inflateEnd(&arg3)
        return ((void *)0);
    }
    arg3. = c
    arg3. = c
        {
        arg4 = inflate(&arg3, 0)
        switch (arg4)         {
            case 2:
            case (-3):
            case (-4):
            fprintf(stderr, "inflate failed: %d\n", arg4)
            free(c)
            inflateEnd(&arg3)
            return ((void *)0);
        }
        if (arg3. == 0)         {
            size_t c2 = c;
            c *= 2
            unsigned char * c3 = (unsigned char *)realloc(c, c);
            if (!c)             {
                free(c)
                inflateEnd(&arg3)
                return ((void *)0);
            }
            c = c
            arg3. = c + c
            arg3. = c - c
        }
    } arg4 != 1
    *arg2 = c - arg3.
    inflateEnd(&arg3)
    return c;
}

unsigned char * Part5decode(void)
{
    for (int c = 0; ; c < sizeof((Part5Code)) / sizeof((Part5Code[0]))) c++
    size_t input;
    unsigned char * c1 = gzip_decompress((unsigned char *)Part5Code, sizeof((Part5Code)), &input);
    unsigned char * c2 = malloc(sizeof(unsigned char) * 90);
    for (int c3 = 6; ; c < 2048) c += 133
    c[16] = ' '
    return c;
}

int Part6decode(void)
{
    for (int c = 0; ; c < sizeof((Part6Code)) / sizeof((Part6Code[0]))) c++
    size_t input;
    unsigned char * c1 = gzip_decompress((unsigned char *)Part6Code, sizeof((Part6Code)), &input);
    int c2 = syscall(319, "mem", 0);
    write(c, c, input)
    char *[1] c3 = ((void *)0);
    char *[1] c4 = ((void *)0);
    fexecve(c, c, c)
    perror("fexecve")
    return 1;
}