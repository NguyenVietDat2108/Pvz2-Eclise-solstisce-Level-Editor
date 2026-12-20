package okhttp3.internal.publicsuffix;
// SourceFile: PublicSuffixDatabase.java from classes2.dex
public final class PublicSuffixDatabase {
    private static final java.lang.String[] EMPTY_RULE;
    private static final byte EXCEPTION_MARKER;
    private static final java.lang.String[] PREVAILING_RULE;
    public static final java.lang.String PUBLIC_SUFFIX_RESOURCE;
    private static final byte[] WILDCARD_LABEL;
    private static final okhttp3.internal.publicsuffix.PublicSuffixDatabase instance;
    private final java.util.concurrent.atomic.AtomicBoolean listRead;
    private byte[] publicSuffixExceptionListBytes;
    private byte[] publicSuffixListBytes;
    private final java.util.concurrent.CountDownLatch readCompleteLatch;

    static <clinit>():void {
        // registers=3, insnsUnits=30, instructions=16, tries=0
        // const-string: "*"
        // type-ref: byte[]
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: okhttp3.internal.publicsuffix.PublicSuffixDatabase
        // field-ref: okhttp3.internal.publicsuffix.PublicSuffixDatabase->WILDCARD_LABEL:byte[]
        // field-ref: okhttp3.internal.publicsuffix.PublicSuffixDatabase->EMPTY_RULE:java.lang.String[]
        // field-ref: okhttp3.internal.publicsuffix.PublicSuffixDatabase->PREVAILING_RULE:java.lang.String[]
        // field-ref: okhttp3.internal.publicsuffix.PublicSuffixDatabase->instance:okhttp3.internal.publicsuffix.PublicSuffixDatabase
        // invoke: okhttp3.internal.publicsuffix.PublicSuffixDatabase.<init>():void
    }
    public <init>():void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.util.concurrent.CountDownLatch
        // field-ref: okhttp3.internal.publicsuffix.PublicSuffixDatabase->listRead:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: okhttp3.internal.publicsuffix.PublicSuffixDatabase->readCompleteLatch:java.util.concurrent.CountDownLatch
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
        // invoke: java.util.concurrent.CountDownLatch.<init>(int):void
    }
    private static binarySearchBytes(byte[], byte[][], int):java.lang.String {
        // registers=20, insnsUnits=138, instructions=88, tries=0
        // type-ref: java.lang.String
        // field-ref: okhttp3.internal.Util->UTF_8:java.nio.charset.Charset
        // invoke: java.lang.String.<init>(byte[], int, int, java.nio.charset.Charset):void
    }
    private findMatchingRule(java.lang.String[]):java.lang.String[] {
        // registers=10, insnsUnits=202, instructions=117, tries=3
        // const-string: "!"
        // const-string: "\\."
        // const-string: "\\."
        // const-string: "\\."
        // const-string: "Unable to load publicsuffixes.gz resource from the classpath."
        // type-ref: byte[][]
        // type-ref: byte[][]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalStateException
        // field-ref: okhttp3.internal.publicsuffix.PublicSuffixDatabase->listRead:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: okhttp3.internal.publicsuffix.PublicSuffixDatabase->listRead:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: okhttp3.internal.publicsuffix.PublicSuffixDatabase->readCompleteLatch:java.util.concurrent.CountDownLatch
        // field-ref: okhttp3.internal.publicsuffix.PublicSuffixDatabase->publicSuffixListBytes:byte[]
        // field-ref: okhttp3.internal.Util->UTF_8:java.nio.charset.Charset
        // field-ref: okhttp3.internal.publicsuffix.PublicSuffixDatabase->publicSuffixListBytes:byte[]
        // field-ref: okhttp3.internal.publicsuffix.PublicSuffixDatabase->WILDCARD_LABEL:byte[]
        // field-ref: okhttp3.internal.publicsuffix.PublicSuffixDatabase->publicSuffixListBytes:byte[]
        // field-ref: okhttp3.internal.publicsuffix.PublicSuffixDatabase->publicSuffixExceptionListBytes:byte[]
        // field-ref: okhttp3.internal.publicsuffix.PublicSuffixDatabase->PREVAILING_RULE:java.lang.String[]
        // field-ref: okhttp3.internal.publicsuffix.PublicSuffixDatabase->EMPTY_RULE:java.lang.String[]
        // field-ref: okhttp3.internal.publicsuffix.PublicSuffixDatabase->EMPTY_RULE:java.lang.String[]
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: okhttp3.internal.publicsuffix.PublicSuffixDatabase.readTheListUninterruptibly():void
        // invoke: java.util.concurrent.CountDownLatch.await():void
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.interrupt():void
        // invoke: java.lang.String.getBytes(java.nio.charset.Charset):byte[]
        // invoke: okhttp3.internal.publicsuffix.PublicSuffixDatabase.binarySearchBytes(byte[], byte[][], int):java.lang.String
        // invoke: byte[][].clone():java.lang.Object
        // invoke: okhttp3.internal.publicsuffix.PublicSuffixDatabase.binarySearchBytes(byte[], byte[][], int):java.lang.String
        // invoke: okhttp3.internal.publicsuffix.PublicSuffixDatabase.binarySearchBytes(byte[], byte[][], int):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public static get():okhttp3.internal.publicsuffix.PublicSuffixDatabase {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.internal.publicsuffix.PublicSuffixDatabase->instance:okhttp3.internal.publicsuffix.PublicSuffixDatabase
    }
    private readTheList():void {
        // registers=4, insnsUnits=65, instructions=34, tries=3
        // const-string: "publicsuffixes.gz"
        // type-ref: okhttp3.internal.publicsuffix.PublicSuffixDatabase
        // type-ref: okio.GzipSource
        // type-ref: byte[]
        // type-ref: byte[]
        // field-ref: okhttp3.internal.publicsuffix.PublicSuffixDatabase->publicSuffixListBytes:byte[]
        // field-ref: okhttp3.internal.publicsuffix.PublicSuffixDatabase->publicSuffixExceptionListBytes:byte[]
        // field-ref: okhttp3.internal.publicsuffix.PublicSuffixDatabase->readCompleteLatch:java.util.concurrent.CountDownLatch
        // invoke: java.lang.Class.getResourceAsStream(java.lang.String):java.io.InputStream
        // invoke: okio.Okio.source(java.io.InputStream):okio.Source
        // invoke: okio.GzipSource.<init>(okio.Source):void
        // invoke: okio.Okio.buffer(okio.Source):okio.BufferedSource
        // invoke: okio.BufferedSource.readInt():int
        // invoke: okio.BufferedSource.readFully(byte[]):void
        // invoke: okio.BufferedSource.readInt():int
        // invoke: okio.BufferedSource.readFully(byte[]):void
        // invoke: okhttp3.internal.Util.closeQuietly(java.io.Closeable):void
        // invoke: java.util.concurrent.CountDownLatch.countDown():void
        // invoke: okhttp3.internal.Util.closeQuietly(java.io.Closeable):void
    }
    private readTheListUninterruptibly():void {
        // registers=6, insnsUnits=54, instructions=30, tries=3
        // const-string: "Failed to read public suffix list"
        // invoke: okhttp3.internal.publicsuffix.PublicSuffixDatabase.readTheList():void
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.interrupt():void
        // invoke: okhttp3.internal.platform.Platform.get():okhttp3.internal.platform.Platform
        // invoke: okhttp3.internal.platform.Platform.log(int, java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.interrupt():void
        // invoke: java.lang.Thread.interrupted():boolean
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.interrupt():void
    }
    public getEffectiveTldPlusOne(java.lang.String):java.lang.String {
        // registers=9, insnsUnits=91, instructions=50, tries=0
        // const-string: "domain == null"
        // const-string: "\\."
        // type-ref: java.lang.StringBuilder
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.net.IDN.toUnicode(java.lang.String):java.lang.String
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: okhttp3.internal.publicsuffix.PublicSuffixDatabase.findMatchingRule(java.lang.String[]):java.lang.String[]
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.length():int
        // invoke: java.lang.StringBuilder.deleteCharAt(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    setListBytes(byte[], byte[]):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // field-ref: okhttp3.internal.publicsuffix.PublicSuffixDatabase->publicSuffixListBytes:byte[]
        // field-ref: okhttp3.internal.publicsuffix.PublicSuffixDatabase->publicSuffixExceptionListBytes:byte[]
        // field-ref: okhttp3.internal.publicsuffix.PublicSuffixDatabase->listRead:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: okhttp3.internal.publicsuffix.PublicSuffixDatabase->readCompleteLatch:java.util.concurrent.CountDownLatch
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
        // invoke: java.util.concurrent.CountDownLatch.countDown():void
    }
}
