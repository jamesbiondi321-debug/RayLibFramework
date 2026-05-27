#include <RaylibFramework/Window.h>
#include <RaylibFramework/Config.h>

int main()
{
	shared_ptr<Config> cfg = std::make_shared<Config>("Engine");
	Window* window = new Window{ cfg };

	if (!window->Open())
	{
		return EXIT_FAILURE;
	}

	while (window->IsOpen())
	{
		window->BeginFrame();

		window->EndFrame();
	}
	window->Close();

	delete window;

	return EXIT_SUCCESS;
}
