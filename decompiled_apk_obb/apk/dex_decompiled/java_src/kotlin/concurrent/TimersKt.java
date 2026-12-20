package kotlin.concurrent;
// SourceFile: Timer.kt from classes2.dex
public final class TimersKt {
    private static final fixedRateTimer(java.lang.String, boolean, long, long, kotlin.jvm.functions.Function1):java.util.Timer {
        // registers=13, insnsUnits=19, instructions=11, tries=0
        // type-ref: kotlin.concurrent.TimersKt$timerTask$1
        // type-ref: java.util.TimerTask
        // invoke: kotlin.concurrent.TimersKt.timer(java.lang.String, boolean):java.util.Timer
        // invoke: kotlin.concurrent.TimersKt$timerTask$1.<init>(kotlin.jvm.functions.Function1):void
        // invoke: java.util.Timer.scheduleAtFixedRate(java.util.TimerTask, long, long):void
    }
    private static final fixedRateTimer(java.lang.String, boolean, java.util.Date, long, kotlin.jvm.functions.Function1):java.util.Timer {
        // registers=6, insnsUnits=15, instructions=7, tries=0
        // type-ref: kotlin.concurrent.TimersKt$timerTask$1
        // type-ref: java.util.TimerTask
        // invoke: kotlin.concurrent.TimersKt.timer(java.lang.String, boolean):java.util.Timer
        // invoke: kotlin.concurrent.TimersKt$timerTask$1.<init>(kotlin.jvm.functions.Function1):void
        // invoke: java.util.Timer.scheduleAtFixedRate(java.util.TimerTask, java.util.Date, long):void
    }
    static fixedRateTimer$default(java.lang.String, boolean, long, long, kotlin.jvm.functions.Function1, int, java.lang.Object):java.util.Timer {
        // registers=15, insnsUnits=37, instructions=21, tries=0
        // type-ref: java.lang.String
        // type-ref: kotlin.concurrent.TimersKt$timerTask$1
        // type-ref: java.util.TimerTask
        // invoke: kotlin.concurrent.TimersKt.timer(java.lang.String, boolean):java.util.Timer
        // invoke: kotlin.concurrent.TimersKt$timerTask$1.<init>(kotlin.jvm.functions.Function1):void
        // invoke: java.util.Timer.scheduleAtFixedRate(java.util.TimerTask, long, long):void
    }
    static fixedRateTimer$default(java.lang.String, boolean, java.util.Date, long, kotlin.jvm.functions.Function1, int, java.lang.Object):java.util.Timer {
        // registers=8, insnsUnits=27, instructions=14, tries=0
        // type-ref: java.lang.String
        // type-ref: kotlin.concurrent.TimersKt$timerTask$1
        // type-ref: java.util.TimerTask
        // invoke: kotlin.concurrent.TimersKt.timer(java.lang.String, boolean):java.util.Timer
        // invoke: kotlin.concurrent.TimersKt$timerTask$1.<init>(kotlin.jvm.functions.Function1):void
        // invoke: java.util.Timer.scheduleAtFixedRate(java.util.TimerTask, java.util.Date, long):void
    }
    private static final schedule(java.util.Timer, long, long, kotlin.jvm.functions.Function1):java.util.TimerTask {
        // registers=13, insnsUnits=15, instructions=9, tries=0
        // type-ref: kotlin.concurrent.TimersKt$timerTask$1
        // type-ref: java.util.TimerTask
        // invoke: kotlin.concurrent.TimersKt$timerTask$1.<init>(kotlin.jvm.functions.Function1):void
        // invoke: java.util.Timer.schedule(java.util.TimerTask, long, long):void
    }
    private static final schedule(java.util.Timer, long, kotlin.jvm.functions.Function1):java.util.TimerTask {
        // registers=5, insnsUnits=11, instructions=5, tries=0
        // type-ref: kotlin.concurrent.TimersKt$timerTask$1
        // type-ref: java.util.TimerTask
        // invoke: kotlin.concurrent.TimersKt$timerTask$1.<init>(kotlin.jvm.functions.Function1):void
        // invoke: java.util.Timer.schedule(java.util.TimerTask, long):void
    }
    private static final schedule(java.util.Timer, java.util.Date, long, kotlin.jvm.functions.Function1):java.util.TimerTask {
        // registers=6, insnsUnits=11, instructions=5, tries=0
        // type-ref: kotlin.concurrent.TimersKt$timerTask$1
        // type-ref: java.util.TimerTask
        // invoke: kotlin.concurrent.TimersKt$timerTask$1.<init>(kotlin.jvm.functions.Function1):void
        // invoke: java.util.Timer.schedule(java.util.TimerTask, java.util.Date, long):void
    }
    private static final schedule(java.util.Timer, java.util.Date, kotlin.jvm.functions.Function1):java.util.TimerTask {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // type-ref: kotlin.concurrent.TimersKt$timerTask$1
        // type-ref: java.util.TimerTask
        // invoke: kotlin.concurrent.TimersKt$timerTask$1.<init>(kotlin.jvm.functions.Function1):void
        // invoke: java.util.Timer.schedule(java.util.TimerTask, java.util.Date):void
    }
    private static final scheduleAtFixedRate(java.util.Timer, long, long, kotlin.jvm.functions.Function1):java.util.TimerTask {
        // registers=13, insnsUnits=15, instructions=9, tries=0
        // type-ref: kotlin.concurrent.TimersKt$timerTask$1
        // type-ref: java.util.TimerTask
        // invoke: kotlin.concurrent.TimersKt$timerTask$1.<init>(kotlin.jvm.functions.Function1):void
        // invoke: java.util.Timer.scheduleAtFixedRate(java.util.TimerTask, long, long):void
    }
    private static final scheduleAtFixedRate(java.util.Timer, java.util.Date, long, kotlin.jvm.functions.Function1):java.util.TimerTask {
        // registers=6, insnsUnits=11, instructions=5, tries=0
        // type-ref: kotlin.concurrent.TimersKt$timerTask$1
        // type-ref: java.util.TimerTask
        // invoke: kotlin.concurrent.TimersKt$timerTask$1.<init>(kotlin.jvm.functions.Function1):void
        // invoke: java.util.Timer.scheduleAtFixedRate(java.util.TimerTask, java.util.Date, long):void
    }
    public static final timer(java.lang.String, boolean):java.util.Timer {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // type-ref: java.util.Timer
        // type-ref: java.util.Timer
        // invoke: java.util.Timer.<init>(boolean):void
        // invoke: java.util.Timer.<init>(java.lang.String, boolean):void
    }
    private static final timer(java.lang.String, boolean, long, long, kotlin.jvm.functions.Function1):java.util.Timer {
        // registers=13, insnsUnits=19, instructions=11, tries=0
        // type-ref: kotlin.concurrent.TimersKt$timerTask$1
        // type-ref: java.util.TimerTask
        // invoke: kotlin.concurrent.TimersKt.timer(java.lang.String, boolean):java.util.Timer
        // invoke: kotlin.concurrent.TimersKt$timerTask$1.<init>(kotlin.jvm.functions.Function1):void
        // invoke: java.util.Timer.schedule(java.util.TimerTask, long, long):void
    }
    private static final timer(java.lang.String, boolean, java.util.Date, long, kotlin.jvm.functions.Function1):java.util.Timer {
        // registers=6, insnsUnits=15, instructions=7, tries=0
        // type-ref: kotlin.concurrent.TimersKt$timerTask$1
        // type-ref: java.util.TimerTask
        // invoke: kotlin.concurrent.TimersKt.timer(java.lang.String, boolean):java.util.Timer
        // invoke: kotlin.concurrent.TimersKt$timerTask$1.<init>(kotlin.jvm.functions.Function1):void
        // invoke: java.util.Timer.schedule(java.util.TimerTask, java.util.Date, long):void
    }
    static timer$default(java.lang.String, boolean, long, long, kotlin.jvm.functions.Function1, int, java.lang.Object):java.util.Timer {
        // registers=15, insnsUnits=37, instructions=21, tries=0
        // type-ref: java.lang.String
        // type-ref: kotlin.concurrent.TimersKt$timerTask$1
        // type-ref: java.util.TimerTask
        // invoke: kotlin.concurrent.TimersKt.timer(java.lang.String, boolean):java.util.Timer
        // invoke: kotlin.concurrent.TimersKt$timerTask$1.<init>(kotlin.jvm.functions.Function1):void
        // invoke: java.util.Timer.schedule(java.util.TimerTask, long, long):void
    }
    static timer$default(java.lang.String, boolean, java.util.Date, long, kotlin.jvm.functions.Function1, int, java.lang.Object):java.util.Timer {
        // registers=8, insnsUnits=27, instructions=14, tries=0
        // type-ref: java.lang.String
        // type-ref: kotlin.concurrent.TimersKt$timerTask$1
        // type-ref: java.util.TimerTask
        // invoke: kotlin.concurrent.TimersKt.timer(java.lang.String, boolean):java.util.Timer
        // invoke: kotlin.concurrent.TimersKt$timerTask$1.<init>(kotlin.jvm.functions.Function1):void
        // invoke: java.util.Timer.schedule(java.util.TimerTask, java.util.Date, long):void
    }
    private static final timerTask(kotlin.jvm.functions.Function1):java.util.TimerTask {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.concurrent.TimersKt$timerTask$1
        // type-ref: java.util.TimerTask
        // invoke: kotlin.concurrent.TimersKt$timerTask$1.<init>(kotlin.jvm.functions.Function1):void
    }
}
