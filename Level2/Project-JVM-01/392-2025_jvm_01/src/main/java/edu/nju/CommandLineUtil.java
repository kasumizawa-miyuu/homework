package edu.nju;

import org.apache.commons.cli.*;

public class CommandLineUtil {
    private static CommandLine commandLine;
    private static CommandLineParser parser = new DefaultParser();
    private static Options options = new Options();
    private boolean sideEffect;
    public static final String WRONG_MESSAGE = "Invalid input.";

    /**
     * you can define options here
     * or you can create a func such as [static void defineOptions()] and call it before parse input
     */
    static {
        Option help = new Option("h", "help", false, "");
        Option print = new Option("p", "print", true, "");
        Option sideEffect = new Option("s", "sideEffect", false, "");

        options.addOption(help);
        options.addOption(print);
        options.addOption(sideEffect);
    }

    /**
     * step1 add some option rules (you can do it in static{})
     * step2 parse the input
     * step3 handle options
     * @param args input of program
     */
    public void main(String[] args){
        parseInput(args);
    }

    /**
     * Print the usage of all options
     * Actually, you can print anything to pass the test
     * but you are recommended to use HelpFormatter to see what will happen
     */
    private static void printHelpMessage() {
//        String header = "header of help message";
//        String footer = "footer of help message";
//
//        HelpFormatter formatter = new HelpFormatter();
//        formatter.printHelp("myapp", header, options, footer);
        System.out.print("help\n");
    }

    /**
     * Parse the input and handle exception
     * @param args origin args form input
     */
    public void parseInput(String[] args) {
        try {
            commandLine = parser.parse(options, args);

            boolean hasHelp = commandLine.hasOption("h");
            if (!hasHelp) {
                String[] userArg = commandLine.getArgs();
                if (userArg.length == 0) {
                    System.out.println(WRONG_MESSAGE);
                    return;
                }
            }

            if (commandLine.hasOption("p")) {
                String val = commandLine.getOptionValue("p");
                if (val == null) {
                    System.out.println(new ParseException(""));
                    System.exit(-1);
                }
                if (!hasHelp) System.out.println(val);
            }

            if (commandLine.hasOption("s")) {
                if (!hasHelp) sideEffect = true;
            }

            if (hasHelp) printHelpMessage();
        } catch (ParseException e) {
            System.err.println(e.getMessage());
            System.exit(-1);
        }
    }

    /**
     * You can handle options here or create your own func
     */
    public void handleOptions() {
    }

    /**
     * edit to return the actual side effect flag
     */
    public boolean getSideEffectFlag(){
        return sideEffect;
    }

}