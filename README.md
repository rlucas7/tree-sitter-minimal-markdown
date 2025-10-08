TIPS:

1. The installation is such that for tree-sitter parser-generator development with your
own grammar you need a different setup than the one used by homebrew.

Use
```
export PATH=/Users/rlucas7/workspace/tree-sitter-mds/node_modules/tree-sitter-cli/tree-sitter:$PATH
```
to add the local one used in development to the PATH env var, it needs to be before the homebrew one
if you want it to be pickedup first.

Once you've done so and confirmed the new local install is picked up you'll notice that no grammars
are identified. Run:

```
tree-sitter init-config
Saved initial configuration to /Users/rlucas7/Library/Application Support/tree-sitter/config.json
```

Then you'll need to set this up so that it finds your grammars. This means


```
"~/workspace/",
"/Users/rlucas7/.config/tree-sitter/config.json"
```
for me because I store projects under `~/workspace` a habit I picked up from amazon.
Running
```
tree-sitter dump-languages
```
should dump out a list of the known grammars under workspace as well as the ones you have installed o/w

```
scope: source.markdownsimple
parser: "/Users/rlucas7/workspace/tree-sitter-mds/"
highlights: Some(["queries/highlights.scm"])
file_types: ["mds"]
content_regex: None
injection_regex: None

scope:
parser: "/Users/rlucas7/workspace/tree-sitter-c"
highlights: None
file_types: []
content_regex: None
injection_regex: None

scope:
parser: "/Users/rlucas7/workspace/tree-sitter-json"
highlights: None
file_types: []
content_regex: None
injection_regex: None
```

The first is the one being developed locally.
At this point you will see that you can parse a test file into a parse tree.

```
rlucas7@Mac tree-sitter-mds %  npx tree-sitter parse test.mds
running: "c++" "--version"
exit status: 0
running: "xcrun" "--show-sdk-platform-version" "--sdk" "macosx"
exit status: 0
(source_file [0, 0] - [14, 0]
  (text [0, 0] - [14, 0]))
rlucas7@Mac tree-sitter-mds %  npx tree-sitter parse test.mds
(source_file [0, 0] - [14, 0]
  (text [0, 0] - [14, 0]))
```

Note that on the first attempt is does a compilation and afterwords it doesn't.
I think this is a JIT compilation strategy.
Now when you run the highlight command

```
rlucas7@Mac tree-sitter-mds %  npx tree-sitter highlight test.mds
Failed to read query file "queries/highlights.scm"

Caused by:
    No such file or directory (os error 2)
```

This is what you want to see during the setup process, this means the grammar is now found by tree-sitter
but there is config for the highlighting that needs to be handled.

The config for the highlighting...


Now the simple `queries.scm` file is the blog post isn't enough you also need to make a file with an empty line
for the `injections.scm` file o/w you're going to see

