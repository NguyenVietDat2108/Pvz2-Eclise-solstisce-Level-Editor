package com.google.android.datatransport.cct;
// SourceFile: CCTDestination.java from classes.dex
public final class CCTDestination implements com.google.android.datatransport.runtime.EncodedDestination {
    private static final java.lang.String DEFAULT_API_KEY;
    static final java.lang.String DEFAULT_END_POINT;
    static final java.lang.String DESTINATION_NAME;
    private static final java.lang.String EXTRAS_DELIMITER;
    private static final java.lang.String EXTRAS_VERSION_MARKER;
    public static final com.google.android.datatransport.cct.CCTDestination INSTANCE;
    static final java.lang.String LEGACY_END_POINT;
    public static final com.google.android.datatransport.cct.CCTDestination LEGACY_INSTANCE;
    private static final java.util.Set SUPPORTED_ENCODINGS;
    private final java.lang.String apiKey;
    private final java.lang.String endPoint;

    static <clinit>():void {
        // registers=7, insnsUnits=82, instructions=42, tries=0
        // const-string: "hts/frbslgiggolai.o/0clgbthfra=snpoo"
        // const-string: "tp:/ieaeogn.ogepscmvc/o/ac?omtjo_rt3"
        // const-string: "hts/frbslgigp.ogepscmv/ieo/eaybtho"
        // const-string: "tp:/ieaeogn-agolai.o/1frlglgc/aclg"
        // const-string: "AzSCki82AwsLzKd5O8zo"
        // const-string: "IayckHiZRO1EFl1aGoK"
        // const-string: "proto"
        // const-string: "json"
        // type-ref: java.util.HashSet
        // type-ref: com.google.android.datatransport.Encoding[]
        // type-ref: com.google.android.datatransport.cct.CCTDestination
        // type-ref: com.google.android.datatransport.cct.CCTDestination
        // field-ref: com.google.android.datatransport.cct.CCTDestination->DEFAULT_END_POINT:java.lang.String
        // field-ref: com.google.android.datatransport.cct.CCTDestination->LEGACY_END_POINT:java.lang.String
        // field-ref: com.google.android.datatransport.cct.CCTDestination->DEFAULT_API_KEY:java.lang.String
        // field-ref: com.google.android.datatransport.cct.CCTDestination->SUPPORTED_ENCODINGS:java.util.Set
        // field-ref: com.google.android.datatransport.cct.CCTDestination->INSTANCE:com.google.android.datatransport.cct.CCTDestination
        // field-ref: com.google.android.datatransport.cct.CCTDestination->LEGACY_INSTANCE:com.google.android.datatransport.cct.CCTDestination
        // invoke: com.google.android.datatransport.cct.StringMerger.mergeStrings(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.android.datatransport.cct.StringMerger.mergeStrings(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.android.datatransport.cct.StringMerger.mergeStrings(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.android.datatransport.Encoding.of(java.lang.String):com.google.android.datatransport.Encoding
        // invoke: com.google.android.datatransport.Encoding.of(java.lang.String):com.google.android.datatransport.Encoding
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: java.util.HashSet.<init>(java.util.Collection):void
        // invoke: java.util.Collections.unmodifiableSet(java.util.Set):java.util.Set
        // invoke: com.google.android.datatransport.cct.CCTDestination.<init>(java.lang.String, java.lang.String):void
        // invoke: com.google.android.datatransport.cct.CCTDestination.<init>(java.lang.String, java.lang.String):void
    }
    public <init>(java.lang.String, java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.datatransport.cct.CCTDestination->endPoint:java.lang.String
        // field-ref: com.google.android.datatransport.cct.CCTDestination->apiKey:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    static decodeExtras(byte[]):java.lang.String {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // const-string: "UTF-8"
        // type-ref: java.lang.String
        // invoke: java.nio.charset.Charset.forName(java.lang.String):java.nio.charset.Charset
        // invoke: java.lang.String.<init>(byte[], java.nio.charset.Charset):void
    }
    static encodeString(java.lang.String):byte[] {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // const-string: "UTF-8"
        // invoke: java.nio.charset.Charset.forName(java.lang.String):java.nio.charset.Charset
        // invoke: java.lang.String.getBytes(java.nio.charset.Charset):byte[]
    }
    public static fromByteArray(byte[]):com.google.android.datatransport.cct.CCTDestination {
        // registers=4, insnsUnits=86, instructions=45, tries=0
        // const-string: "UTF-8"
        // const-string: "1$"
        // const-string: "\\"
        // const-string: "Missing endpoint in CCTDestination extras"
        // const-string: "Extra is not a valid encoded LegacyFlgDestination"
        // const-string: "Version marker missing from extras"
        // type-ref: java.lang.String
        // type-ref: com.google.android.datatransport.cct.CCTDestination
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.nio.charset.Charset.forName(java.lang.String):java.nio.charset.Charset
        // invoke: java.lang.String.<init>(byte[], java.nio.charset.Charset):void
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.util.regex.Pattern.quote(java.lang.String):java.lang.String
        // invoke: java.lang.String.split(java.lang.String, int):java.lang.String[]
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: com.google.android.datatransport.cct.CCTDestination.<init>(java.lang.String, java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public asByteArray():byte[] {
        // registers=5, insnsUnits=52, instructions=30, tries=0
        // const-string: "1$"
        // const-string: "\\"
        // const-string: ""
        // const-string: "%s%s%s%s"
        // const-string: "UTF-8"
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.datatransport.cct.CCTDestination->apiKey:java.lang.String
        // field-ref: com.google.android.datatransport.cct.CCTDestination->endPoint:java.lang.String
        // field-ref: com.google.android.datatransport.cct.CCTDestination->endPoint:java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.nio.charset.Charset.forName(java.lang.String):java.nio.charset.Charset
        // invoke: java.lang.String.getBytes(java.nio.charset.Charset):byte[]
    }
    public getAPIKey():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.cct.CCTDestination->apiKey:java.lang.String
    }
    public getEndPoint():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.cct.CCTDestination->endPoint:java.lang.String
    }
    public getExtras():byte[] {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.datatransport.cct.CCTDestination.asByteArray():byte[]
    }
    public getName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "cct"
    }
    public getSupportedEncodings():java.util.Set {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.datatransport.cct.CCTDestination->SUPPORTED_ENCODINGS:java.util.Set
    }
}
