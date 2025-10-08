package tree_sitter_markdownsimple_test

import (
	"testing"

	tree_sitter "github.com/tree-sitter/go-tree-sitter"
	tree_sitter_markdownsimple "github.com/tree-sitter/tree-sitter-markdownsimple/bindings/go"
)

func TestCanLoadGrammar(t *testing.T) {
	language := tree_sitter.NewLanguage(tree_sitter_markdownsimple.Language())
	if language == nil {
		t.Errorf("Error loading Markdownsimple grammar")
	}
}
