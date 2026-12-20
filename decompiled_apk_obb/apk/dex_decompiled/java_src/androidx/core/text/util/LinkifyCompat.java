package androidx.core.text.util;
// SourceFile: LinkifyCompat.java from classes.dex
public final class LinkifyCompat {
    private static final java.util.Comparator COMPARATOR;
    private static final java.lang.String[] EMPTY_STRING;

    static <clinit>():void {
        // registers=1, insnsUnits=13, instructions=7, tries=0
        // type-ref: java.lang.String[]
        // type-ref: androidx.core.text.util.LinkifyCompat$1
        // field-ref: androidx.core.text.util.LinkifyCompat->EMPTY_STRING:java.lang.String[]
        // field-ref: androidx.core.text.util.LinkifyCompat->COMPARATOR:java.util.Comparator
        // invoke: androidx.core.text.util.LinkifyCompat$1.<init>():void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static addLinkMovementMethod(android.widget.TextView):void {
        // registers=2, insnsUnits=22, instructions=11, tries=0
        // type-ref: android.text.method.LinkMovementMethod
        // invoke: android.widget.TextView.getMovementMethod():android.text.method.MovementMethod
        // invoke: android.widget.TextView.getLinksClickable():boolean
        // invoke: android.text.method.LinkMovementMethod.getInstance():android.text.method.MovementMethod
        // invoke: android.widget.TextView.setMovementMethod(android.text.method.MovementMethod):void
    }
    public static addLinks(android.widget.TextView, java.util.regex.Pattern, java.lang.String):void {
        // registers=10, insnsUnits=20, instructions=13, tries=0
        // invoke: androidx.core.text.util.LinkifyCompat.shouldAddLinksFallbackToFramework():boolean
        // invoke: android.text.util.Linkify.addLinks(android.widget.TextView, java.util.regex.Pattern, java.lang.String):void
        // invoke: androidx.core.text.util.LinkifyCompat.addLinks(android.widget.TextView, java.util.regex.Pattern, java.lang.String, java.lang.String[], android.text.util.Linkify$MatchFilter, android.text.util.Linkify$TransformFilter):void
    }
    public static addLinks(android.widget.TextView, java.util.regex.Pattern, java.lang.String, android.text.util.Linkify$MatchFilter, android.text.util.Linkify$TransformFilter):void {
        // registers=12, insnsUnits=20, instructions=13, tries=0
        // invoke: androidx.core.text.util.LinkifyCompat.shouldAddLinksFallbackToFramework():boolean
        // invoke: android.text.util.Linkify.addLinks(android.widget.TextView, java.util.regex.Pattern, java.lang.String, android.text.util.Linkify$MatchFilter, android.text.util.Linkify$TransformFilter):void
        // invoke: androidx.core.text.util.LinkifyCompat.addLinks(android.widget.TextView, java.util.regex.Pattern, java.lang.String, java.lang.String[], android.text.util.Linkify$MatchFilter, android.text.util.Linkify$TransformFilter):void
    }
    public static addLinks(android.widget.TextView, java.util.regex.Pattern, java.lang.String, java.lang.String[], android.text.util.Linkify$MatchFilter, android.text.util.Linkify$TransformFilter):void {
        // registers=13, insnsUnits=37, instructions=21, tries=0
        // invoke: androidx.core.text.util.LinkifyCompat.shouldAddLinksFallbackToFramework():boolean
        // invoke: android.text.util.Linkify.addLinks(android.widget.TextView, java.util.regex.Pattern, java.lang.String, java.lang.String[], android.text.util.Linkify$MatchFilter, android.text.util.Linkify$TransformFilter):void
        // invoke: android.widget.TextView.getText():java.lang.CharSequence
        // invoke: android.text.SpannableString.valueOf(java.lang.CharSequence):android.text.SpannableString
        // invoke: androidx.core.text.util.LinkifyCompat.addLinks(android.text.Spannable, java.util.regex.Pattern, java.lang.String, java.lang.String[], android.text.util.Linkify$MatchFilter, android.text.util.Linkify$TransformFilter):boolean
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
        // invoke: androidx.core.text.util.LinkifyCompat.addLinkMovementMethod(android.widget.TextView):void
    }
    public static addLinks(android.text.Spannable, int):boolean {
        // registers=12, insnsUnits=144, instructions=77, tries=0
        // const-string: "http://"
        // const-string: "https://"
        // const-string: "rtsp://"
        // const-string: "mailto:"
        // type-ref: android.text.style.URLSpan
        // type-ref: android.text.style.URLSpan[]
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: androidx.core.text.util.LinkifyCompat$LinkSpec
        // field-ref: androidx.core.util.PatternsCompat->AUTOLINK_WEB_URL:java.util.regex.Pattern
        // field-ref: android.text.util.Linkify->sUrlMatchFilter:android.text.util.Linkify$MatchFilter
        // field-ref: androidx.core.util.PatternsCompat->AUTOLINK_EMAIL_ADDRESS:java.util.regex.Pattern
        // field-ref: androidx.core.text.util.LinkifyCompat$LinkSpec->frameworkAddedSpan:android.text.style.URLSpan
        // field-ref: androidx.core.text.util.LinkifyCompat$LinkSpec->url:java.lang.String
        // field-ref: androidx.core.text.util.LinkifyCompat$LinkSpec->start:int
        // field-ref: androidx.core.text.util.LinkifyCompat$LinkSpec->end:int
        // invoke: androidx.core.text.util.LinkifyCompat.shouldAddLinksFallbackToFramework():boolean
        // invoke: android.text.util.Linkify.addLinks(android.text.Spannable, int):boolean
        // invoke: android.text.Spannable.length():int
        // invoke: android.text.Spannable.getSpans(int, int, java.lang.Class):java.lang.Object[]
        // invoke: android.text.Spannable.removeSpan(java.lang.Object):void
        // invoke: android.text.util.Linkify.addLinks(android.text.Spannable, int):boolean
        // invoke: java.util.ArrayList.<init>():void
        // invoke: androidx.core.text.util.LinkifyCompat.gatherLinks(java.util.ArrayList, android.text.Spannable, java.util.regex.Pattern, java.lang.String[], android.text.util.Linkify$MatchFilter, android.text.util.Linkify$TransformFilter):void
        // invoke: androidx.core.text.util.LinkifyCompat.gatherLinks(java.util.ArrayList, android.text.Spannable, java.util.regex.Pattern, java.lang.String[], android.text.util.Linkify$MatchFilter, android.text.util.Linkify$TransformFilter):void
        // invoke: androidx.core.text.util.LinkifyCompat.gatherMapLinks(java.util.ArrayList, android.text.Spannable):void
        // invoke: androidx.core.text.util.LinkifyCompat.pruneOverlaps(java.util.ArrayList, android.text.Spannable):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.core.text.util.LinkifyCompat.applyLink(java.lang.String, int, int, android.text.Spannable):void
    }
    public static addLinks(android.text.Spannable, java.util.regex.Pattern, java.lang.String):boolean {
        // registers=9, insnsUnits=22, instructions=15, tries=0
        // invoke: androidx.core.text.util.LinkifyCompat.shouldAddLinksFallbackToFramework():boolean
        // invoke: android.text.util.Linkify.addLinks(android.text.Spannable, java.util.regex.Pattern, java.lang.String):boolean
        // invoke: androidx.core.text.util.LinkifyCompat.addLinks(android.text.Spannable, java.util.regex.Pattern, java.lang.String, java.lang.String[], android.text.util.Linkify$MatchFilter, android.text.util.Linkify$TransformFilter):boolean
    }
    public static addLinks(android.text.Spannable, java.util.regex.Pattern, java.lang.String, android.text.util.Linkify$MatchFilter, android.text.util.Linkify$TransformFilter):boolean {
        // registers=11, insnsUnits=22, instructions=15, tries=0
        // invoke: androidx.core.text.util.LinkifyCompat.shouldAddLinksFallbackToFramework():boolean
        // invoke: android.text.util.Linkify.addLinks(android.text.Spannable, java.util.regex.Pattern, java.lang.String, android.text.util.Linkify$MatchFilter, android.text.util.Linkify$TransformFilter):boolean
        // invoke: androidx.core.text.util.LinkifyCompat.addLinks(android.text.Spannable, java.util.regex.Pattern, java.lang.String, java.lang.String[], android.text.util.Linkify$MatchFilter, android.text.util.Linkify$TransformFilter):boolean
    }
    public static addLinks(android.text.Spannable, java.util.regex.Pattern, java.lang.String, java.lang.String[], android.text.util.Linkify$MatchFilter, android.text.util.Linkify$TransformFilter):boolean {
        // registers=12, insnsUnits=101, instructions=59, tries=0
        // const-string: ""
        // type-ref: java.lang.String[]
        // field-ref: androidx.core.text.util.LinkifyCompat->EMPTY_STRING:java.lang.String[]
        // field-ref: java.util.Locale->ROOT:java.util.Locale
        // field-ref: java.util.Locale->ROOT:java.util.Locale
        // invoke: androidx.core.text.util.LinkifyCompat.shouldAddLinksFallbackToFramework():boolean
        // invoke: android.text.util.Linkify.addLinks(android.text.Spannable, java.util.regex.Pattern, java.lang.String, java.lang.String[], android.text.util.Linkify$MatchFilter, android.text.util.Linkify$TransformFilter):boolean
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.find():boolean
        // invoke: java.util.regex.Matcher.start():int
        // invoke: java.util.regex.Matcher.end():int
        // invoke: android.text.util.Linkify$MatchFilter.acceptMatch(java.lang.CharSequence, int, int):boolean
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: androidx.core.text.util.LinkifyCompat.makeUrl(java.lang.String, java.lang.String[], java.util.regex.Matcher, android.text.util.Linkify$TransformFilter):java.lang.String
        // invoke: androidx.core.text.util.LinkifyCompat.applyLink(java.lang.String, int, int, android.text.Spannable):void
    }
    public static addLinks(android.widget.TextView, int):boolean {
        // registers=6, insnsUnits=55, instructions=30, tries=0
        // type-ref: android.text.Spannable
        // type-ref: android.text.Spannable
        // invoke: androidx.core.text.util.LinkifyCompat.shouldAddLinksFallbackToFramework():boolean
        // invoke: android.text.util.Linkify.addLinks(android.widget.TextView, int):boolean
        // invoke: android.widget.TextView.getText():java.lang.CharSequence
        // invoke: androidx.core.text.util.LinkifyCompat.addLinks(android.text.Spannable, int):boolean
        // invoke: androidx.core.text.util.LinkifyCompat.addLinkMovementMethod(android.widget.TextView):void
        // invoke: android.text.SpannableString.valueOf(java.lang.CharSequence):android.text.SpannableString
        // invoke: androidx.core.text.util.LinkifyCompat.addLinks(android.text.Spannable, int):boolean
        // invoke: androidx.core.text.util.LinkifyCompat.addLinkMovementMethod(android.widget.TextView):void
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
    }
    private static applyLink(java.lang.String, int, int, android.text.Spannable):void {
        // registers=5, insnsUnits=11, instructions=5, tries=0
        // type-ref: android.text.style.URLSpan
        // invoke: android.text.style.URLSpan.<init>(java.lang.String):void
        // invoke: android.text.Spannable.setSpan(java.lang.Object, int, int, int):void
    }
    private static findAddress(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.webkit.WebView.findAddress(java.lang.String):java.lang.String
        // invoke: androidx.core.text.util.FindAddress.findAddress(java.lang.String):java.lang.String
    }
    private static gatherLinks(java.util.ArrayList, android.text.Spannable, java.util.regex.Pattern, java.lang.String[], android.text.util.Linkify$MatchFilter, android.text.util.Linkify$TransformFilter):void {
        // registers=10, insnsUnits=51, instructions=26, tries=0
        // type-ref: androidx.core.text.util.LinkifyCompat$LinkSpec
        // field-ref: androidx.core.text.util.LinkifyCompat$LinkSpec->url:java.lang.String
        // field-ref: androidx.core.text.util.LinkifyCompat$LinkSpec->start:int
        // field-ref: androidx.core.text.util.LinkifyCompat$LinkSpec->end:int
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.find():boolean
        // invoke: java.util.regex.Matcher.start():int
        // invoke: java.util.regex.Matcher.end():int
        // invoke: android.text.util.Linkify$MatchFilter.acceptMatch(java.lang.CharSequence, int, int):boolean
        // invoke: androidx.core.text.util.LinkifyCompat$LinkSpec.<init>():void
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: androidx.core.text.util.LinkifyCompat.makeUrl(java.lang.String, java.lang.String[], java.util.regex.Matcher, android.text.util.Linkify$TransformFilter):java.lang.String
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    private static gatherMapLinks(java.util.ArrayList, android.text.Spannable):void {
        // registers=7, insnsUnits=68, instructions=35, tries=3
        // const-string: "UTF-8"
        // const-string: "geo:0,0?q="
        // type-ref: androidx.core.text.util.LinkifyCompat$LinkSpec
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.core.text.util.LinkifyCompat$LinkSpec->start:int
        // field-ref: androidx.core.text.util.LinkifyCompat$LinkSpec->end:int
        // field-ref: androidx.core.text.util.LinkifyCompat$LinkSpec->url:java.lang.String
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: androidx.core.text.util.LinkifyCompat.findAddress(java.lang.String):java.lang.String
        // invoke: java.lang.String.indexOf(java.lang.String):int
        // invoke: androidx.core.text.util.LinkifyCompat$LinkSpec.<init>():void
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.net.URLEncoder.encode(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    private static makeUrl(java.lang.String, java.lang.String[], java.util.regex.Matcher, android.text.util.Linkify$TransformFilter):java.lang.String {
        // registers=11, insnsUnits=103, instructions=57, tries=0
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // invoke: android.text.util.Linkify$TransformFilter.transformUrl(java.util.regex.Matcher, java.lang.String):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.regionMatches(boolean, int, java.lang.String, int, int):boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.regionMatches(boolean, int, java.lang.String, int, int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    private static pruneOverlaps(java.util.ArrayList, android.text.Spannable):void {
        // registers=11, insnsUnits=148, instructions=81, tries=0
        // type-ref: android.text.style.URLSpan
        // type-ref: android.text.style.URLSpan[]
        // type-ref: androidx.core.text.util.LinkifyCompat$LinkSpec
        // type-ref: androidx.core.text.util.LinkifyCompat$LinkSpec
        // type-ref: androidx.core.text.util.LinkifyCompat$LinkSpec
        // type-ref: androidx.core.text.util.LinkifyCompat$LinkSpec
        // field-ref: androidx.core.text.util.LinkifyCompat$LinkSpec->frameworkAddedSpan:android.text.style.URLSpan
        // field-ref: androidx.core.text.util.LinkifyCompat$LinkSpec->start:int
        // field-ref: androidx.core.text.util.LinkifyCompat$LinkSpec->end:int
        // field-ref: androidx.core.text.util.LinkifyCompat->COMPARATOR:java.util.Comparator
        // field-ref: androidx.core.text.util.LinkifyCompat$LinkSpec->start:int
        // field-ref: androidx.core.text.util.LinkifyCompat$LinkSpec->start:int
        // field-ref: androidx.core.text.util.LinkifyCompat$LinkSpec->end:int
        // field-ref: androidx.core.text.util.LinkifyCompat$LinkSpec->start:int
        // field-ref: androidx.core.text.util.LinkifyCompat$LinkSpec->end:int
        // field-ref: androidx.core.text.util.LinkifyCompat$LinkSpec->end:int
        // field-ref: androidx.core.text.util.LinkifyCompat$LinkSpec->end:int
        // field-ref: androidx.core.text.util.LinkifyCompat$LinkSpec->start:int
        // field-ref: androidx.core.text.util.LinkifyCompat$LinkSpec->end:int
        // field-ref: androidx.core.text.util.LinkifyCompat$LinkSpec->start:int
        // field-ref: androidx.core.text.util.LinkifyCompat$LinkSpec->end:int
        // field-ref: androidx.core.text.util.LinkifyCompat$LinkSpec->start:int
        // field-ref: androidx.core.text.util.LinkifyCompat$LinkSpec->end:int
        // field-ref: androidx.core.text.util.LinkifyCompat$LinkSpec->start:int
        // field-ref: androidx.core.text.util.LinkifyCompat$LinkSpec->frameworkAddedSpan:android.text.style.URLSpan
        // invoke: android.text.Spannable.length():int
        // invoke: android.text.Spannable.getSpans(int, int, java.lang.Class):java.lang.Object[]
        // invoke: androidx.core.text.util.LinkifyCompat$LinkSpec.<init>():void
        // invoke: android.text.Spannable.getSpanStart(java.lang.Object):int
        // invoke: android.text.Spannable.getSpanEnd(java.lang.Object):int
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.Collections.sort(java.util.List, java.util.Comparator):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: android.text.Spannable.removeSpan(java.lang.Object):void
        // invoke: java.util.ArrayList.remove(int):java.lang.Object
    }
    private static shouldAddLinksFallbackToFramework():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
    }
}
