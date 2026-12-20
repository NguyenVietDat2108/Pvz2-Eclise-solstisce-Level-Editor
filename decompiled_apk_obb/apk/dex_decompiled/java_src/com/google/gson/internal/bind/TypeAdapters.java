package com.google.gson.internal.bind;
// SourceFile: TypeAdapters.java from classes2.dex
public final class TypeAdapters {
    public static final com.google.gson.TypeAdapter ATOMIC_BOOLEAN;
    public static final com.google.gson.TypeAdapterFactory ATOMIC_BOOLEAN_FACTORY;
    public static final com.google.gson.TypeAdapter ATOMIC_INTEGER;
    public static final com.google.gson.TypeAdapter ATOMIC_INTEGER_ARRAY;
    public static final com.google.gson.TypeAdapterFactory ATOMIC_INTEGER_ARRAY_FACTORY;
    public static final com.google.gson.TypeAdapterFactory ATOMIC_INTEGER_FACTORY;
    public static final com.google.gson.TypeAdapter BIG_DECIMAL;
    public static final com.google.gson.TypeAdapter BIG_INTEGER;
    public static final com.google.gson.TypeAdapter BIT_SET;
    public static final com.google.gson.TypeAdapterFactory BIT_SET_FACTORY;
    public static final com.google.gson.TypeAdapter BOOLEAN;
    public static final com.google.gson.TypeAdapter BOOLEAN_AS_STRING;
    public static final com.google.gson.TypeAdapterFactory BOOLEAN_FACTORY;
    public static final com.google.gson.TypeAdapter BYTE;
    public static final com.google.gson.TypeAdapterFactory BYTE_FACTORY;
    public static final com.google.gson.TypeAdapter CALENDAR;
    public static final com.google.gson.TypeAdapterFactory CALENDAR_FACTORY;
    public static final com.google.gson.TypeAdapter CHARACTER;
    public static final com.google.gson.TypeAdapterFactory CHARACTER_FACTORY;
    public static final com.google.gson.TypeAdapter CLASS;
    public static final com.google.gson.TypeAdapterFactory CLASS_FACTORY;
    public static final com.google.gson.TypeAdapter CURRENCY;
    public static final com.google.gson.TypeAdapterFactory CURRENCY_FACTORY;
    public static final com.google.gson.TypeAdapter DOUBLE;
    public static final com.google.gson.TypeAdapterFactory ENUM_FACTORY;
    public static final com.google.gson.TypeAdapter FLOAT;
    public static final com.google.gson.TypeAdapter INET_ADDRESS;
    public static final com.google.gson.TypeAdapterFactory INET_ADDRESS_FACTORY;
    public static final com.google.gson.TypeAdapter INTEGER;
    public static final com.google.gson.TypeAdapterFactory INTEGER_FACTORY;
    public static final com.google.gson.TypeAdapter JSON_ELEMENT;
    public static final com.google.gson.TypeAdapterFactory JSON_ELEMENT_FACTORY;
    public static final com.google.gson.TypeAdapter LOCALE;
    public static final com.google.gson.TypeAdapterFactory LOCALE_FACTORY;
    public static final com.google.gson.TypeAdapter LONG;
    public static final com.google.gson.TypeAdapter NUMBER;
    public static final com.google.gson.TypeAdapterFactory NUMBER_FACTORY;
    public static final com.google.gson.TypeAdapter SHORT;
    public static final com.google.gson.TypeAdapterFactory SHORT_FACTORY;
    public static final com.google.gson.TypeAdapter STRING;
    public static final com.google.gson.TypeAdapter STRING_BUFFER;
    public static final com.google.gson.TypeAdapterFactory STRING_BUFFER_FACTORY;
    public static final com.google.gson.TypeAdapter STRING_BUILDER;
    public static final com.google.gson.TypeAdapterFactory STRING_BUILDER_FACTORY;
    public static final com.google.gson.TypeAdapterFactory STRING_FACTORY;
    public static final com.google.gson.TypeAdapterFactory TIMESTAMP_FACTORY;
    public static final com.google.gson.TypeAdapter URI;
    public static final com.google.gson.TypeAdapterFactory URI_FACTORY;
    public static final com.google.gson.TypeAdapter URL;
    public static final com.google.gson.TypeAdapterFactory URL_FACTORY;
    public static final com.google.gson.TypeAdapter UUID;
    public static final com.google.gson.TypeAdapterFactory UUID_FACTORY;

    static <clinit>():void {
        // registers=3, insnsUnits=423, instructions=197, tries=0
        // type-ref: com.google.gson.internal.bind.TypeAdapters$1
        // type-ref: java.lang.Class
        // type-ref: com.google.gson.internal.bind.TypeAdapters$2
        // type-ref: java.util.BitSet
        // type-ref: com.google.gson.internal.bind.TypeAdapters$3
        // type-ref: com.google.gson.internal.bind.TypeAdapters$4
        // type-ref: java.lang.Boolean
        // type-ref: com.google.gson.internal.bind.TypeAdapters$5
        // type-ref: java.lang.Byte
        // type-ref: com.google.gson.internal.bind.TypeAdapters$6
        // type-ref: java.lang.Short
        // type-ref: com.google.gson.internal.bind.TypeAdapters$7
        // type-ref: java.lang.Integer
        // type-ref: com.google.gson.internal.bind.TypeAdapters$8
        // type-ref: java.util.concurrent.atomic.AtomicInteger
        // type-ref: com.google.gson.internal.bind.TypeAdapters$9
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: com.google.gson.internal.bind.TypeAdapters$10
        // type-ref: java.util.concurrent.atomic.AtomicIntegerArray
        // type-ref: com.google.gson.internal.bind.TypeAdapters$11
        // type-ref: com.google.gson.internal.bind.TypeAdapters$12
        // type-ref: com.google.gson.internal.bind.TypeAdapters$13
        // type-ref: com.google.gson.internal.bind.TypeAdapters$14
        // type-ref: java.lang.Number
        // type-ref: com.google.gson.internal.bind.TypeAdapters$15
        // type-ref: java.lang.Character
        // type-ref: com.google.gson.internal.bind.TypeAdapters$16
        // type-ref: com.google.gson.internal.bind.TypeAdapters$17
        // type-ref: com.google.gson.internal.bind.TypeAdapters$18
        // type-ref: java.lang.String
        // type-ref: com.google.gson.internal.bind.TypeAdapters$19
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.gson.internal.bind.TypeAdapters$20
        // type-ref: java.lang.StringBuffer
        // type-ref: com.google.gson.internal.bind.TypeAdapters$21
        // type-ref: java.net.URL
        // type-ref: com.google.gson.internal.bind.TypeAdapters$22
        // type-ref: java.net.URI
        // type-ref: com.google.gson.internal.bind.TypeAdapters$23
        // type-ref: java.net.InetAddress
        // type-ref: com.google.gson.internal.bind.TypeAdapters$24
        // type-ref: java.util.UUID
        // type-ref: com.google.gson.internal.bind.TypeAdapters$25
        // type-ref: java.util.Currency
        // type-ref: com.google.gson.internal.bind.TypeAdapters$26
        // type-ref: com.google.gson.internal.bind.TypeAdapters$27
        // type-ref: java.util.Calendar
        // type-ref: java.util.GregorianCalendar
        // type-ref: com.google.gson.internal.bind.TypeAdapters$28
        // type-ref: java.util.Locale
        // type-ref: com.google.gson.internal.bind.TypeAdapters$29
        // type-ref: com.google.gson.JsonElement
        // type-ref: com.google.gson.internal.bind.TypeAdapters$30
        // field-ref: com.google.gson.internal.bind.TypeAdapters->CLASS:com.google.gson.TypeAdapter
        // field-ref: com.google.gson.internal.bind.TypeAdapters->CLASS_FACTORY:com.google.gson.TypeAdapterFactory
        // field-ref: com.google.gson.internal.bind.TypeAdapters->BIT_SET:com.google.gson.TypeAdapter
        // field-ref: com.google.gson.internal.bind.TypeAdapters->BIT_SET_FACTORY:com.google.gson.TypeAdapterFactory
        // field-ref: com.google.gson.internal.bind.TypeAdapters->BOOLEAN:com.google.gson.TypeAdapter
        // field-ref: com.google.gson.internal.bind.TypeAdapters->BOOLEAN_AS_STRING:com.google.gson.TypeAdapter
        // field-ref: java.lang.Boolean->TYPE:java.lang.Class
        // field-ref: com.google.gson.internal.bind.TypeAdapters->BOOLEAN_FACTORY:com.google.gson.TypeAdapterFactory
        // field-ref: com.google.gson.internal.bind.TypeAdapters->BYTE:com.google.gson.TypeAdapter
        // field-ref: java.lang.Byte->TYPE:java.lang.Class
        // field-ref: com.google.gson.internal.bind.TypeAdapters->BYTE_FACTORY:com.google.gson.TypeAdapterFactory
        // field-ref: com.google.gson.internal.bind.TypeAdapters->SHORT:com.google.gson.TypeAdapter
        // field-ref: java.lang.Short->TYPE:java.lang.Class
        // field-ref: com.google.gson.internal.bind.TypeAdapters->SHORT_FACTORY:com.google.gson.TypeAdapterFactory
        // field-ref: com.google.gson.internal.bind.TypeAdapters->INTEGER:com.google.gson.TypeAdapter
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // field-ref: com.google.gson.internal.bind.TypeAdapters->INTEGER_FACTORY:com.google.gson.TypeAdapterFactory
        // field-ref: com.google.gson.internal.bind.TypeAdapters->ATOMIC_INTEGER:com.google.gson.TypeAdapter
        // field-ref: com.google.gson.internal.bind.TypeAdapters->ATOMIC_INTEGER_FACTORY:com.google.gson.TypeAdapterFactory
        // field-ref: com.google.gson.internal.bind.TypeAdapters->ATOMIC_BOOLEAN:com.google.gson.TypeAdapter
        // field-ref: com.google.gson.internal.bind.TypeAdapters->ATOMIC_BOOLEAN_FACTORY:com.google.gson.TypeAdapterFactory
        // field-ref: com.google.gson.internal.bind.TypeAdapters->ATOMIC_INTEGER_ARRAY:com.google.gson.TypeAdapter
        // field-ref: com.google.gson.internal.bind.TypeAdapters->ATOMIC_INTEGER_ARRAY_FACTORY:com.google.gson.TypeAdapterFactory
        // field-ref: com.google.gson.internal.bind.TypeAdapters->LONG:com.google.gson.TypeAdapter
        // field-ref: com.google.gson.internal.bind.TypeAdapters->FLOAT:com.google.gson.TypeAdapter
        // field-ref: com.google.gson.internal.bind.TypeAdapters->DOUBLE:com.google.gson.TypeAdapter
        // field-ref: com.google.gson.internal.bind.TypeAdapters->NUMBER:com.google.gson.TypeAdapter
        // field-ref: com.google.gson.internal.bind.TypeAdapters->NUMBER_FACTORY:com.google.gson.TypeAdapterFactory
        // field-ref: com.google.gson.internal.bind.TypeAdapters->CHARACTER:com.google.gson.TypeAdapter
        // field-ref: java.lang.Character->TYPE:java.lang.Class
        // field-ref: com.google.gson.internal.bind.TypeAdapters->CHARACTER_FACTORY:com.google.gson.TypeAdapterFactory
        // field-ref: com.google.gson.internal.bind.TypeAdapters->STRING:com.google.gson.TypeAdapter
        // field-ref: com.google.gson.internal.bind.TypeAdapters->BIG_DECIMAL:com.google.gson.TypeAdapter
        // field-ref: com.google.gson.internal.bind.TypeAdapters->BIG_INTEGER:com.google.gson.TypeAdapter
        // field-ref: com.google.gson.internal.bind.TypeAdapters->STRING_FACTORY:com.google.gson.TypeAdapterFactory
        // field-ref: com.google.gson.internal.bind.TypeAdapters->STRING_BUILDER:com.google.gson.TypeAdapter
        // field-ref: com.google.gson.internal.bind.TypeAdapters->STRING_BUILDER_FACTORY:com.google.gson.TypeAdapterFactory
        // field-ref: com.google.gson.internal.bind.TypeAdapters->STRING_BUFFER:com.google.gson.TypeAdapter
        // field-ref: com.google.gson.internal.bind.TypeAdapters->STRING_BUFFER_FACTORY:com.google.gson.TypeAdapterFactory
        // field-ref: com.google.gson.internal.bind.TypeAdapters->URL:com.google.gson.TypeAdapter
        // field-ref: com.google.gson.internal.bind.TypeAdapters->URL_FACTORY:com.google.gson.TypeAdapterFactory
        // field-ref: com.google.gson.internal.bind.TypeAdapters->URI:com.google.gson.TypeAdapter
        // field-ref: com.google.gson.internal.bind.TypeAdapters->URI_FACTORY:com.google.gson.TypeAdapterFactory
        // field-ref: com.google.gson.internal.bind.TypeAdapters->INET_ADDRESS:com.google.gson.TypeAdapter
        // field-ref: com.google.gson.internal.bind.TypeAdapters->INET_ADDRESS_FACTORY:com.google.gson.TypeAdapterFactory
        // field-ref: com.google.gson.internal.bind.TypeAdapters->UUID:com.google.gson.TypeAdapter
        // field-ref: com.google.gson.internal.bind.TypeAdapters->UUID_FACTORY:com.google.gson.TypeAdapterFactory
        // field-ref: com.google.gson.internal.bind.TypeAdapters->CURRENCY:com.google.gson.TypeAdapter
        // field-ref: com.google.gson.internal.bind.TypeAdapters->CURRENCY_FACTORY:com.google.gson.TypeAdapterFactory
        // field-ref: com.google.gson.internal.bind.TypeAdapters->TIMESTAMP_FACTORY:com.google.gson.TypeAdapterFactory
        // field-ref: com.google.gson.internal.bind.TypeAdapters->CALENDAR:com.google.gson.TypeAdapter
        // field-ref: com.google.gson.internal.bind.TypeAdapters->CALENDAR_FACTORY:com.google.gson.TypeAdapterFactory
        // field-ref: com.google.gson.internal.bind.TypeAdapters->LOCALE:com.google.gson.TypeAdapter
        // field-ref: com.google.gson.internal.bind.TypeAdapters->LOCALE_FACTORY:com.google.gson.TypeAdapterFactory
        // field-ref: com.google.gson.internal.bind.TypeAdapters->JSON_ELEMENT:com.google.gson.TypeAdapter
        // field-ref: com.google.gson.internal.bind.TypeAdapters->JSON_ELEMENT_FACTORY:com.google.gson.TypeAdapterFactory
        // field-ref: com.google.gson.internal.bind.TypeAdapters->ENUM_FACTORY:com.google.gson.TypeAdapterFactory
        // invoke: com.google.gson.internal.bind.TypeAdapters$1.<init>():void
        // invoke: com.google.gson.internal.bind.TypeAdapters$1.nullSafe():com.google.gson.TypeAdapter
        // invoke: com.google.gson.internal.bind.TypeAdapters.newFactory(java.lang.Class, com.google.gson.TypeAdapter):com.google.gson.TypeAdapterFactory
        // invoke: com.google.gson.internal.bind.TypeAdapters$2.<init>():void
        // invoke: com.google.gson.internal.bind.TypeAdapters$2.nullSafe():com.google.gson.TypeAdapter
        // invoke: com.google.gson.internal.bind.TypeAdapters.newFactory(java.lang.Class, com.google.gson.TypeAdapter):com.google.gson.TypeAdapterFactory
        // invoke: com.google.gson.internal.bind.TypeAdapters$3.<init>():void
        // invoke: com.google.gson.internal.bind.TypeAdapters$4.<init>():void
        // invoke: com.google.gson.internal.bind.TypeAdapters.newFactory(java.lang.Class, java.lang.Class, com.google.gson.TypeAdapter):com.google.gson.TypeAdapterFactory
        // invoke: com.google.gson.internal.bind.TypeAdapters$5.<init>():void
        // invoke: com.google.gson.internal.bind.TypeAdapters.newFactory(java.lang.Class, java.lang.Class, com.google.gson.TypeAdapter):com.google.gson.TypeAdapterFactory
        // invoke: com.google.gson.internal.bind.TypeAdapters$6.<init>():void
        // invoke: com.google.gson.internal.bind.TypeAdapters.newFactory(java.lang.Class, java.lang.Class, com.google.gson.TypeAdapter):com.google.gson.TypeAdapterFactory
        // invoke: com.google.gson.internal.bind.TypeAdapters$7.<init>():void
        // invoke: com.google.gson.internal.bind.TypeAdapters.newFactory(java.lang.Class, java.lang.Class, com.google.gson.TypeAdapter):com.google.gson.TypeAdapterFactory
        // invoke: com.google.gson.internal.bind.TypeAdapters$8.<init>():void
        // invoke: com.google.gson.internal.bind.TypeAdapters$8.nullSafe():com.google.gson.TypeAdapter
        // invoke: com.google.gson.internal.bind.TypeAdapters.newFactory(java.lang.Class, com.google.gson.TypeAdapter):com.google.gson.TypeAdapterFactory
        // invoke: com.google.gson.internal.bind.TypeAdapters$9.<init>():void
        // invoke: com.google.gson.internal.bind.TypeAdapters$9.nullSafe():com.google.gson.TypeAdapter
        // invoke: com.google.gson.internal.bind.TypeAdapters.newFactory(java.lang.Class, com.google.gson.TypeAdapter):com.google.gson.TypeAdapterFactory
        // invoke: com.google.gson.internal.bind.TypeAdapters$10.<init>():void
        // invoke: com.google.gson.internal.bind.TypeAdapters$10.nullSafe():com.google.gson.TypeAdapter
        // invoke: com.google.gson.internal.bind.TypeAdapters.newFactory(java.lang.Class, com.google.gson.TypeAdapter):com.google.gson.TypeAdapterFactory
        // invoke: com.google.gson.internal.bind.TypeAdapters$11.<init>():void
        // invoke: com.google.gson.internal.bind.TypeAdapters$12.<init>():void
        // invoke: com.google.gson.internal.bind.TypeAdapters$13.<init>():void
        // invoke: com.google.gson.internal.bind.TypeAdapters$14.<init>():void
        // invoke: com.google.gson.internal.bind.TypeAdapters.newFactory(java.lang.Class, com.google.gson.TypeAdapter):com.google.gson.TypeAdapterFactory
        // invoke: com.google.gson.internal.bind.TypeAdapters$15.<init>():void
        // invoke: com.google.gson.internal.bind.TypeAdapters.newFactory(java.lang.Class, java.lang.Class, com.google.gson.TypeAdapter):com.google.gson.TypeAdapterFactory
        // invoke: com.google.gson.internal.bind.TypeAdapters$16.<init>():void
        // invoke: com.google.gson.internal.bind.TypeAdapters$17.<init>():void
        // invoke: com.google.gson.internal.bind.TypeAdapters$18.<init>():void
        // invoke: com.google.gson.internal.bind.TypeAdapters.newFactory(java.lang.Class, com.google.gson.TypeAdapter):com.google.gson.TypeAdapterFactory
        // invoke: com.google.gson.internal.bind.TypeAdapters$19.<init>():void
        // invoke: com.google.gson.internal.bind.TypeAdapters.newFactory(java.lang.Class, com.google.gson.TypeAdapter):com.google.gson.TypeAdapterFactory
        // invoke: com.google.gson.internal.bind.TypeAdapters$20.<init>():void
        // invoke: com.google.gson.internal.bind.TypeAdapters.newFactory(java.lang.Class, com.google.gson.TypeAdapter):com.google.gson.TypeAdapterFactory
        // invoke: com.google.gson.internal.bind.TypeAdapters$21.<init>():void
        // invoke: com.google.gson.internal.bind.TypeAdapters.newFactory(java.lang.Class, com.google.gson.TypeAdapter):com.google.gson.TypeAdapterFactory
        // invoke: com.google.gson.internal.bind.TypeAdapters$22.<init>():void
        // invoke: com.google.gson.internal.bind.TypeAdapters.newFactory(java.lang.Class, com.google.gson.TypeAdapter):com.google.gson.TypeAdapterFactory
        // invoke: com.google.gson.internal.bind.TypeAdapters$23.<init>():void
        // invoke: com.google.gson.internal.bind.TypeAdapters.newTypeHierarchyFactory(java.lang.Class, com.google.gson.TypeAdapter):com.google.gson.TypeAdapterFactory
        // invoke: com.google.gson.internal.bind.TypeAdapters$24.<init>():void
        // invoke: com.google.gson.internal.bind.TypeAdapters.newFactory(java.lang.Class, com.google.gson.TypeAdapter):com.google.gson.TypeAdapterFactory
        // invoke: com.google.gson.internal.bind.TypeAdapters$25.<init>():void
        // invoke: com.google.gson.internal.bind.TypeAdapters$25.nullSafe():com.google.gson.TypeAdapter
        // invoke: com.google.gson.internal.bind.TypeAdapters.newFactory(java.lang.Class, com.google.gson.TypeAdapter):com.google.gson.TypeAdapterFactory
        // invoke: com.google.gson.internal.bind.TypeAdapters$26.<init>():void
        // invoke: com.google.gson.internal.bind.TypeAdapters$27.<init>():void
        // invoke: com.google.gson.internal.bind.TypeAdapters.newFactoryForMultipleTypes(java.lang.Class, java.lang.Class, com.google.gson.TypeAdapter):com.google.gson.TypeAdapterFactory
        // invoke: com.google.gson.internal.bind.TypeAdapters$28.<init>():void
        // invoke: com.google.gson.internal.bind.TypeAdapters.newFactory(java.lang.Class, com.google.gson.TypeAdapter):com.google.gson.TypeAdapterFactory
        // invoke: com.google.gson.internal.bind.TypeAdapters$29.<init>():void
        // invoke: com.google.gson.internal.bind.TypeAdapters.newTypeHierarchyFactory(java.lang.Class, com.google.gson.TypeAdapter):com.google.gson.TypeAdapterFactory
        // invoke: com.google.gson.internal.bind.TypeAdapters$30.<init>():void
    }
    private <init>():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public static newFactory(com.google.gson.reflect.TypeToken, com.google.gson.TypeAdapter):com.google.gson.TypeAdapterFactory {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.gson.internal.bind.TypeAdapters$31
        // invoke: com.google.gson.internal.bind.TypeAdapters$31.<init>(com.google.gson.reflect.TypeToken, com.google.gson.TypeAdapter):void
    }
    public static newFactory(java.lang.Class, com.google.gson.TypeAdapter):com.google.gson.TypeAdapterFactory {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.gson.internal.bind.TypeAdapters$32
        // invoke: com.google.gson.internal.bind.TypeAdapters$32.<init>(java.lang.Class, com.google.gson.TypeAdapter):void
    }
    public static newFactory(java.lang.Class, java.lang.Class, com.google.gson.TypeAdapter):com.google.gson.TypeAdapterFactory {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.gson.internal.bind.TypeAdapters$33
        // invoke: com.google.gson.internal.bind.TypeAdapters$33.<init>(java.lang.Class, java.lang.Class, com.google.gson.TypeAdapter):void
    }
    public static newFactoryForMultipleTypes(java.lang.Class, java.lang.Class, com.google.gson.TypeAdapter):com.google.gson.TypeAdapterFactory {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.gson.internal.bind.TypeAdapters$34
        // invoke: com.google.gson.internal.bind.TypeAdapters$34.<init>(java.lang.Class, java.lang.Class, com.google.gson.TypeAdapter):void
    }
    public static newTypeHierarchyFactory(java.lang.Class, com.google.gson.TypeAdapter):com.google.gson.TypeAdapterFactory {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.gson.internal.bind.TypeAdapters$35
        // invoke: com.google.gson.internal.bind.TypeAdapters$35.<init>(java.lang.Class, com.google.gson.TypeAdapter):void
    }
}
