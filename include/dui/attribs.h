#ifndef DUI_ATTRIBS_H
#define DUI_ATTRIBS_H

#if defined(DUI_STATIC) /* If including headers for, building, or linking to the static library */
	#define DUI_API
	#if !defined(_WIN32)
		#define DUI_INTERNAL __attribute__((visibility("hidden")))
	#else
		#define DUI_INTERNAL
	#endif
#else /* If including headers for, building, or linking to the dynamic library */
	#if !defined(_WIN32) /* If using a sane OS */
		#define DUI_API
		#define DUI_INTERNAL __attribute__((visibility("hidden")))
	#elif !defined(_MSC_VER) /* If using a sane compiler for an insane OS */
		#if defined(DUI_DYNAMIC) /* If building the dynamic library */
			#define DUI_API __attribute__((dllexport))
		#else /* If including headers for or linking to dynamic library */
			#define DUI_API __attribute__((dllimport))
		#endif
		#define DUI_INTERNAL __attribute__((visibility("hidden")))
	#else /* If all hope is lost */
		#if defined(DUI_DYNAMIC)
			#define DUI_API __declspec(dllexport)
		#else
			#define DUI_API __declspec(dllimport)
		#endif
		#define DUI_INTERNAL
	#endif
#endif

#if defined(DUIB_INTERNAL)

#else
#endif

#endif
