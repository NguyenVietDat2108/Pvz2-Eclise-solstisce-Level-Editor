package kotlin.text;
// SourceFile: Regex.kt from classes2.dex
final class Regex$splitToSequence$1 extends kotlin.coroutines.jvm.internal.RestrictedSuspendLambda implements kotlin.jvm.functions.Function2 {
    final java.lang.CharSequence $input;
    final int $limit;
    int I$0;
    private java.lang.Object L$0;
    java.lang.Object L$1;
    int label;
    final kotlin.text.Regex this$0;

    <init>(kotlin.text.Regex, java.lang.CharSequence, int, kotlin.coroutines.Continuation):void {
        // registers=5, insnsUnits=11, instructions=6, tries=0
        // field-ref: kotlin.text.Regex$splitToSequence$1->this$0:kotlin.text.Regex
        // field-ref: kotlin.text.Regex$splitToSequence$1->$input:java.lang.CharSequence
        // field-ref: kotlin.text.Regex$splitToSequence$1->$limit:int
        // invoke: kotlin.coroutines.jvm.internal.RestrictedSuspendLambda.<init>(int, kotlin.coroutines.Continuation):void
    }
    public final create(java.lang.Object, kotlin.coroutines.Continuation):kotlin.coroutines.Continuation {
        // registers=7, insnsUnits=19, instructions=9, tries=0
        // const-string: "completion"
        // type-ref: kotlin.text.Regex$splitToSequence$1
        // field-ref: kotlin.text.Regex$splitToSequence$1->this$0:kotlin.text.Regex
        // field-ref: kotlin.text.Regex$splitToSequence$1->$input:java.lang.CharSequence
        // field-ref: kotlin.text.Regex$splitToSequence$1->$limit:int
        // field-ref: kotlin.text.Regex$splitToSequence$1->L$0:java.lang.Object
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.text.Regex$splitToSequence$1.<init>(kotlin.text.Regex, java.lang.CharSequence, int, kotlin.coroutines.Continuation):void
    }
    public final invoke(java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // type-ref: kotlin.coroutines.Continuation
        // type-ref: kotlin.text.Regex$splitToSequence$1
        // field-ref: kotlin.Unit->INSTANCE:kotlin.Unit
        // invoke: kotlin.text.Regex$splitToSequence$1.create(java.lang.Object, kotlin.coroutines.Continuation):kotlin.coroutines.Continuation
        // invoke: kotlin.text.Regex$splitToSequence$1.invokeSuspend(java.lang.Object):java.lang.Object
    }
    public final invokeSuspend(java.lang.Object):java.lang.Object {
        // registers=12, insnsUnits=180, instructions=98, tries=0
        // const-string: "call to 'resume' before 'invoke' with coroutine"
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.util.regex.Matcher
        // type-ref: kotlin.sequences.SequenceScope
        // type-ref: kotlin.sequences.SequenceScope
        // field-ref: kotlin.text.Regex$splitToSequence$1->label:int
        // field-ref: kotlin.text.Regex$splitToSequence$1->I$0:int
        // field-ref: kotlin.text.Regex$splitToSequence$1->L$1:java.lang.Object
        // field-ref: kotlin.text.Regex$splitToSequence$1->L$0:java.lang.Object
        // field-ref: kotlin.text.Regex$splitToSequence$1->L$0:java.lang.Object
        // field-ref: kotlin.text.Regex$splitToSequence$1->this$0:kotlin.text.Regex
        // field-ref: kotlin.text.Regex$splitToSequence$1->$input:java.lang.CharSequence
        // field-ref: kotlin.text.Regex$splitToSequence$1->$limit:int
        // field-ref: kotlin.text.Regex$splitToSequence$1->$input:java.lang.CharSequence
        // field-ref: kotlin.text.Regex$splitToSequence$1->L$0:java.lang.Object
        // field-ref: kotlin.text.Regex$splitToSequence$1->L$1:java.lang.Object
        // field-ref: kotlin.text.Regex$splitToSequence$1->I$0:int
        // field-ref: kotlin.text.Regex$splitToSequence$1->label:int
        // field-ref: kotlin.text.Regex$splitToSequence$1->$limit:int
        // field-ref: kotlin.text.Regex$splitToSequence$1->$input:java.lang.CharSequence
        // field-ref: kotlin.text.Regex$splitToSequence$1->L$0:java.lang.Object
        // field-ref: kotlin.text.Regex$splitToSequence$1->L$1:java.lang.Object
        // field-ref: kotlin.text.Regex$splitToSequence$1->label:int
        // field-ref: kotlin.Unit->INSTANCE:kotlin.Unit
        // field-ref: kotlin.text.Regex$splitToSequence$1->$input:java.lang.CharSequence
        // field-ref: kotlin.text.Regex$splitToSequence$1->label:int
        // field-ref: kotlin.Unit->INSTANCE:kotlin.Unit
        // invoke: kotlin.coroutines.intrinsics.IntrinsicsKt.getCOROUTINE_SUSPENDED():java.lang.Object
        // invoke: kotlin.ResultKt.throwOnFailure(java.lang.Object):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: kotlin.ResultKt.throwOnFailure(java.lang.Object):void
        // invoke: kotlin.ResultKt.throwOnFailure(java.lang.Object):void
        // invoke: kotlin.ResultKt.throwOnFailure(java.lang.Object):void
        // invoke: kotlin.text.Regex.access$getNativePattern$p(kotlin.text.Regex):java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.find():boolean
        // invoke: java.util.regex.Matcher.start():int
        // invoke: java.lang.CharSequence.subSequence(int, int):java.lang.CharSequence
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: kotlin.sequences.SequenceScope.yield(java.lang.Object, kotlin.coroutines.Continuation):java.lang.Object
        // invoke: java.util.regex.Matcher.end():int
        // invoke: java.util.regex.Matcher.find():boolean
        // invoke: java.lang.CharSequence.length():int
        // invoke: java.lang.CharSequence.subSequence(int, int):java.lang.CharSequence
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: kotlin.sequences.SequenceScope.yield(java.lang.Object, kotlin.coroutines.Continuation):java.lang.Object
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: kotlin.sequences.SequenceScope.yield(java.lang.Object, kotlin.coroutines.Continuation):java.lang.Object
    }
}
