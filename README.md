# CEagle project template

A TI-84 Plus CE program in C that builds on every push and publishes itself on [CEagle](https://ceagle.cc) when you push a version tag. No secrets: GitHub Actions proves to CEagle that the release comes from your repository.

## Start

1. Click **Use this template** on GitHub and create your repository.
2. Pick your program's name. In `makefile`, set `NAME` (the variable name on the calculator, up to 8 capital letters and digits, starting with a letter) and `DESCRIPTION`. In `ceagle.toml`, set `project` to your project's slug on CEagle and use the same name in `files` and `main`.
3. Write your program in `src/`.

Every push builds the program on GitHub, and the Actions tab has the `.8xp` to try on your calculator or in CEmu.

## Publish on CEagle

1. On [ceagle.cc](https://ceagle.cc), create the project with the slug from `ceagle.toml`.
2. On the project's Publishing page, add a trusted publisher: your GitHub repository and the workflow `release.yml`.
3. Push a tag:

   ```sh
   git tag -a v1.0.0 -m "1.0.0"
   git push origin v1.0.0
   ```

`release.yml` builds the program again and publishes `bin/HELLO.8xp` (your name) as version 1.0.0 through [`TICEagle/publish`](https://github.com/TICEagle/publish). CEagle finds the libraries your program uses, like `graphx` or `fileioc`, by itself. The run's log shows when the release is published, or that it waits for a CEagle admin to look at it first.

## Build on your computer

Install the [CE C toolchain](https://github.com/CE-Programming/toolchain) and run:

```sh
make
```

This builds `bin/HELLO.8xp`. To check the release before you tag it, install the [`ceagle` tool](https://github.com/TICEagle/cli) and run `ceagle validate`.

## More files

A release can hold more than the program: appvars with levels or save data, or headers and notes that are only downloadable from the website. List them in `files` in `ceagle.toml`, and set `role` and `description` per file. The [`ceagle` README](https://github.com/TICEagle/cli) explains every key.

## License

This template is under the 0BSD license: use it for your project under any license you like, with no need to keep this notice.
