package com.google.gson;
// SourceFile: Gson.java from classes2.dex
public final class Gson {
    static final boolean DEFAULT_COMPLEX_MAP_KEYS;
    static final boolean DEFAULT_ESCAPE_HTML;
    static final boolean DEFAULT_JSON_NON_EXECUTABLE;
    static final boolean DEFAULT_LENIENT;
    static final boolean DEFAULT_PRETTY_PRINT;
    static final boolean DEFAULT_SERIALIZE_NULLS;
    static final boolean DEFAULT_SPECIALIZE_FLOAT_VALUES;
    private static final java.lang.String JSON_NON_EXECUTABLE_PREFIX;
    private static final com.google.gson.reflect.TypeToken NULL_KEY_SURROGATE;
    final java.util.List builderFactories;
    final java.util.List builderHierarchyFactories;
    private final java.lang.ThreadLocal calls;
    final boolean complexMapKeySerialization;
    private final com.google.gson.internal.ConstructorConstructor constructorConstructor;
    final java.lang.String datePattern;
    final int dateStyle;
    final com.google.gson.internal.Excluder excluder;
    final java.util.List factories;
    final com.google.gson.FieldNamingStrategy fieldNamingStrategy;
    final boolean generateNonExecutableJson;
    final boolean htmlSafe;
    final java.util.Map instanceCreators;
    private final com.google.gson.internal.bind.JsonAdapterAnnotationTypeAdapterFactory jsonAdapterFactory;
    final boolean lenient;
    final com.google.gson.LongSerializationPolicy longSerializationPolicy;
    final boolean prettyPrinting;
    final boolean serializeNulls;
    final boolean serializeSpecialFloatingPointValues;
    final int timeStyle;
    private final java.util.Map typeTokenCache;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.Object
        // field-ref: com.google.gson.Gson->NULL_KEY_SURROGATE:com.google.gson.reflect.TypeToken
        // invoke: com.google.gson.reflect.TypeToken.get(java.lang.Class):com.google.gson.reflect.TypeToken
    }
    public <init>():void {
        // registers=19, insnsUnits=38, instructions=24, tries=0
        // field-ref: com.google.gson.internal.Excluder->DEFAULT:com.google.gson.internal.Excluder
        // field-ref: com.google.gson.FieldNamingPolicy->IDENTITY:com.google.gson.FieldNamingPolicy
        // field-ref: com.google.gson.LongSerializationPolicy->DEFAULT:com.google.gson.LongSerializationPolicy
        // invoke: java.util.Collections.emptyMap():java.util.Map
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: com.google.gson.Gson.<init>(com.google.gson.internal.Excluder, com.google.gson.FieldNamingStrategy, java.util.Map, boolean, boolean, boolean, boolean, boolean, boolean, boolean, com.google.gson.LongSerializationPolicy, java.lang.String, int, int, java.util.List, java.util.List, java.util.List):void
    }
    <init>(com.google.gson.internal.Excluder, com.google.gson.FieldNamingStrategy, java.util.Map, boolean, boolean, boolean, boolean, boolean, boolean, boolean, com.google.gson.LongSerializationPolicy, java.lang.String, int, int, java.util.List, java.util.List, java.util.List):void {
        // registers=29, insnsUnits=377, instructions=166, tries=0
        // type-ref: java.lang.ThreadLocal
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: com.google.gson.internal.ConstructorConstructor
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.Long
        // type-ref: java.lang.Double
        // type-ref: java.lang.Float
        // type-ref: java.util.concurrent.atomic.AtomicLong
        // type-ref: java.util.concurrent.atomic.AtomicLongArray
        // type-ref: java.math.BigDecimal
        // type-ref: java.math.BigInteger
        // type-ref: com.google.gson.internal.bind.CollectionTypeAdapterFactory
        // type-ref: com.google.gson.internal.bind.MapTypeAdapterFactory
        // type-ref: com.google.gson.internal.bind.JsonAdapterAnnotationTypeAdapterFactory
        // type-ref: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory
        // field-ref: com.google.gson.Gson->calls:java.lang.ThreadLocal
        // field-ref: com.google.gson.Gson->typeTokenCache:java.util.Map
        // field-ref: com.google.gson.Gson->excluder:com.google.gson.internal.Excluder
        // field-ref: com.google.gson.Gson->fieldNamingStrategy:com.google.gson.FieldNamingStrategy
        // field-ref: com.google.gson.Gson->instanceCreators:java.util.Map
        // field-ref: com.google.gson.Gson->constructorConstructor:com.google.gson.internal.ConstructorConstructor
        // field-ref: com.google.gson.Gson->serializeNulls:boolean
        // field-ref: com.google.gson.Gson->complexMapKeySerialization:boolean
        // field-ref: com.google.gson.Gson->generateNonExecutableJson:boolean
        // field-ref: com.google.gson.Gson->htmlSafe:boolean
        // field-ref: com.google.gson.Gson->prettyPrinting:boolean
        // field-ref: com.google.gson.Gson->lenient:boolean
        // field-ref: com.google.gson.Gson->serializeSpecialFloatingPointValues:boolean
        // field-ref: com.google.gson.Gson->longSerializationPolicy:com.google.gson.LongSerializationPolicy
        // field-ref: com.google.gson.Gson->datePattern:java.lang.String
        // field-ref: com.google.gson.Gson->dateStyle:int
        // field-ref: com.google.gson.Gson->timeStyle:int
        // field-ref: com.google.gson.Gson->builderFactories:java.util.List
        // field-ref: com.google.gson.Gson->builderHierarchyFactories:java.util.List
        // field-ref: com.google.gson.internal.bind.TypeAdapters->JSON_ELEMENT_FACTORY:com.google.gson.TypeAdapterFactory
        // field-ref: com.google.gson.internal.bind.ObjectTypeAdapter->FACTORY:com.google.gson.TypeAdapterFactory
        // field-ref: com.google.gson.internal.bind.TypeAdapters->STRING_FACTORY:com.google.gson.TypeAdapterFactory
        // field-ref: com.google.gson.internal.bind.TypeAdapters->INTEGER_FACTORY:com.google.gson.TypeAdapterFactory
        // field-ref: com.google.gson.internal.bind.TypeAdapters->BOOLEAN_FACTORY:com.google.gson.TypeAdapterFactory
        // field-ref: com.google.gson.internal.bind.TypeAdapters->BYTE_FACTORY:com.google.gson.TypeAdapterFactory
        // field-ref: com.google.gson.internal.bind.TypeAdapters->SHORT_FACTORY:com.google.gson.TypeAdapterFactory
        // field-ref: java.lang.Long->TYPE:java.lang.Class
        // field-ref: java.lang.Double->TYPE:java.lang.Class
        // field-ref: java.lang.Float->TYPE:java.lang.Class
        // field-ref: com.google.gson.internal.bind.TypeAdapters->NUMBER_FACTORY:com.google.gson.TypeAdapterFactory
        // field-ref: com.google.gson.internal.bind.TypeAdapters->ATOMIC_INTEGER_FACTORY:com.google.gson.TypeAdapterFactory
        // field-ref: com.google.gson.internal.bind.TypeAdapters->ATOMIC_BOOLEAN_FACTORY:com.google.gson.TypeAdapterFactory
        // field-ref: com.google.gson.internal.bind.TypeAdapters->ATOMIC_INTEGER_ARRAY_FACTORY:com.google.gson.TypeAdapterFactory
        // field-ref: com.google.gson.internal.bind.TypeAdapters->CHARACTER_FACTORY:com.google.gson.TypeAdapterFactory
        // field-ref: com.google.gson.internal.bind.TypeAdapters->STRING_BUILDER_FACTORY:com.google.gson.TypeAdapterFactory
        // field-ref: com.google.gson.internal.bind.TypeAdapters->STRING_BUFFER_FACTORY:com.google.gson.TypeAdapterFactory
        // field-ref: com.google.gson.internal.bind.TypeAdapters->BIG_DECIMAL:com.google.gson.TypeAdapter
        // field-ref: com.google.gson.internal.bind.TypeAdapters->BIG_INTEGER:com.google.gson.TypeAdapter
        // field-ref: com.google.gson.internal.bind.TypeAdapters->URL_FACTORY:com.google.gson.TypeAdapterFactory
        // field-ref: com.google.gson.internal.bind.TypeAdapters->URI_FACTORY:com.google.gson.TypeAdapterFactory
        // field-ref: com.google.gson.internal.bind.TypeAdapters->UUID_FACTORY:com.google.gson.TypeAdapterFactory
        // field-ref: com.google.gson.internal.bind.TypeAdapters->CURRENCY_FACTORY:com.google.gson.TypeAdapterFactory
        // field-ref: com.google.gson.internal.bind.TypeAdapters->LOCALE_FACTORY:com.google.gson.TypeAdapterFactory
        // field-ref: com.google.gson.internal.bind.TypeAdapters->INET_ADDRESS_FACTORY:com.google.gson.TypeAdapterFactory
        // field-ref: com.google.gson.internal.bind.TypeAdapters->BIT_SET_FACTORY:com.google.gson.TypeAdapterFactory
        // field-ref: com.google.gson.internal.bind.DateTypeAdapter->FACTORY:com.google.gson.TypeAdapterFactory
        // field-ref: com.google.gson.internal.bind.TypeAdapters->CALENDAR_FACTORY:com.google.gson.TypeAdapterFactory
        // field-ref: com.google.gson.internal.bind.TimeTypeAdapter->FACTORY:com.google.gson.TypeAdapterFactory
        // field-ref: com.google.gson.internal.bind.SqlDateTypeAdapter->FACTORY:com.google.gson.TypeAdapterFactory
        // field-ref: com.google.gson.internal.bind.TypeAdapters->TIMESTAMP_FACTORY:com.google.gson.TypeAdapterFactory
        // field-ref: com.google.gson.internal.bind.ArrayTypeAdapter->FACTORY:com.google.gson.TypeAdapterFactory
        // field-ref: com.google.gson.internal.bind.TypeAdapters->CLASS_FACTORY:com.google.gson.TypeAdapterFactory
        // field-ref: com.google.gson.Gson->jsonAdapterFactory:com.google.gson.internal.bind.JsonAdapterAnnotationTypeAdapterFactory
        // field-ref: com.google.gson.internal.bind.TypeAdapters->ENUM_FACTORY:com.google.gson.TypeAdapterFactory
        // field-ref: com.google.gson.Gson->factories:java.util.List
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.ThreadLocal.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: com.google.gson.internal.ConstructorConstructor.<init>(java.util.Map):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.addAll(java.util.Collection):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.gson.Gson.longAdapter(com.google.gson.LongSerializationPolicy):com.google.gson.TypeAdapter
        // invoke: com.google.gson.internal.bind.TypeAdapters.newFactory(java.lang.Class, java.lang.Class, com.google.gson.TypeAdapter):com.google.gson.TypeAdapterFactory
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.gson.Gson.doubleAdapter(boolean):com.google.gson.TypeAdapter
        // invoke: com.google.gson.internal.bind.TypeAdapters.newFactory(java.lang.Class, java.lang.Class, com.google.gson.TypeAdapter):com.google.gson.TypeAdapterFactory
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.gson.Gson.floatAdapter(boolean):com.google.gson.TypeAdapter
        // invoke: com.google.gson.internal.bind.TypeAdapters.newFactory(java.lang.Class, java.lang.Class, com.google.gson.TypeAdapter):com.google.gson.TypeAdapterFactory
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.gson.Gson.atomicLongAdapter(com.google.gson.TypeAdapter):com.google.gson.TypeAdapter
        // invoke: com.google.gson.internal.bind.TypeAdapters.newFactory(java.lang.Class, com.google.gson.TypeAdapter):com.google.gson.TypeAdapterFactory
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.gson.Gson.atomicLongArrayAdapter(com.google.gson.TypeAdapter):com.google.gson.TypeAdapter
        // invoke: com.google.gson.internal.bind.TypeAdapters.newFactory(java.lang.Class, com.google.gson.TypeAdapter):com.google.gson.TypeAdapterFactory
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.gson.internal.bind.TypeAdapters.newFactory(java.lang.Class, com.google.gson.TypeAdapter):com.google.gson.TypeAdapterFactory
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.gson.internal.bind.TypeAdapters.newFactory(java.lang.Class, com.google.gson.TypeAdapter):com.google.gson.TypeAdapterFactory
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.gson.internal.bind.CollectionTypeAdapterFactory.<init>(com.google.gson.internal.ConstructorConstructor):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.gson.internal.bind.MapTypeAdapterFactory.<init>(com.google.gson.internal.ConstructorConstructor, boolean):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.gson.internal.bind.JsonAdapterAnnotationTypeAdapterFactory.<init>(com.google.gson.internal.ConstructorConstructor):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.gson.internal.bind.ReflectiveTypeAdapterFactory.<init>(com.google.gson.internal.ConstructorConstructor, com.google.gson.FieldNamingStrategy, com.google.gson.internal.Excluder, com.google.gson.internal.bind.JsonAdapterAnnotationTypeAdapterFactory):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.Collections.unmodifiableList(java.util.List):java.util.List
    }
    private static assertFullConsumption(java.lang.Object, com.google.gson.stream.JsonReader):void {
        // registers=2, insnsUnits=34, instructions=19, tries=1
        // const-string: "JSON document was not fully consumed."
        // type-ref: com.google.gson.JsonIOException
        // type-ref: com.google.gson.JsonIOException
        // type-ref: com.google.gson.JsonSyntaxException
        // field-ref: com.google.gson.stream.JsonToken->END_DOCUMENT:com.google.gson.stream.JsonToken
        // invoke: com.google.gson.stream.JsonReader.peek():com.google.gson.stream.JsonToken
        // invoke: com.google.gson.JsonIOException.<init>(java.lang.String):void
        // invoke: com.google.gson.JsonIOException.<init>(java.lang.Throwable):void
        // invoke: com.google.gson.JsonSyntaxException.<init>(java.lang.Throwable):void
    }
    private static atomicLongAdapter(com.google.gson.TypeAdapter):com.google.gson.TypeAdapter {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.gson.Gson$4
        // invoke: com.google.gson.Gson$4.<init>(com.google.gson.TypeAdapter):void
        // invoke: com.google.gson.Gson$4.nullSafe():com.google.gson.TypeAdapter
    }
    private static atomicLongArrayAdapter(com.google.gson.TypeAdapter):com.google.gson.TypeAdapter {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.gson.Gson$5
        // invoke: com.google.gson.Gson$5.<init>(com.google.gson.TypeAdapter):void
        // invoke: com.google.gson.Gson$5.nullSafe():com.google.gson.TypeAdapter
    }
    static checkValidFloatingPoint(double):void {
        // registers=4, insnsUnits=36, instructions=17, tries=0
        // const-string: " is not a valid double value as per JSON specification. To override this behavior, use GsonBuilder.serializeSpecialFloatingPointValues() method."
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isInfinite(double):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(double):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private doubleAdapter(boolean):com.google.gson.TypeAdapter {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.gson.Gson$1
        // field-ref: com.google.gson.internal.bind.TypeAdapters->DOUBLE:com.google.gson.TypeAdapter
        // invoke: com.google.gson.Gson$1.<init>(com.google.gson.Gson):void
    }
    private floatAdapter(boolean):com.google.gson.TypeAdapter {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.gson.Gson$2
        // field-ref: com.google.gson.internal.bind.TypeAdapters->FLOAT:com.google.gson.TypeAdapter
        // invoke: com.google.gson.Gson$2.<init>(com.google.gson.Gson):void
    }
    private static longAdapter(com.google.gson.LongSerializationPolicy):com.google.gson.TypeAdapter {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // type-ref: com.google.gson.Gson$3
        // field-ref: com.google.gson.LongSerializationPolicy->DEFAULT:com.google.gson.LongSerializationPolicy
        // field-ref: com.google.gson.internal.bind.TypeAdapters->LONG:com.google.gson.TypeAdapter
        // invoke: com.google.gson.Gson$3.<init>():void
    }
    public excluder():com.google.gson.internal.Excluder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.gson.Gson->excluder:com.google.gson.internal.Excluder
    }
    public fieldNamingStrategy():com.google.gson.FieldNamingStrategy {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.gson.Gson->fieldNamingStrategy:com.google.gson.FieldNamingStrategy
    }
    public fromJson(com.google.gson.JsonElement, java.lang.Class):java.lang.Object {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // invoke: com.google.gson.Gson.fromJson(com.google.gson.JsonElement, java.lang.reflect.Type):java.lang.Object
        // invoke: com.google.gson.internal.Primitives.wrap(java.lang.Class):java.lang.Class
        // invoke: java.lang.Class.cast(java.lang.Object):java.lang.Object
    }
    public fromJson(com.google.gson.JsonElement, java.lang.reflect.Type):java.lang.Object {
        // registers=4, insnsUnits=14, instructions=8, tries=0
        // type-ref: com.google.gson.internal.bind.JsonTreeReader
        // invoke: com.google.gson.internal.bind.JsonTreeReader.<init>(com.google.gson.JsonElement):void
        // invoke: com.google.gson.Gson.fromJson(com.google.gson.stream.JsonReader, java.lang.reflect.Type):java.lang.Object
    }
    public fromJson(com.google.gson.stream.JsonReader, java.lang.reflect.Type):java.lang.Object {
        // registers=7, insnsUnits=93, instructions=48, tries=3
        // const-string: "AssertionError (GSON 2.8.6): "
        // type-ref: java.lang.AssertionError
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.gson.JsonSyntaxException
        // type-ref: com.google.gson.JsonSyntaxException
        // type-ref: com.google.gson.JsonSyntaxException
        // invoke: com.google.gson.stream.JsonReader.isLenient():boolean
        // invoke: com.google.gson.stream.JsonReader.setLenient(boolean):void
        // invoke: com.google.gson.stream.JsonReader.peek():com.google.gson.stream.JsonToken
        // invoke: com.google.gson.reflect.TypeToken.get(java.lang.reflect.Type):com.google.gson.reflect.TypeToken
        // invoke: com.google.gson.Gson.getAdapter(com.google.gson.reflect.TypeToken):com.google.gson.TypeAdapter
        // invoke: com.google.gson.TypeAdapter.read(com.google.gson.stream.JsonReader):java.lang.Object
        // invoke: com.google.gson.stream.JsonReader.setLenient(boolean):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.AssertionError.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.AssertionError.<init>(java.lang.Object):void
        // invoke: java.lang.AssertionError.initCause(java.lang.Throwable):java.lang.Throwable
        // invoke: com.google.gson.JsonSyntaxException.<init>(java.lang.Throwable):void
        // invoke: com.google.gson.JsonSyntaxException.<init>(java.lang.Throwable):void
        // invoke: com.google.gson.stream.JsonReader.setLenient(boolean):void
        // invoke: com.google.gson.JsonSyntaxException.<init>(java.lang.Throwable):void
        // invoke: com.google.gson.stream.JsonReader.setLenient(boolean):void
    }
    public fromJson(java.io.Reader, java.lang.Class):java.lang.Object {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // invoke: com.google.gson.Gson.newJsonReader(java.io.Reader):com.google.gson.stream.JsonReader
        // invoke: com.google.gson.Gson.fromJson(com.google.gson.stream.JsonReader, java.lang.reflect.Type):java.lang.Object
        // invoke: com.google.gson.Gson.assertFullConsumption(java.lang.Object, com.google.gson.stream.JsonReader):void
        // invoke: com.google.gson.internal.Primitives.wrap(java.lang.Class):java.lang.Class
        // invoke: java.lang.Class.cast(java.lang.Object):java.lang.Object
    }
    public fromJson(java.io.Reader, java.lang.reflect.Type):java.lang.Object {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // invoke: com.google.gson.Gson.newJsonReader(java.io.Reader):com.google.gson.stream.JsonReader
        // invoke: com.google.gson.Gson.fromJson(com.google.gson.stream.JsonReader, java.lang.reflect.Type):java.lang.Object
        // invoke: com.google.gson.Gson.assertFullConsumption(java.lang.Object, com.google.gson.stream.JsonReader):void
    }
    public fromJson(java.lang.String, java.lang.Class):java.lang.Object {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // invoke: com.google.gson.Gson.fromJson(java.lang.String, java.lang.reflect.Type):java.lang.Object
        // invoke: com.google.gson.internal.Primitives.wrap(java.lang.Class):java.lang.Class
        // invoke: java.lang.Class.cast(java.lang.Object):java.lang.Object
    }
    public fromJson(java.lang.String, java.lang.reflect.Type):java.lang.Object {
        // registers=4, insnsUnits=14, instructions=8, tries=0
        // type-ref: java.io.StringReader
        // invoke: java.io.StringReader.<init>(java.lang.String):void
        // invoke: com.google.gson.Gson.fromJson(java.io.Reader, java.lang.reflect.Type):java.lang.Object
    }
    public getAdapter(com.google.gson.reflect.TypeToken):com.google.gson.TypeAdapter {
        // registers=7, insnsUnits=136, instructions=67, tries=2
        // const-string: "GSON (2.8.6) cannot handle "
        // type-ref: com.google.gson.TypeAdapter
        // type-ref: java.util.Map
        // type-ref: java.util.HashMap
        // type-ref: com.google.gson.Gson$FutureTypeAdapter
        // type-ref: com.google.gson.Gson$FutureTypeAdapter
        // type-ref: com.google.gson.TypeAdapterFactory
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.gson.Gson->typeTokenCache:java.util.Map
        // field-ref: com.google.gson.Gson->NULL_KEY_SURROGATE:com.google.gson.reflect.TypeToken
        // field-ref: com.google.gson.Gson->calls:java.lang.ThreadLocal
        // field-ref: com.google.gson.Gson->calls:java.lang.ThreadLocal
        // field-ref: com.google.gson.Gson->factories:java.util.List
        // field-ref: com.google.gson.Gson->typeTokenCache:java.util.Map
        // field-ref: com.google.gson.Gson->calls:java.lang.ThreadLocal
        // field-ref: com.google.gson.Gson->calls:java.lang.ThreadLocal
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.lang.ThreadLocal.set(java.lang.Object):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.gson.Gson$FutureTypeAdapter.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.gson.TypeAdapterFactory.create(com.google.gson.Gson, com.google.gson.reflect.TypeToken):com.google.gson.TypeAdapter
        // invoke: com.google.gson.Gson$FutureTypeAdapter.setDelegate(com.google.gson.TypeAdapter):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: java.lang.ThreadLocal.remove():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: java.lang.ThreadLocal.remove():void
    }
    public getAdapter(java.lang.Class):com.google.gson.TypeAdapter {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.gson.reflect.TypeToken.get(java.lang.Class):com.google.gson.reflect.TypeToken
        // invoke: com.google.gson.Gson.getAdapter(com.google.gson.reflect.TypeToken):com.google.gson.TypeAdapter
    }
    public getDelegateAdapter(com.google.gson.TypeAdapterFactory, com.google.gson.reflect.TypeToken):com.google.gson.TypeAdapter {
        // registers=6, insnsUnits=67, instructions=35, tries=0
        // const-string: "GSON cannot serialize "
        // type-ref: com.google.gson.TypeAdapterFactory
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.gson.Gson->factories:java.util.List
        // field-ref: com.google.gson.Gson->jsonAdapterFactory:com.google.gson.internal.bind.JsonAdapterAnnotationTypeAdapterFactory
        // field-ref: com.google.gson.Gson->factories:java.util.List
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.gson.TypeAdapterFactory.create(com.google.gson.Gson, com.google.gson.reflect.TypeToken):com.google.gson.TypeAdapter
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public htmlSafe():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.gson.Gson->htmlSafe:boolean
    }
    public newBuilder():com.google.gson.GsonBuilder {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.gson.GsonBuilder
        // invoke: com.google.gson.GsonBuilder.<init>(com.google.gson.Gson):void
    }
    public newJsonReader(java.io.Reader):com.google.gson.stream.JsonReader {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.gson.stream.JsonReader
        // field-ref: com.google.gson.Gson->lenient:boolean
        // invoke: com.google.gson.stream.JsonReader.<init>(java.io.Reader):void
        // invoke: com.google.gson.stream.JsonReader.setLenient(boolean):void
    }
    public newJsonWriter(java.io.Writer):com.google.gson.stream.JsonWriter {
        // registers=3, insnsUnits=29, instructions=13, tries=0
        // const-string: ")]}'\n"
        // const-string: "  "
        // type-ref: com.google.gson.stream.JsonWriter
        // field-ref: com.google.gson.Gson->generateNonExecutableJson:boolean
        // field-ref: com.google.gson.Gson->prettyPrinting:boolean
        // field-ref: com.google.gson.Gson->serializeNulls:boolean
        // invoke: java.io.Writer.write(java.lang.String):void
        // invoke: com.google.gson.stream.JsonWriter.<init>(java.io.Writer):void
        // invoke: com.google.gson.stream.JsonWriter.setIndent(java.lang.String):void
        // invoke: com.google.gson.stream.JsonWriter.setSerializeNulls(boolean):void
    }
    public serializeNulls():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.gson.Gson->serializeNulls:boolean
    }
    public toJson(com.google.gson.JsonElement):java.lang.String {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // type-ref: java.io.StringWriter
        // invoke: java.io.StringWriter.<init>():void
        // invoke: com.google.gson.Gson.toJson(com.google.gson.JsonElement, java.lang.Appendable):void
        // invoke: java.io.StringWriter.toString():java.lang.String
    }
    public toJson(java.lang.Object):java.lang.String {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // field-ref: com.google.gson.JsonNull->INSTANCE:com.google.gson.JsonNull
        // invoke: com.google.gson.Gson.toJson(com.google.gson.JsonElement):java.lang.String
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.google.gson.Gson.toJson(java.lang.Object, java.lang.reflect.Type):java.lang.String
    }
    public toJson(java.lang.Object, java.lang.reflect.Type):java.lang.String {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // type-ref: java.io.StringWriter
        // invoke: java.io.StringWriter.<init>():void
        // invoke: com.google.gson.Gson.toJson(java.lang.Object, java.lang.reflect.Type, java.lang.Appendable):void
        // invoke: java.io.StringWriter.toString():java.lang.String
    }
    public toJson(com.google.gson.JsonElement, com.google.gson.stream.JsonWriter):void {
        // registers=9, insnsUnits=89, instructions=41, tries=2
        // const-string: "AssertionError (GSON 2.8.6): "
        // type-ref: java.lang.AssertionError
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.gson.JsonIOException
        // field-ref: com.google.gson.Gson->htmlSafe:boolean
        // field-ref: com.google.gson.Gson->serializeNulls:boolean
        // invoke: com.google.gson.stream.JsonWriter.isLenient():boolean
        // invoke: com.google.gson.stream.JsonWriter.setLenient(boolean):void
        // invoke: com.google.gson.stream.JsonWriter.isHtmlSafe():boolean
        // invoke: com.google.gson.stream.JsonWriter.setHtmlSafe(boolean):void
        // invoke: com.google.gson.stream.JsonWriter.getSerializeNulls():boolean
        // invoke: com.google.gson.stream.JsonWriter.setSerializeNulls(boolean):void
        // invoke: com.google.gson.internal.Streams.write(com.google.gson.JsonElement, com.google.gson.stream.JsonWriter):void
        // invoke: com.google.gson.stream.JsonWriter.setLenient(boolean):void
        // invoke: com.google.gson.stream.JsonWriter.setHtmlSafe(boolean):void
        // invoke: com.google.gson.stream.JsonWriter.setSerializeNulls(boolean):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.AssertionError.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.AssertionError.<init>(java.lang.Object):void
        // invoke: java.lang.AssertionError.initCause(java.lang.Throwable):java.lang.Throwable
        // invoke: com.google.gson.JsonIOException.<init>(java.lang.Throwable):void
        // invoke: com.google.gson.stream.JsonWriter.setLenient(boolean):void
        // invoke: com.google.gson.stream.JsonWriter.setHtmlSafe(boolean):void
        // invoke: com.google.gson.stream.JsonWriter.setSerializeNulls(boolean):void
    }
    public toJson(com.google.gson.JsonElement, java.lang.Appendable):void {
        // registers=3, insnsUnits=19, instructions=10, tries=1
        // type-ref: com.google.gson.JsonIOException
        // invoke: com.google.gson.internal.Streams.writerForAppendable(java.lang.Appendable):java.io.Writer
        // invoke: com.google.gson.Gson.newJsonWriter(java.io.Writer):com.google.gson.stream.JsonWriter
        // invoke: com.google.gson.Gson.toJson(com.google.gson.JsonElement, com.google.gson.stream.JsonWriter):void
        // invoke: com.google.gson.JsonIOException.<init>(java.lang.Throwable):void
    }
    public toJson(java.lang.Object, java.lang.Appendable):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.gson.JsonNull->INSTANCE:com.google.gson.JsonNull
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.google.gson.Gson.toJson(java.lang.Object, java.lang.reflect.Type, java.lang.Appendable):void
        // invoke: com.google.gson.Gson.toJson(com.google.gson.JsonElement, java.lang.Appendable):void
    }
    public toJson(java.lang.Object, java.lang.reflect.Type, com.google.gson.stream.JsonWriter):void {
        // registers=9, insnsUnits=97, instructions=45, tries=2
        // const-string: "AssertionError (GSON 2.8.6): "
        // type-ref: java.lang.AssertionError
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.gson.JsonIOException
        // field-ref: com.google.gson.Gson->htmlSafe:boolean
        // field-ref: com.google.gson.Gson->serializeNulls:boolean
        // invoke: com.google.gson.reflect.TypeToken.get(java.lang.reflect.Type):com.google.gson.reflect.TypeToken
        // invoke: com.google.gson.Gson.getAdapter(com.google.gson.reflect.TypeToken):com.google.gson.TypeAdapter
        // invoke: com.google.gson.stream.JsonWriter.isLenient():boolean
        // invoke: com.google.gson.stream.JsonWriter.setLenient(boolean):void
        // invoke: com.google.gson.stream.JsonWriter.isHtmlSafe():boolean
        // invoke: com.google.gson.stream.JsonWriter.setHtmlSafe(boolean):void
        // invoke: com.google.gson.stream.JsonWriter.getSerializeNulls():boolean
        // invoke: com.google.gson.stream.JsonWriter.setSerializeNulls(boolean):void
        // invoke: com.google.gson.TypeAdapter.write(com.google.gson.stream.JsonWriter, java.lang.Object):void
        // invoke: com.google.gson.stream.JsonWriter.setLenient(boolean):void
        // invoke: com.google.gson.stream.JsonWriter.setHtmlSafe(boolean):void
        // invoke: com.google.gson.stream.JsonWriter.setSerializeNulls(boolean):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.AssertionError.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.AssertionError.<init>(java.lang.Object):void
        // invoke: java.lang.AssertionError.initCause(java.lang.Throwable):java.lang.Throwable
        // invoke: com.google.gson.JsonIOException.<init>(java.lang.Throwable):void
        // invoke: com.google.gson.stream.JsonWriter.setLenient(boolean):void
        // invoke: com.google.gson.stream.JsonWriter.setHtmlSafe(boolean):void
        // invoke: com.google.gson.stream.JsonWriter.setSerializeNulls(boolean):void
    }
    public toJson(java.lang.Object, java.lang.reflect.Type, java.lang.Appendable):void {
        // registers=4, insnsUnits=19, instructions=10, tries=1
        // type-ref: com.google.gson.JsonIOException
        // invoke: com.google.gson.internal.Streams.writerForAppendable(java.lang.Appendable):java.io.Writer
        // invoke: com.google.gson.Gson.newJsonWriter(java.io.Writer):com.google.gson.stream.JsonWriter
        // invoke: com.google.gson.Gson.toJson(java.lang.Object, java.lang.reflect.Type, com.google.gson.stream.JsonWriter):void
        // invoke: com.google.gson.JsonIOException.<init>(java.lang.Throwable):void
    }
    public toJsonTree(java.lang.Object):com.google.gson.JsonElement {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // field-ref: com.google.gson.JsonNull->INSTANCE:com.google.gson.JsonNull
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.google.gson.Gson.toJsonTree(java.lang.Object, java.lang.reflect.Type):com.google.gson.JsonElement
    }
    public toJsonTree(java.lang.Object, java.lang.reflect.Type):com.google.gson.JsonElement {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // type-ref: com.google.gson.internal.bind.JsonTreeWriter
        // invoke: com.google.gson.internal.bind.JsonTreeWriter.<init>():void
        // invoke: com.google.gson.Gson.toJson(java.lang.Object, java.lang.reflect.Type, com.google.gson.stream.JsonWriter):void
        // invoke: com.google.gson.internal.bind.JsonTreeWriter.get():com.google.gson.JsonElement
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=42, instructions=18, tries=0
        // const-string: "{serializeNulls:"
        // const-string: ",factories:"
        // const-string: ",instanceCreators:"
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.gson.Gson->serializeNulls:boolean
        // field-ref: com.google.gson.Gson->factories:java.util.List
        // field-ref: com.google.gson.Gson->constructorConstructor:com.google.gson.internal.ConstructorConstructor
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
