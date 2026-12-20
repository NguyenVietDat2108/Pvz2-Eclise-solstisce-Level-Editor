package com.applovin.impl.sdk.utils;
// from classes.dex
public class StringUtils {
    private static final char[] a;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "0123456789abcdef"
        // field-ref: com.applovin.impl.sdk.utils.StringUtils->a:char[]
        // invoke: java.lang.String.toCharArray():char[]
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static a(java.lang.String, java.lang.Integer):java.lang.String {
        // registers=5, insnsUnits=86, instructions=43, tries=1
        // const-string: ""
        // const-string: "SHA-1"
        // const-string: "UTF-8"
        // const-string: "SHA-1 for \""
        // const-string: "\" failed."
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.security.MessageDigest.getInstance(java.lang.String):java.security.MessageDigest
        // invoke: java.lang.String.getBytes(java.lang.String):byte[]
        // invoke: java.security.MessageDigest.update(byte[]):void
        // invoke: java.security.MessageDigest.digest():byte[]
        // invoke: com.applovin.impl.sdk.utils.StringUtils.toHexString(byte[]):java.lang.String
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
    }
    public static appendQueryParameter(java.lang.String, java.lang.String, java.lang.String):java.lang.String {
        // registers=4, insnsUnits=33, instructions=17, tries=0
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.net.Uri.buildUpon():android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.appendQueryParameter(java.lang.String, java.lang.String):android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.build():android.net.Uri
        // invoke: android.net.Uri.toString():java.lang.String
    }
    public static appendQueryParameters(java.lang.String, java.util.Map, boolean):java.lang.String {
        // registers=4, insnsUnits=85, instructions=43, tries=0
        // type-ref: java.util.TreeMap
        // type-ref: com.applovin.impl.sdk.utils.StringUtils$1
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: com.applovin.impl.sdk.utils.StringUtils$1.<init>():void
        // invoke: java.util.TreeMap.<init>(java.util.Comparator):void
        // invoke: java.util.Map.putAll(java.util.Map):void
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.net.Uri.buildUpon():android.net.Uri$Builder
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: android.net.Uri$Builder.appendQueryParameter(java.lang.String, java.lang.String):android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.build():android.net.Uri
        // invoke: android.net.Uri.toString():java.lang.String
    }
    public static containsIgnoreCase(java.lang.String, java.lang.String):boolean {
        // registers=3, insnsUnits=30, instructions=17, tries=0
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: java.lang.String.toLowerCase():java.lang.String
        // invoke: java.lang.String.toLowerCase():java.lang.String
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
    }
    public static createListItemDetailSpannedString(java.lang.String, int):android.text.SpannedString {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // invoke: com.applovin.impl.sdk.utils.StringUtils.createSpannedString(java.lang.String, int, int):android.text.SpannedString
    }
    public static createListItemDetailSubSpannedString(java.lang.String, int):android.text.SpannedString {
        // registers=4, insnsUnits=8, instructions=5, tries=0
        // invoke: com.applovin.impl.sdk.utils.StringUtils.createSpannedString(java.lang.String, int, int, int):android.text.SpannedString
    }
    public static createSpannedString(java.lang.String, int, int):android.text.SpannedString {
        // registers=4, insnsUnits=6, instructions=4, tries=0
        // invoke: com.applovin.impl.sdk.utils.StringUtils.createSpannedString(java.lang.String, int, int, int):android.text.SpannedString
    }
    public static createSpannedString(java.lang.String, int, int, int):android.text.SpannedString {
        // registers=7, insnsUnits=51, instructions=23, tries=0
        // type-ref: android.text.SpannableString
        // type-ref: android.text.style.ForegroundColorSpan
        // type-ref: android.text.style.AbsoluteSizeSpan
        // type-ref: android.text.style.StyleSpan
        // type-ref: android.text.SpannedString
        // invoke: android.text.SpannableString.<init>(java.lang.CharSequence):void
        // invoke: android.text.style.ForegroundColorSpan.<init>(int):void
        // invoke: android.text.SpannableString.length():int
        // invoke: android.text.SpannableString.setSpan(java.lang.Object, int, int, int):void
        // invoke: android.text.style.AbsoluteSizeSpan.<init>(int, boolean):void
        // invoke: android.text.SpannableString.length():int
        // invoke: android.text.SpannableString.setSpan(java.lang.Object, int, int, int):void
        // invoke: android.text.style.StyleSpan.<init>(int):void
        // invoke: android.text.SpannableString.length():int
        // invoke: android.text.SpannableString.setSpan(java.lang.Object, int, int, int):void
        // invoke: android.text.SpannedString.<init>(java.lang.CharSequence):void
    }
    public static emptyIfNull(java.lang.String):java.lang.String {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // const-string: ""
    }
    public static encodeUrlString(java.lang.String):java.lang.String {
        // registers=2, insnsUnits=23, instructions=13, tries=1
        // const-string: "UTF-8"
        // const-string: ""
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.net.URLEncoder.encode(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.Throwable):void
    }
    public static endsWith(java.lang.String, java.util.List):java.lang.Boolean {
        // registers=3, insnsUnits=30, instructions=17, tries=0
        // type-ref: java.lang.String
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.String.endsWith(java.lang.String):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    public static getHostAndPath(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=28, instructions=13, tries=0
        // type-ref: java.lang.StringBuilder
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: android.net.Uri.getHost():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.net.Uri.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public static isAlphaNumeric(java.lang.String):boolean {
        // registers=2, insnsUnits=15, instructions=9, tries=0
        // const-string: "^[a-zA-Z0-9]*$"
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: java.lang.String.matches(java.lang.String):boolean
    }
    public static isNumeric(java.lang.String):boolean {
        // registers=6, insnsUnits=51, instructions=31, tries=0
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.Character.isDigit(char):boolean
    }
    public static isValidString(java.lang.String):boolean {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
    }
    public static parseInt(java.lang.String):int {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: com.applovin.impl.sdk.utils.StringUtils.parseInt(java.lang.String, int):int
    }
    public static parseInt(java.lang.String, int):int {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isNumeric(java.lang.String):boolean
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
    }
    public static prefixToIndex(int, java.lang.String):java.lang.String {
        // registers=3, insnsUnits=23, instructions=13, tries=0
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.substring(int, int):java.lang.String
    }
    public static replace(java.lang.String, java.lang.String, java.lang.String):java.lang.String {
        // registers=5, insnsUnits=66, instructions=37, tries=0
        // const-string: "No replacement target specified"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.indexOf(java.lang.String):int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.replace(int, int, java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.indexOf(java.lang.String, int):int
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static replace(java.lang.String, java.util.Map):java.lang.String {
        // registers=4, insnsUnits=43, instructions=23, tries=0
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.CharSequence
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.lang.String.replace(java.lang.CharSequence, java.lang.CharSequence):java.lang.String
    }
    public static toFullSHA1Hash(java.lang.String):java.lang.String {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.applovin.impl.sdk.utils.StringUtils.a(java.lang.String, java.lang.Integer):java.lang.String
    }
    public static toHexString(byte[]):java.lang.String {
        // registers=6, insnsUnits=54, instructions=30, tries=0
        // const-string: "No data specified"
        // type-ref: char[]
        // type-ref: java.lang.String
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.applovin.impl.sdk.utils.StringUtils->a:char[]
        // invoke: java.lang.String.<init>(char[]):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static toShortSHA1Hash(java.lang.String):java.lang.String {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.applovin.impl.sdk.utils.StringUtils.a(java.lang.String, java.lang.Integer):java.lang.String
    }
}
