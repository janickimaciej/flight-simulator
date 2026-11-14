#include "app/commandLineArgs.hpp"
#include "app/exitCode.hpp"
#include "app/exitSignal.hpp"
#include "app/threads/renderingThread.hpp"

int main(int argc, char** argv)
{
	using namespace App;

	CommandLineArgs args{};
	if (!CommandLineArgs::parse(argc, argv, args))
	{
		return static_cast<int>(ExitCode::badArgs);
	}

	ExitSignal exitSignal{};
	RenderingThread renderingThread{exitSignal};
	renderingThread.run(args);

	return static_cast<int>(exitSignal.getExitCode());
}
