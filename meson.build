project('roo_code_2026', 'c', version : '3.54.0', default_options : ['c_std=c11', 'warning_level=3'])

c = meson.get_compiler('c')
deps = [dependency('dl')]

executable('roo_code_2026', 'bin/main.c', 'src/events.c', 'src/options.c', dependencies : deps, install : true)
