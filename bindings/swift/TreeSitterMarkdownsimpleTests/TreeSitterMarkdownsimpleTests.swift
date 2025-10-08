import XCTest
import SwiftTreeSitter
import TreeSitterMarkdownsimple

final class TreeSitterMarkdownsimpleTests: XCTestCase {
    func testCanLoadGrammar() throws {
        let parser = Parser()
        let language = Language(language: tree_sitter_markdownsimple())
        XCTAssertNoThrow(try parser.setLanguage(language),
                         "Error loading Markdownsimple grammar")
    }
}
