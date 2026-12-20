package androidx.core.text;
// SourceFile: HtmlCompat.java from classes.dex
public final class HtmlCompat {
    public static final int FROM_HTML_MODE_COMPACT;
    public static final int FROM_HTML_MODE_LEGACY;
    public static final int FROM_HTML_OPTION_USE_CSS_COLORS;
    public static final int FROM_HTML_SEPARATOR_LINE_BREAK_BLOCKQUOTE;
    public static final int FROM_HTML_SEPARATOR_LINE_BREAK_DIV;
    public static final int FROM_HTML_SEPARATOR_LINE_BREAK_HEADING;
    public static final int FROM_HTML_SEPARATOR_LINE_BREAK_LIST;
    public static final int FROM_HTML_SEPARATOR_LINE_BREAK_LIST_ITEM;
    public static final int FROM_HTML_SEPARATOR_LINE_BREAK_PARAGRAPH;
    public static final int TO_HTML_PARAGRAPH_LINES_CONSECUTIVE;
    public static final int TO_HTML_PARAGRAPH_LINES_INDIVIDUAL;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static fromHtml(java.lang.String, int):android.text.Spanned {
        // registers=4, insnsUnits=16, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.text.Html.fromHtml(java.lang.String, int):android.text.Spanned
        // invoke: android.text.Html.fromHtml(java.lang.String):android.text.Spanned
    }
    public static fromHtml(java.lang.String, int, android.text.Html$ImageGetter, android.text.Html$TagHandler):android.text.Spanned {
        // registers=6, insnsUnits=16, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.text.Html.fromHtml(java.lang.String, int, android.text.Html$ImageGetter, android.text.Html$TagHandler):android.text.Spanned
        // invoke: android.text.Html.fromHtml(java.lang.String, android.text.Html$ImageGetter, android.text.Html$TagHandler):android.text.Spanned
    }
    public static toHtml(android.text.Spanned, int):java.lang.String {
        // registers=4, insnsUnits=16, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.text.Html.toHtml(android.text.Spanned, int):java.lang.String
        // invoke: android.text.Html.toHtml(android.text.Spanned):java.lang.String
    }
}
